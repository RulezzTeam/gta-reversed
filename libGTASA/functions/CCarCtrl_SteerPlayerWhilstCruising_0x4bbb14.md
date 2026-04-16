# Function: `SteerPlayerWhilstCruising`

> **Qualified Name:** `CCarCtrl::SteerPlayerWhilstCruising`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbb14` |
| **Signature** | `void SteerPlayerWhilstCruising(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 728 |
| **Body Range** | `0x4bbb14` .. `0x4bc673` |

## Function Metadata

**Comment:**

carctrl.cpp:7887
DWARF DIE: 5005a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bbb14
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerPlayerWhilstCruising(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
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
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: short * | short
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
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:7887
   DWARF DIE: 5005a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerPlayerWhilstCruising
               (CVehicle *pVehicle,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  ushort uVar10;
  bool bVar11;
  UInt8 UVar12;
  CCarPathLink *this;
  CVehicle *pVehicle_00;
  byte bVar13;
  Int8 IVar14;
  CMatrix *pCVar15;
  ulong uVar16;
  CSimpleTransform *pCVar17;
  CEntity *pCVar18;
  short *psVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float X;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  CVector CVar35;
  float local_e0;
  float fStack_dc;
  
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
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar15 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar21 = pCVar15->xy;
  fVar33 = pCVar15->yy;
  fVar24 = SQRT(fVar33 * fVar33 + fVar21 * fVar21);
  if (fVar24 == 0.0) {
    fVar21 = 1.0;
  }
  else {
    fVar21 = fVar21 / fVar24;
    fVar33 = fVar33 / fVar24;
  }
  uVar2 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  uVar4 = uVar2 >> 10;
  if (ThePaths.pNodes[uVar4] == (CPathNode *)0x0) {
LAB_004bbde4:
    *pBrakePedal = 1.0;
    *pGasPedal = 0.0;
    *pSteerAngle = 0.0;
    *pHandBrake = false;
    return;
  }
  uVar3 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  uVar10 = uVar3 >> 10;
  if (ThePaths.pNodes[uVar10] == (CPathNode *)0x0) goto LAB_004bbde4;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  this = ThePaths.pLinks[uVar4] + ((ulong)uVar2 & 0x3ff);
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
  uVar16 = (ulong)uVar3 & 0x3ff;
  cVar5 = (pVehicle->AutoPilot).OldLane;
  cVar6 = (pVehicle->AutoPilot).InvertDirNewLink;
  cVar7 = ThePaths.pLinks[uVar10][uVar16].DirXb;
  cVar8 = ThePaths.pLinks[uVar10][uVar16].DirYb;
  fVar24 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
  X = (float)(int)this->DirXb * 0.01 * fVar24;
  fVar24 = (float)(int)this->DirYb * 0.01 * fVar24;
  fVar22 = CCarPathLink::OneWayLaneOffset(this);
  uVar2 = (pVehicle->AutoPilot).NewLink.Address;
  cVar9 = (pVehicle->AutoPilot).NewLane;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  fVar30 = (fVar22 + (float)(int)cVar5) * 5.4;
  fVar22 = CCarPathLink::OneWayLaneOffset
                     ((CCarPathLink *)
                      (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar2 >> 7) & 0x1f8)) +
                      ((ulong)uVar2 & 0x3ff) * 0xe));
  uVar2 = (pVehicle->AutoPilot).OldLink.Address;
  uVar16 = (ulong)uVar2;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar15 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  psVar19 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar2 >> 7) & 0x1f8)) +
                     (uVar16 & 0x3ff) * 0xe);
  fVar23 = (fVar22 + (float)(int)cVar9) * 5.4;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
  pCVar17 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  fVar22 = fVar30 + 1.4580001;
  fVar25 = fVar23 + 1.4580001;
  if (pVehicle->m_vehicleType != 10) {
    fVar22 = fVar30;
    fVar25 = fVar23;
  }
  pCVar1 = pCVar17;
  if (pCVar15 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar15->tx;
  }
  fVar30 = (float)(int)psVar19[1] * 0.125 - X * fVar22;
  fVar23 = (float)(int)*psVar19 * 0.125 + fVar22 * fVar24;
  fVar28 = (pCVar1->m_translate).super_RwV3d.y - fVar30;
  fVar27 = (pCVar1->m_translate).super_RwV3d.x - fVar23;
  fVar32 = SQRT(fVar28 * fVar28 + fVar27 * fVar27);
  if (5.0 <= fVar32) {
    uVar4 = (pVehicle->AutoPilot).NewLink.Address;
    local_e0 = (float)(int)cVar6;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    fStack_dc = (float)(int)cVar7 * 0.01 * local_e0;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar19 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar4 >> 7) & 0x1f8)) +
                       ((ulong)uVar4 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    local_e0 = (float)(int)cVar8 * 0.01 * local_e0;
    fVar30 = ((float)(int)psVar19[1] * 0.125 - fStack_dc * fVar25) - fVar30;
    fVar23 = ((float)(int)*psVar19 * 0.125 + fVar25 * local_e0) - fVar23;
    fVar25 = fVar30 * fVar28 + fVar27 * fVar23;
    if ((((fVar25 <= 0.0) || (8.0 <= fVar32)) &&
        (fVar25 / (fVar32 * SQRT(fVar30 * fVar30 + fVar23 * fVar23)) <= 0.7)) && (uVar4 != uVar2))
    goto LAB_004bbfc4;
  }
  bVar11 = PickNextNodeAccordingStrategy((CCarCtrl *)pVehicle,pVehicle_00);
  if (!bVar11) {
switchD_004bbdb8_caseD_3:
    uVar2 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    uVar4 = uVar2 >> 10;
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
    fVar22 = CCarPathLink::OneWayLaneOffset(ThePaths.pLinks[uVar4] + ((ulong)uVar2 & 0x3ff));
    uVar2 = (pVehicle->AutoPilot).OldLink.Address;
    uVar16 = (ulong)uVar2;
    uVar4 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar19 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar2 >> 7) & 0x1f8)) +
                       (uVar16 & 0x3ff) * 0xe);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    lVar20 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar4 >> 7) & 0x1f8)) +
             ((ulong)uVar4 & 0x3ff) * 0xe;
    fVar22 = (fVar22 + (float)(int)cVar5) * 5.4;
    pCVar1 = pCVar17;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
    fVar23 = ((float)(int)psVar19[1] * 0.125 - X * fVar22) - (pCVar1->m_translate).super_RwV3d.y;
    fVar25 = ((float)(int)*psVar19 * 0.125 + fVar22 * fVar24) - (pCVar1->m_translate).super_RwV3d.x;
    fVar24 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
    local_e0 = (float)(int)(pVehicle->AutoPilot).InvertDirNewLink;
    X = (float)(int)(char)psVar19[4] * 0.01 * fVar24;
    fVar24 = (float)(int)*(char *)((long)psVar19 + 9) * 0.01 * fVar24;
    fStack_dc = (float)(int)*(char *)(lVar20 + 8) * 0.01 * local_e0;
    fVar32 = SQRT(fVar23 * fVar23 + fVar25 * fVar25);
    local_e0 = (float)(int)*(char *)(lVar20 + 9) * 0.01 * local_e0;
LAB_004bbfc4:
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar19 = (short *)(*(long *)((long)ThePaths.pLinks + (uVar16 >> 7 & 0x1f8)) +
                       (uVar16 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    fVar25 = (float)(int)psVar19[1] * 0.125 - fVar22 * X;
    fVar22 = (float)(int)*psVar19 * 0.125 + fVar24 * fVar22;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    if (fVar32 <= 40.0) {
      fVar22 = fVar22 - X * fVar32 * 0.35;
      fVar25 = fVar25 - fVar24 * fVar32 * 0.35;
    }
    pCVar1 = pCVar17;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
    fVar22 = CGeneral::GetATanOfXY
                       (fVar22 - (pCVar1->m_translate).super_RwV3d.x,
                        fVar25 - (pCVar1->m_translate).super_RwV3d.y);
    fVar21 = CGeneral::GetATanOfXY(fVar21,fVar33);
    bVar13 = (pVehicle->AutoPilot).DrivingMode;
    if ((bVar13 < 7) && ((1 << (ulong)(bVar13 & 0x1f) & 100U) != 0)) {
      fVar22 = FindAngleToWeaveThroughTraffic(pVehicle,(CPhysical *)0x0,fVar22,fVar21,1.0);
    }
    for (fVar22 = fVar22 - fVar21; fVar22 < -3.1415927; fVar22 = fVar22 + 6.2831855) {
    }
    for (; 3.1415927 < fVar22; fVar22 = fVar22 + -6.2831855) {
    }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar15 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar29 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar34 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar33 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar30 = pCVar15->xy;
    bVar13 = (pVehicle->AutoPilot).DrivingMode;
    fVar27 = pCVar15->yy;
    fVar28 = pCVar15->zy;
    fVar23 = SQRT(fVar34 * fVar34 + fVar29 * fVar29 + fVar33 * fVar33);
    fVar25 = 0.2;
    if (fVar23 <= 0.7) {
      fVar25 = 0.9 - fVar23;
    }
    fVar23 = 1.0;
    if ((bVar13 < 7) && (fVar23 = 1.0, (1 << (ulong)((int)(char)bVar13 & 0x1f) & 0x53U) != 0)) {
      fVar23 = FindMaximumSpeedForThisCarInTraffic(pVehicle);
      bVar13 = (pVehicle->AutoPilot).DrivingMode;
      fVar26 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
      fVar23 = fVar23 / fVar26;
    }
    if ((((uint)(int)(char)bVar13 < 7) && ((1 << (ulong)((int)(char)bVar13 & 0x1f) & 99U) != 0)) &&
       (UVar12 = CTrafficLights::ShouldCarStopForLight(pVehicle,false), UVar12 != '\0')) {
      CCarAI::CarHasReasonToStop(pVehicle);
      fVar23 = 0.0;
    }
    bVar11 = CTrafficLights::ShouldCarStopForBridge(pVehicle);
    if (bVar11) {
      CCarAI::CarHasReasonToStop(pVehicle);
      fVar23 = 0.0;
    }
    uVar2 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar5 = (pVehicle->AutoPilot).OldLane;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    fVar26 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar2 >> 7) & 0x1f8)) +
                        ((ulong)uVar2 & 0x3ff) * 0xe));
    uVar2 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    fVar26 = (fVar26 + (float)(int)cVar5) * 5.4;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar19 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar2 >> 7) & 0x1f8)) +
                       ((ulong)uVar2 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    pCVar1 = pCVar17;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
    fVar26 = CGeneral::GetATanOfXY
                       (((float)(int)*psVar19 * 0.125 + fVar26 * fVar24) -
                        (pCVar1->m_translate).super_RwV3d.x,
                        ((float)(int)psVar19[1] * 0.125 - X * fVar26) -
                        (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline float FindSpeedMultiplier(float Angle, float MaxAngle, float
                       MinAngle, float MinSpeed)
                       Unresolved local var: float Result@[???] */
    for (fVar26 = fVar26 - fVar21; fVar26 < -3.1415927; fVar26 = fVar26 + 6.2831855) {
    }
    for (; 3.1415927 < fVar26; fVar26 = fVar26 + -6.2831855) {
    }
    uVar31 = NEON_fminnm(fVar25,0x3f333333);
    fVar21 = ABS(fVar26) + -0.4;
    if (fVar21 <= 0.0) {
      fVar21 = 0.0;
    }
    fVar25 = 0.4;
    if (fVar21 <= 0.8000001) {
      fVar25 = (fVar21 / 0.8000001) * -0.6 + 1.0;
    }
    fVar21 = CGeneral::GetATanOfXY(X,fVar24);
    fVar24 = CGeneral::GetATanOfXY(fStack_dc,local_e0);
                    /* Begin: inline float FindSpeedMultiplier(float Angle, float MaxAngle, float
                       MinAngle, float MinSpeed)
                       Unresolved local var: float Result@[???] */
    for (fVar21 = fVar21 - fVar24; fVar21 < -3.1415927; fVar21 = fVar21 + 6.2831855) {
    }
    for (; 3.1415927 < fVar21; fVar21 = fVar21 + -6.2831855) {
    }
    bVar13 = (pVehicle->AutoPilot).CruiseSpeed;
    fVar33 = (fVar34 * fVar27 + fVar30 * fVar29 + fVar28 * fVar33) * 60.0;
    fVar24 = 1.0;
    if ((fVar32 <= 40.0) && (fVar24 = 1.0, 0xb < bVar13)) {
      fVar21 = ABS(fVar21) + -0.1;
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
      fVar24 = 0.6;
      if (fVar21 <= 1.1) {
        fVar24 = 1.0 - (1.0 - (fVar21 / 1.1) * 0.6);
      }
      fVar24 = 1.0 - fVar24 * (fVar32 / -40.0 + 1.0);
    }
    fVar22 = (float)NEON_fminnm(fVar22,uVar31);
    uVar31 = NEON_fminnm(fVar25,fVar24);
    fVar21 = (float)NEON_fminnm(uVar31,fVar23);
    fVar21 = fVar21 * (float)bVar13;
    fVar24 = fVar21 - fVar33;
    *pBrakePedal = 0.0;
    if ((0.05 <= fVar21) || (0.03 <= fVar24)) {
      if (fVar24 <= 0.0) {
        fVar21 = (float)NEON_fminnm(fVar24 / -12.0,0x3f000000);
        *pGasPedal = 0.0;
        *pBrakePedal = fVar21;
      }
      else {
        fVar21 = 0.25;
        if (2.0 <= fVar33) {
          fVar21 = 0.125;
        }
        fVar21 = (float)NEON_fminnm(fVar21 * fVar24,0x3f800000);
        *pGasPedal = fVar21;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: lexical_block_42
                       Unresolved local var: CBmx * pBmx@[???] */
        if (((3.0 < fVar24) && (pVehicle->m_vehicleType == 10)) &&
           (*(float *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 <= 0.0)) {
          *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 = 0x41200000;
        }
      }
    }
    else {
      *pBrakePedal = 1.0;
      *pGasPedal = 0.0;
    }
    *pSteerAngle = fVar22;
    *pHandBrake = false;
    if ((byte)((pVehicle->AutoPilot).Mission | 4U) != 0xc) {
      return;
    }
    if ((pVehicle->AutoPilot).TempAction != '\0') {
      return;
    }
                    /* Begin: lexical_block_44
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar17 = (CSimpleTransform *)&pCVar15->tx;
    }
    fVar33 = (pCVar17->m_translate).super_RwV3d.x;
    fVar21 = (pCVar17->m_translate).super_RwV3d.y;
    fVar22 = (pCVar17->m_translate).super_RwV3d.z;
    fVar25 = fVar21 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    fVar24 = fVar33 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar23 = fVar22 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z;
    fVar24 = SQRT(fVar25 * fVar25 + fVar24 * fVar24 + fVar23 * fVar23);
    if (8.0 <= fVar24) {
      return;
    }
                    /* Begin: lexical_block_44_3
                       Unresolved local var: float Forward@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.2 <= ABS(fVar21 * pCVar15->yy + pCVar15->xy * fVar33 + pCVar15->zy * fVar22) / fVar24) {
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
    IVar14 = '\x03';
    break;
  default:
    goto switchD_004bbdb8_caseD_3;
  case '\x04':
    IVar14 = '\x05';
    break;
  case '\b':
    fVar21 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    fVar24 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    IVar14 = '\t';
    goto LAB_004bc5e4;
  case '\f':
    fVar21 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    fVar24 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    IVar14 = '\r';
LAB_004bc5e4:
    (pVehicle->AutoPilot).Mission = IVar14;
    goto LAB_004bc630;
  case '\x0f':
    pCVar18 = (pVehicle->AutoPilot).pTargetEntity;
    IVar14 = '\x10';
    goto LAB_004bc600;
  case '\x11':
    pCVar18 = (pVehicle->AutoPilot).pTargetEntity;
    IVar14 = '\x12';
LAB_004bc600:
    (pVehicle->AutoPilot).Mission = IVar14;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pCVar18->super_CPlaceable).m_pMat;
    pCVar17 = &(pCVar18->super_CPlaceable).m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar17 = (CSimpleTransform *)&pCVar15->tx;
    }
LAB_004bc618:
    fVar21 = (pCVar17->m_translate).super_RwV3d.x;
    fVar24 = (pCVar17->m_translate).super_RwV3d.y;
    goto LAB_004bc630;
  case '+':
    IVar14 = ',';
    break;
  case 'A':
  case 'B':
  case 'C':
  case 'D':
    pCVar18 = (pVehicle->AutoPilot).pTargetEntity;
    (pVehicle->AutoPilot).Mission = cVar5 + -0x24;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pCVar18->super_CPlaceable).m_pMat;
    pCVar17 = &(pCVar18->super_CPlaceable).m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar17 = (CSimpleTransform *)&pCVar15->tx;
    }
    goto LAB_004bc618;
  }
  (pVehicle->AutoPilot).Mission = IVar14;
  CVar35 = FindPlayerCoors(-1);
  fVar24 = CVar35.super_RwV3d.y;
  fVar21 = CVar35.super_RwV3d.x;
LAB_004bc630:
  SteerAICarWithPhysicsHeadingForTarget
            (pVehicle,(CPhysical *)0x0,fVar21,fVar24,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bbb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bbb48` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bbb48` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bbb48` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(unique, 0x10000fdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bbb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001324, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bbb54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x4bbb54` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x4bbb54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bbb54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bbb58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 10 | `0x4bbb5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x4bbb5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x4bbb60` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 13 | `0x4bbb64` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 14 | `0x4bbb68` | **CBRANCH** | `` | `(ram, 0x4bbb78, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4bbb6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 16 | `0x4bbb70` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point division |
| 17 | `0x4bbb74` | **BRANCH** | `` | `(ram, 0x4bbb7c, 1)` | Unconditional jump to target address |
| 18 | `0x4bbb78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 19 | `0x4bbb7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8)` | Load value from memory address |
| 20 | `0x4bbb7c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4bbb7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4bbb7c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4bbb7c` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bbb7c` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bbb7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000085d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bbb88` | **INT_RIGHT** | `(unique, 0x1000054f, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x4bbb88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000054f, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4bbb88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000054f, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4bbb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4bbb90` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bbb90` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x1000074d, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bbb90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5d, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4bbb94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x4bbb94` | **CBRANCH** | `` | `(ram, 0x4bbde4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4bbb98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8)` | Load value from memory address |
| 36 | `0x4bbb98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4bbb98` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bbb98` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bbb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000087d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bbb9c` | **INT_RIGHT** | `(unique, 0x10000551, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 41 | `0x4bbb9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000551, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4bbb9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000551, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4bbba4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4bbba4` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bbba4` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x1000075d, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bbba4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e75, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4bbba8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x4bbba8` | **CBRANCH** | `` | `(ram, 0x4bbde4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4bbbbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x4bbbbc` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bbbbc` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x1000079d, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bbbbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e8d, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4bbbc0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 54 | `0x4bbbc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x4bbbc8` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bbbc8` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x100007ad, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bbbc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ea5, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4bbbd0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4bbbd4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x4bbbd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bbbd8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 62 | `0x4bbbe4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x4bbbe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4bbbec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x4bbbec` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bbbec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bd, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bbbf0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 68 | `0x4bbbf0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4bbbf4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x4bbbf4` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4bbbf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cd, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4bbbf8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x4bbbf8` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4bbbf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008dd, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4bbbfc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x4bbbfc` | **PTRADD** | `(unique, 0x1000135c, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4bbbfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000135c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4bbc00` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x4bbc00` | **PTRADD** | `(unique, 0x1000136c, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4bbc00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000136c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bbc04` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 82 | `0x4bbc04` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 83 | `0x4bbc08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 84 | `0x4bbc08` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4bbc0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 86 | `0x4bbc10` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 87 | `0x4bbc14` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x4bbc18` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x100001b6, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 89 | `0x4bbc1c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 90 | `0x4bbc1c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4bbc20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x4bbc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4bbc24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8)` | Load value from memory address |
| 94 | `0x4bbc24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x4bbc24` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bbc24` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bbc24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ed, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bbc30` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x4bbc30` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bbc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000905, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4bbc34` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000553, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x4bbc34` | **INT_RIGHT** | `(unique, 0x10000553, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 103 | `0x4bbc38` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 104 | `0x4bbc3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x4bbc3c` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bbc3c` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x100007bd, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bbc3c` | **INT_ADD** | `(unique, 0x10001606, 8)` | `(unique, 0x100015fe, 8), (register, 0x4050, 8)` | Integer addition |
| 108 | `0x4bbc3c` | **CAST** | `(unique, 0x100015fe, 8)` | `(unique, 0x10000ebd, 8)` | Type cast without changing bit representation |
| 109 | `0x4bbc3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001606, 8)` | Type cast without changing bit representation |
| 110 | `0x4bbc40` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 111 | `0x4bbc44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 112 | `0x4bbc48` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 113 | `0x4bbc4c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 114 | `0x4bbc4c` | **INT_ADD** | `(unique, 0x1000160e, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 115 | `0x4bbc4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000160e, 8)` | Type cast without changing bit representation |
| 116 | `0x4bbc50` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 117 | `0x4bbc50` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 118 | `0x4bbc54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x4bbc54` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4bbc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4bbc58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8)` | Load value from memory address |
| 122 | `0x4bbc58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4bbc58` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4bbc58` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bbc58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000091d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4bbc64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x4bbc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4bbc68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000555, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4bbc68` | **INT_RIGHT** | `(unique, 0x10000555, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 130 | `0x4bbc6c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 131 | `0x4bbc70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x4bbc70` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4bbc70` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x100007cd, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4bbc70` | **INT_ADD** | `(unique, 0x1000161e, 8)` | `(unique, 0x10001616, 8), (register, 0x4048, 8)` | Integer addition |
| 135 | `0x4bbc70` | **CAST** | `(unique, 0x10001616, 8)` | `(unique, 0x10000ed5, 8)` | Type cast without changing bit representation |
| 136 | `0x4bbc70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000161e, 8)` | Type cast without changing bit representation |
| 137 | `0x4bbc74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4bbc74` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bbc74` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bbc74` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x1000104f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4bbc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000137c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bbc78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 143 | `0x4bbc7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 144 | `0x4bbc80` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 145 | `0x4bbc84` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 146 | `0x4bbc84` | **INT_ADD** | `(unique, 0x10001626, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 147 | `0x4bbc84` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001626, 8)` | Type cast without changing bit representation |
| 148 | `0x4bbc8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 149 | `0x4bbc90` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 150 | `0x4bbc94` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x4bbc94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4bbc98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| 153 | `0x4bbc9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| 154 | `0x4bbca0` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4bbca0` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4bbca0` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x1000105f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4bbca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000138c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4bbca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4bbca8` | **CBRANCH** | `` | `(ram, 0x4bbcac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4bbca8` | **COPY** | `(unique, 0x100015ae, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 161 | `0x4bbca8` | **COPY** | `(unique, 0x100015ee, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 162 | `0x4bbcac` | **COPY** | `(unique, 0x100015b2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 163 | `0x4bbcac` | **COPY** | `(unique, 0x100015f2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 164 | `0x4bbcb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x4bbcb0` | **MULTIEQUAL** | `(unique, 0x10000563, 4)` | `(unique, 0x100015ae, 4), (unique, 0x100015b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4bbcb0` | **MULTIEQUAL** | `(unique, 0x100006d1, 4)` | `(unique, 0x100015ee, 4), (unique, 0x100015f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4bbcb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4bbcb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000157e, 8), (unique, 0x10001586, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4bbcb4` | **COPY** | `(unique, 0x1000157e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 170 | `0x4bbcb4` | **COPY** | `(unique, 0x10001586, 8)` | `(unique, 0x1000162e, 8)` | Direct copy/assignment of a value |
| 171 | `0x4bbcb4` | **CAST** | `(unique, 0x1000162e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 172 | `0x4bbcb8` | **LOAD** | `(unique, 0x100004a8, 4)` | `(const, 0x1b1, 4), (unique, 0x1000139c, 8)` | Load value from memory address |
| 173 | `0x4bbcb8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x4bbcb8` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4bbcb8` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4bbcb8` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4bbcb8` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(unique, 0x1000097d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4bbcb8` | **PTRSUB** | `(unique, 0x1000139c, 8)` | `(unique, 0x1000106f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4bbcb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001077, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4bbcc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (unique, 0x10000563, 4)` | Floating-point multiplication |
| 181 | `0x4bbccc` | **INT2FLOAT** | `(unique, 0x100001be, 4)` | `(unique, 0x100000b2, 4)` | P-code operation |
| 182 | `0x4bbccc` | **INT_SEXT** | `(unique, 0x100000b2, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x4bbcd0` | **INT2FLOAT** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000260, 4)` | P-code operation |
| 184 | `0x4bbcd0` | **INT_SEXT** | `(unique, 0x10000260, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x4bbcd4` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 186 | `0x4bbcd8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000038c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 187 | `0x4bbcd8` | **FLOAT_SUB** | `(unique, 0x10000390, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 188 | `0x4bbcdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000563, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 189 | `0x4bbcdc` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x4bbce0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x10000390, 4)` | Floating-point subtraction |
| 191 | `0x4bbce4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100004a8, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| 192 | `0x4bbce8` | **FLOAT_MULT** | `(unique, 0x100004ac, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 193 | `0x4bbcec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 194 | `0x4bbcec` | **FLOAT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004ac, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x4bbcf0` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(unique, 0x100004b0, 4)` | Floating-point square root |
| 196 | `0x4bbd00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 197 | `0x4bbd08` | **CBRANCH** | `` | `(ram, 0x4bbd8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4bbd0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000099d, 8)` | Load value from memory address |
| 199 | `0x4bbd0c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x4bbd0c` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4bbd0c` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4bbd0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000098d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4bbd10` | **INT2FLOAT** | `(unique, 0x100004b8, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 204 | `0x4bbd10` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 205 | `0x4bbd14` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x40e0, 4)` | P-code operation |
| 206 | `0x4bbd14` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 207 | `0x4bbd18` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004b8, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 208 | `0x4bbd1c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000056a, 2)` | Zero-extend integer to a larger bit-width |
| 209 | `0x4bbd1c` | **INT_RIGHT** | `(unique, 0x1000056a, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 210 | `0x4bbd20` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 211 | `0x4bbd24` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 212 | `0x4bbd24` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4bbd24` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x100007dd, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4bbd24` | **INT_ADD** | `(unique, 0x1000163e, 8)` | `(unique, 0x10001636, 8), (register, 0x4058, 8)` | Integer addition |
| 215 | `0x4bbd24` | **CAST** | `(unique, 0x10001636, 8)` | `(unique, 0x10000eed, 8)` | Type cast without changing bit representation |
| 216 | `0x4bbd24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000163e, 8)` | Type cast without changing bit representation |
| 217 | `0x4bbd28` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 218 | `0x4bbd2c` | **INT2FLOAT** | `(unique, 0x1000051e, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 219 | `0x4bbd2c` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 220 | `0x4bbd30` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x100004bc, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 221 | `0x4bbd34` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe, 8)` | Integer multiplication |
| 222 | `0x4bbd34` | **INT_ADD** | `(unique, 0x10001646, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 223 | `0x4bbd34` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10001646, 8)` | Type cast without changing bit representation |
| 224 | `0x4bbd38` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 225 | `0x4bbd38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4bbd3c` | **FLOAT_MULT** | `(unique, 0x10000522, 4)` | `(unique, 0x1000051e, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 227 | `0x4bbd40` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(unique, 0x10000522, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 228 | `0x4bbd44` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 229 | `0x4bbd4c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x100006d1, 4)` | Floating-point multiplication |
| 230 | `0x4bbd50` | **INT2FLOAT** | `(unique, 0x100004c4, 4)` | `(unique, 0x10000450, 4)` | P-code operation |
| 231 | `0x4bbd50` | **INT_SEXT** | `(unique, 0x10000450, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 232 | `0x4bbd54` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100004c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 233 | `0x4bbd54` | **FLOAT_SUB** | `(unique, 0x100004c8, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 234 | `0x4bbd58` | **INT_SEXT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x4bbd5c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 236 | `0x4bbd60` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 237 | `0x4bbd64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100006d1, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 238 | `0x4bbd64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x4bbd68` | **FLOAT_SUB** | `(unique, 0x10000394, 4)` | `(unique, 0x100004c8, 4), (unique, 0x10000390, 4)` | Floating-point subtraction |
| 240 | `0x4bbd6c` | **FLOAT_SUB** | `(unique, 0x100001ca, 4)` | `(register, 0x5020, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| 241 | `0x4bbd70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000394, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 242 | `0x4bbd74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100001ca, 4)` | Floating-point multiplication |
| 243 | `0x4bbd74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x4bbd7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 245 | `0x4bbd7c` | **CBRANCH** | `` | `(ram, 0x4bbf88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4bbd84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 247 | `0x4bbd88` | **CBRANCH** | `` | `(ram, 0x4bbf88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4bbd90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b1188, 8), (unique, 0x1000164e, 8), (register, 0x4008, 8)` | Direct function call |
| 249 | `0x4bbd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4bbd90` | **CAST** | `(unique, 0x1000164e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x4bbd94` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 252 | `0x4bbd94` | **CBRANCH** | `` | `(ram, 0x4bbe28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4bbd98` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x4bbd98` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4bbd98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4bbdb8` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 257 | `0x4bbdbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x4bbdbc` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4bbdbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4bbdc4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0xdc, 1)` | Integer addition |
| 261 | `0x4bbdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 262 | `0x4bbdc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4bbdc8` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4bbdc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4bbdcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x4bbdcc` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4bbdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4bbdd0` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4bbdd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4bbdd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bbdd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x4bbddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x4bbddc` | **COPY** | `(unique, 0x1000158e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x4bbddc` | **COPY** | `(unique, 0x10001596, 8)` | `(unique, 0x10001656, 8)` | Direct copy/assignment of a value |
| 275 | `0x4bbddc` | **CAST** | `(unique, 0x10001656, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x4bbde8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 277 | `0x4bbde8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4bbdec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 279 | `0x4bbdec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4bbdf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x4bbdf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4bbdf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 283 | `0x4bbdf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4bbdf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 285 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 286 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 287 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 288 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 290 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 292 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 293 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 294 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 295 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 296 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 297 | `0x4bbe24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 298 | `0x4bbe24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 299 | `0x4bbe28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a1d, 8)` | Load value from memory address |
| 300 | `0x4bbe28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 301 | `0x4bbe28` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4bbe28` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4bbe28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a0d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4bbe2c` | **INT_RIGHT** | `(unique, 0x10000585, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 305 | `0x4bbe2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000585, 2)` | Zero-extend integer to a larger bit-width |
| 306 | `0x4bbe2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000585, 2)` | Zero-extend integer to a larger bit-width |
| 307 | `0x4bbe34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x4bbe34` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4bbe34` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x1000076d, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4bbe34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f05, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4bbe38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 312 | `0x4bbe38` | **CBRANCH** | `` | `(ram, 0x4bbf68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4bbe3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a3d, 8)` | Load value from memory address |
| 314 | `0x4bbe3c` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4bbe3c` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4bbe3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a2d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4bbe40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000587, 2)` | Zero-extend integer to a larger bit-width |
| 318 | `0x4bbe40` | **INT_RIGHT** | `(unique, 0x10000587, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 319 | `0x4bbe44` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 320 | `0x4bbe4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x4bbe4c` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4bbe4c` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x1000077d, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4bbe4c` | **INT_ADD** | `(unique, 0x1000166e, 8)` | `(unique, 0x10001666, 8), (register, 0x4050, 8)` | Integer addition |
| 324 | `0x4bbe4c` | **CAST** | `(unique, 0x10001666, 8)` | `(unique, 0x10000f1d, 8)` | Type cast without changing bit representation |
| 325 | `0x4bbe4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000166e, 8)` | Type cast without changing bit representation |
| 326 | `0x4bbe50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x4bbe50` | **CBRANCH** | `` | `(ram, 0x4bbf68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4bbe5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 329 | `0x4bbe5c` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4bbe5c` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x100007ed, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4bbe5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f35, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4bbe60` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x4bbe60` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4bbe60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a55, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4bbe64` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 336 | `0x4bbe6c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x4bbe70` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 338 | `0x4bbe70` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 339 | `0x4bbe74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 340 | `0x4bbe74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4bbe78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8)` | Load value from memory address |
| 342 | `0x4bbe78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 343 | `0x4bbe78` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4bbe78` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4bbe78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a65, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4bbe7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 347 | `0x4bbe7c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 348 | `0x4bbe7c` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4bbe7c` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4bbe7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a7d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4bbe84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 352 | `0x4bbe88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000589, 2)` | Zero-extend integer to a larger bit-width |
| 353 | `0x4bbe88` | **INT_RIGHT** | `(unique, 0x10000589, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 354 | `0x4bbe8c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 355 | `0x4bbe90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 356 | `0x4bbe90` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4bbe90` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x100007fd, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4bbe90` | **INT_ADD** | `(unique, 0x1000167e, 8)` | `(unique, 0x10001676, 8), (register, 0x4048, 8)` | Integer addition |
| 359 | `0x4bbe90` | **CAST** | `(unique, 0x10001676, 8)` | `(unique, 0x10000f4d, 8)` | Type cast without changing bit representation |
| 360 | `0x4bbe90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000167e, 8)` | Type cast without changing bit representation |
| 361 | `0x4bbe94` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000058b, 2)` | Zero-extend integer to a larger bit-width |
| 362 | `0x4bbe94` | **INT_RIGHT** | `(unique, 0x1000058b, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 363 | `0x4bbe98` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 364 | `0x4bbe9c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 365 | `0x4bbea0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 366 | `0x4bbea0` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4bbea0` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x1000080d, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4bbea0` | **INT_ADD** | `(unique, 0x1000168e, 8)` | `(unique, 0x10001686, 8), (register, 0x4058, 8)` | Integer addition |
| 369 | `0x4bbea0` | **CAST** | `(unique, 0x10001686, 8)` | `(unique, 0x10000f65, 8)` | Type cast without changing bit representation |
| 370 | `0x4bbea0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000168e, 8)` | Type cast without changing bit representation |
| 371 | `0x4bbea8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe, 8)` | Integer multiplication |
| 372 | `0x4bbea8` | **INT_ADD** | `(unique, 0x10001696, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 373 | `0x4bbea8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10001696, 8)` | Type cast without changing bit representation |
| 374 | `0x4bbeac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x4bbeac` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4bbeac` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4bbeac` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(unique, 0x100010ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4bbeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4bbeb0` | **LOAD** | `(unique, 0x1000153c, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 380 | `0x4bbeb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x4bbeb0` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x1000153c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x4bbeb4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 383 | `0x4bbeb8` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 384 | `0x4bbeb8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x4bbebc` | **INT_ADD** | `(unique, 0x100016a6, 8)` | `(unique, 0x1000169e, 8), (const, 0x9, 8)` | Integer addition |
| 386 | `0x4bbebc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x4bbebc` | **CAST** | `(unique, 0x1000169e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 388 | `0x4bbebc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100016a6, 8)` | Type cast without changing bit representation |
| 389 | `0x4bbec0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 390 | `0x4bbec4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 391 | `0x4bbec4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 392 | `0x4bbec8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 393 | `0x4bbecc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 394 | `0x4bbecc` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 395 | `0x4bbed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4bbed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x4bbed8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 398 | `0x4bbed8` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 399 | `0x4bbedc` | **INT_ADD** | `(unique, 0x100016ae, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 400 | `0x4bbedc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 401 | `0x4bbedc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100016ae, 8)` | Type cast without changing bit representation |
| 402 | `0x4bbee0` | **INT_ADD** | `(unique, 0x100016b6, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Integer addition |
| 403 | `0x4bbee0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 404 | `0x4bbee0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100016b6, 8)` | Type cast without changing bit representation |
| 405 | `0x4bbeec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 406 | `0x4bbef0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x4bbef0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000156e, 8), (unique, 0x10001576, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4bbef0` | **COPY** | `(unique, 0x1000156e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 409 | `0x4bbef0` | **COPY** | `(unique, 0x10001576, 8)` | `(unique, 0x100016be, 8)` | Direct copy/assignment of a value |
| 410 | `0x4bbef0` | **CAST** | `(unique, 0x100016be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 411 | `0x4bbef4` | **INT2FLOAT** | `(unique, 0x1000039c, 4)` | `(unique, 0x10000274, 4)` | P-code operation |
| 412 | `0x4bbef4` | **INT_SEXT** | `(unique, 0x10000274, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 413 | `0x4bbef8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000039c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 414 | `0x4bbef8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 415 | `0x4bbefc` | **LOAD** | `(unique, 0x100003a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100013c4, 8)` | Load value from memory address |
| 416 | `0x4bbefc` | **LOAD** | `(unique, 0x10000526, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 417 | `0x4bbefc` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4bbefc` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4bbefc` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4bbefc` | **PTRSUB** | `(unique, 0x10001107, 8)` | `(unique, 0x10000ad5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4bbefc` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(unique, 0x100010ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4bbefc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4bbf08` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 424 | `0x4bbf08` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4bbf08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae5, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4bbf0c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 427 | `0x4bbf0c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 428 | `0x4bbf10` | **INT2FLOAT** | `(unique, 0x100001d2, 4)` | `(unique, 0x100000ca, 4)` | P-code operation |
| 429 | `0x4bbf10` | **INT_SEXT** | `(unique, 0x100000ca, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 430 | `0x4bbf14` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x4bbf14` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4bbf14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4bbf18` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 434 | `0x4bbf1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 435 | `0x4bbf1c` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d6, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x4bbf20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000526, 4)` | Floating-point subtraction |
| 437 | `0x4bbf24` | **INT2FLOAT** | `(unique, 0x100004cc, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 438 | `0x4bbf24` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 439 | `0x4bbf28` | **FLOAT_SUB** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (unique, 0x100003a0, 4)` | Floating-point subtraction |
| 440 | `0x4bbf2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 441 | `0x4bbf30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 442 | `0x4bbf34` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 443 | `0x4bbf38` | **FLOAT_MULT** | `(unique, 0x100004d0, 4)` | `(unique, 0x100004cc, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 444 | `0x4bbf3c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 445 | `0x4bbf40` | **INT2FLOAT** | `(unique, 0x1000052a, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 446 | `0x4bbf40` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 447 | `0x4bbf44` | **INT2FLOAT** | `(unique, 0x100003a4, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 448 | `0x4bbf44` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 449 | `0x4bbf48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001de, 4)` | Floating-point multiplication |
| 450 | `0x4bbf48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x4bbf4c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x1000052a, 4)` | Floating-point multiplication |
| 452 | `0x4bbf50` | **FLOAT_MULT** | `(unique, 0x1000052e, 4)` | `(register, 0x50a0, 4), (unique, 0x1000052a, 4)` | Floating-point multiplication |
| 453 | `0x4bbf54` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| 454 | `0x4bbf58` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 455 | `0x4bbf5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| 456 | `0x4bbf64` | **BRANCH** | `` | `(ram, 0x4bbfc4, 1)` | Unconditional jump to target address |
| 457 | `0x4bbf6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 458 | `0x4bbf6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4bbf70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x4bbf70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4bbf78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 462 | `0x4bbf78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4bbf80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 464 | `0x4bbf80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4bbf88` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(unique, 0x10000394, 4), (unique, 0x10000394, 4)` | Floating-point multiplication |
| 466 | `0x4bbf90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ca, 4)` | Floating-point multiplication |
| 467 | `0x4bbf90` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100003a8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 468 | `0x4bbf98` | **FLOAT_SQRT** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4)` | Floating-point square root |
| 469 | `0x4bbf9c` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(register, 0x5160, 4), (unique, 0x100001e6, 4)` | Floating-point multiplication |
| 470 | `0x4bbfa0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100001ea, 4)` | Floating-point division |
| 471 | `0x4bbfa8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 472 | `0x4bbfa8` | **CBRANCH** | `` | `(ram, 0x4bbd8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 473 | `0x4bbfac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 474 | `0x4bbfb0` | **CBRANCH** | `` | `(ram, 0x4bbd8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x4bbfc4` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 476 | `0x4bbfc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4bbfc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4bbfc4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4bbfc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000563, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4bbfc4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4bbfc4` | **MULTIEQUAL** | `(unique, 0x10000684, 4)` | `(unique, 0x1000052e, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4bbfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4bbfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4bbfc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4bbfc8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 486 | `0x4bbfd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x4bbfd0` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4bbfd0` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x1000078d, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4bbfd0` | **INT_ADD** | `(unique, 0x100016ce, 8)` | `(unique, 0x100016c6, 8), (register, 0x4050, 8)` | Integer addition |
| 490 | `0x4bbfd0` | **CAST** | `(unique, 0x100016c6, 8)` | `(unique, 0x10000f7d, 8)` | Type cast without changing bit representation |
| 491 | `0x4bbfd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100016ce, 8)` | Type cast without changing bit representation |
| 492 | `0x4bbfd4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 493 | `0x4bbfdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 494 | `0x4bbfe0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 495 | `0x4bbfe0` | **INT_ADD** | `(unique, 0x100016d6, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 496 | `0x4bbfe0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100016d6, 8)` | Type cast without changing bit representation |
| 497 | `0x4bbfe4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 498 | `0x4bbfe4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x4bbfe8` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 500 | `0x4bbff8` | **INT2FLOAT** | `(unique, 0x100003b4, 4)` | `(unique, 0x10000288, 4)` | P-code operation |
| 501 | `0x4bbff8` | **INT_SEXT** | `(unique, 0x10000288, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 502 | `0x4bbffc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100003b4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 503 | `0x4bbffc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 504 | `0x4bc004` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 505 | `0x4bc00c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 506 | `0x4bc010` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 507 | `0x4bc014` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 508 | `0x4bc018` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10000684, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 509 | `0x4bc01c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000684, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 510 | `0x4bc01c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 511 | `0x4bc020` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 512 | `0x4bc020` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 513 | `0x4bc024` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100001ee, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 514 | `0x4bc024` | **FLOAT_SUB** | `(unique, 0x100001f2, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 515 | `0x4bc02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4bc030` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 517 | `0x4bc030` | **CBRANCH** | `` | `(ram, 0x4bc034, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4bc030` | **COPY** | `(unique, 0x100015b6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 519 | `0x4bc030` | **COPY** | `(unique, 0x100015f6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 520 | `0x4bc034` | **COPY** | `(unique, 0x100015ba, 4)` | `(unique, 0x100001f2, 4)` | Direct copy/assignment of a value |
| 521 | `0x4bc034` | **COPY** | `(unique, 0x100015fa, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 522 | `0x4bc038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 523 | `0x4bc038` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100015b6, 4), (unique, 0x100015ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4bc038` | **MULTIEQUAL** | `(unique, 0x100006d5, 4)` | `(unique, 0x100015f6, 4), (unique, 0x100015fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4bc040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x4bc040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000155e, 8), (unique, 0x10001566, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4bc040` | **COPY** | `(unique, 0x1000155e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 528 | `0x4bc040` | **COPY** | `(unique, 0x10001566, 8)` | `(unique, 0x100016de, 8)` | Direct copy/assignment of a value |
| 529 | `0x4bc040` | **CAST** | `(unique, 0x100016de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 530 | `0x4bc044` | **LOAD** | `(unique, 0x100001f6, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d4, 8)` | Load value from memory address |
| 531 | `0x4bc044` | **LOAD** | `(unique, 0x100003bc, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 532 | `0x4bc044` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4bc044` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4bc044` | **PTRSUB** | `(unique, 0x10001127, 8)` | `(unique, 0x10000b1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4bc044` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4bc044` | **PTRSUB** | `(unique, 0x100013d4, 8)` | `(unique, 0x10001127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4bc044` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000112f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4bc048` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001f6, 4)` | Floating-point subtraction |
| 539 | `0x4bc04c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100006d5, 4), (unique, 0x100003bc, 4)` | Floating-point subtraction |
| 540 | `0x4bc050` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 541 | `0x4bc050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4bc060` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5180, 4)` | Direct function call |
| 543 | `0x4bc060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4bc064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 545 | `0x4bc064` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4bc064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b35, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x4bc074` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 548 | `0x4bc074` | **CBRANCH** | `` | `(ram, 0x4bc0a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4bc07c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 550 | `0x4bc07c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 551 | `0x4bc07c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 552 | `0x4bc07c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 553 | `0x4bc084` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x64, 4)` | Bitwise AND |
| 554 | `0x4bc088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 555 | `0x4bc088` | **CBRANCH** | `` | `(ram, 0x4bc0a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4bc0a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 557 | `0x4bc0a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4bc0a8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4bc0a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4bc0b4` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 561 | `0x4bc0b8` | **FLOAT_LESS** | `(unique, 0x10000fc1, 1)` | `(unique, 0x10000fbd, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 562 | `0x4bc0bc` | **CBRANCH** | `` | `(ram, 0x4bc0d4, 1), (unique, 0x10000fc1, 1)` | Conditional branch based on boolean condition |
| 563 | `0x4bc0bc` | **MULTIEQUAL** | `(unique, 0x10000fbd, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4bc0c8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x10000fbd, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 565 | `0x4bc0e4` | **FLOAT_LESS** | `(unique, 0x10000fc2, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000fd6, 4)` | Floating-point less-than |
| 566 | `0x4bc0e4` | **CBRANCH** | `` | `(ram, 0x4bc0fc, 1), (unique, 0x10000fc2, 1)` | Conditional branch based on boolean condition |
| 567 | `0x4bc0e4` | **MULTIEQUAL** | `(unique, 0x10000fd6, 4)` | `(register, 0x51c0, 4), (unique, 0x10000fbd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4bc0f0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x10000fd6, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 569 | `0x4bc0fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x4bc0fc` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4bc0fc` | **PTRSUB** | `(unique, 0x10001147, 8)` | `(unique, 0x10000b45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4bc0fc` | **PTRSUB** | `(unique, 0x100013e4, 8)` | `(unique, 0x10001147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4bc0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4bc104` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001157, 8)` | Load value from memory address |
| 575 | `0x4bc104` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 576 | `0x4bc104` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4bc104` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4bc104` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4bc104` | **PTRSUB** | `(unique, 0x10001157, 8)` | `(unique, 0x10000b65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4bc104` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b55, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4bc104` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x10000b6d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4bc104` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(unique, 0x10001167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4bc104` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4bc108` | **LOAD** | `(unique, 0x100003c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x4bc108` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4bc108` | **PTRSUB** | `(unique, 0x10001177, 8)` | `(unique, 0x10000b7d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4bc108` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x10001177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4bc108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4bc10c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x4bc10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4bc114` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 592 | `0x4bc114` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4bc114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b95, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4bc120` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x4bc120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4bc12c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 597 | `0x4bc130` | **COPY** | `(unique, 0x100001fe, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 598 | `0x4bc138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 599 | `0x4bc138` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x4bc13c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x4bc13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4bc140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c0, 4)` | Floating-point multiplication |
| 603 | `0x4bc140` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 604 | `0x4bc144` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 605 | `0x4bc148` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 606 | `0x4bc158` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 607 | `0x4bc158` | **CBRANCH** | `` | `(ram, 0x4bc15c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 608 | `0x4bc158` | **COPY** | `(unique, 0x100015be, 4)` | `(unique, 0x100001fe, 4)` | Direct copy/assignment of a value |
| 609 | `0x4bc158` | **COPY** | `(unique, 0x100015c2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 610 | `0x4bc15c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x100016e6, 1)` | Sign-extend integer to a larger bit-width |
| 611 | `0x4bc15c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100015be, 4), (unique, 0x100015c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4bc15c` | **CAST** | `(unique, 0x100016e6, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 613 | `0x4bc160` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 614 | `0x4bc160` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 615 | `0x4bc178` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 616 | `0x4bc178` | **CBRANCH** | `` | `(ram, 0x4bc1a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 617 | `0x4bc178` | **COPY** | `(unique, 0x100015c6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 618 | `0x4bc180` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 619 | `0x4bc180` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 620 | `0x4bc180` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 621 | `0x4bc188` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x53, 4)` | Bitwise AND |
| 622 | `0x4bc18c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 623 | `0x4bc18c` | **CBRANCH** | `` | `(ram, 0x4bc1a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 624 | `0x4bc18c` | **COPY** | `(unique, 0x100015ca, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 625 | `0x4bc194` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b17a8, 8), (register, 0x4000, 8)` | Direct function call |
| 626 | `0x4bc194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4bc198` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 628 | `0x4bc198` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4bc198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4bc19c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 631 | `0x4bc19c` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4bc19c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc5, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4bc1a0` | **CALLOTHER** | `(unique, 0x100016e7, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 634 | `0x4bc1a0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 635 | `0x4bc1a0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100016e7, 4)` | Type cast without changing bit representation |
| 636 | `0x4bc1a4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 637 | `0x4bc1a8` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100016eb, 1)` | Sign-extend integer to a larger bit-width |
| 638 | `0x4bc1a8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100015c6, 4), (unique, 0x100015ca, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4bc1a8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4bc1a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4bc1a8` | **CAST** | `(unique, 0x100016eb, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 642 | `0x4bc1b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100016ec, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 643 | `0x4bc1b0` | **CBRANCH** | `` | `(ram, 0x4bc1e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 644 | `0x4bc1b0` | **CAST** | `(unique, 0x100016ec, 4)` | `(unique, 0x7c200, 4)` | Type cast without changing bit representation |
| 645 | `0x4bc1b8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7c200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 646 | `0x4bc1b8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 647 | `0x4bc1b8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 648 | `0x4bc1c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x63, 4)` | Bitwise AND |
| 649 | `0x4bc1c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 650 | `0x4bc1c4` | **CBRANCH** | `` | `(ram, 0x4bc1e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 651 | `0x4bc1d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 652 | `0x4bc1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4bc1d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 654 | `0x4bc1d8` | **CBRANCH** | `` | `(ram, 0x4bc1e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 655 | `0x4bc1e0` | **CALL** | `` | `(ram, 0x32de20, 8), (register, 0x4000, 8)` | Direct function call |
| 656 | `0x4bc1e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4bc1e4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 658 | `0x4bc1e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4bc1e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4bc1ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d850, 8), (register, 0x4000, 8)` | Direct function call |
| 661 | `0x4bc1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4bc1f0` | **CBRANCH** | `` | `(ram, 0x4bc200, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 663 | `0x4bc1f8` | **CALL** | `` | `(ram, 0x32de20, 8), (register, 0x4000, 8)` | Direct function call |
| 664 | `0x4bc1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4bc1fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 666 | `0x4bc200` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4bc200` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4bc204` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000be5, 8)` | Load value from memory address |
| 669 | `0x4bc204` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 670 | `0x4bc204` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4bc204` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4bc204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bd5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4bc210` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 674 | `0x4bc210` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4bc210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bed, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4bc214` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100005f5, 2)` | Zero-extend integer to a larger bit-width |
| 677 | `0x4bc214` | **INT_RIGHT** | `(unique, 0x100005f5, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 678 | `0x4bc218` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 679 | `0x4bc21c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 680 | `0x4bc21c` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4bc21c` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x1000081d, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4bc21c` | **INT_ADD** | `(unique, 0x100016f8, 8)` | `(unique, 0x100016f0, 8), (register, 0x4058, 8)` | Integer addition |
| 683 | `0x4bc21c` | **CAST** | `(unique, 0x100016f0, 8)` | `(unique, 0x10000f95, 8)` | Type cast without changing bit representation |
| 684 | `0x4bc21c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100016f8, 8)` | Type cast without changing bit representation |
| 685 | `0x4bc220` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 686 | `0x4bc228` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 687 | `0x4bc228` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 688 | `0x4bc22c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 689 | `0x4bc22c` | **INT_ADD** | `(unique, 0x10001700, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 690 | `0x4bc22c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001700, 8)` | Type cast without changing bit representation |
| 691 | `0x4bc230` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 692 | `0x4bc230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4bc234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c15, 8)` | Load value from memory address |
| 694 | `0x4bc234` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 695 | `0x4bc234` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x4bc234` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4bc234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c05, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x4bc23c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x4bc23c` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x4bc23c` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x4bc23c` | **PTRSUB** | `(unique, 0x10001414, 8)` | `(unique, 0x100011b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4bc23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001414, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4bc240` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 704 | `0x4bc244` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100005f7, 2)` | Zero-extend integer to a larger bit-width |
| 705 | `0x4bc244` | **INT_RIGHT** | `(unique, 0x100005f7, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 706 | `0x4bc248` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 707 | `0x4bc24c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 708 | `0x4bc24c` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4bc24c` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x1000082d, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4bc24c` | **INT_ADD** | `(unique, 0x10001710, 8)` | `(unique, 0x10001708, 8), (register, 0x4048, 8)` | Integer addition |
| 711 | `0x4bc24c` | **CAST** | `(unique, 0x10001708, 8)` | `(unique, 0x10000fad, 8)` | Type cast without changing bit representation |
| 712 | `0x4bc24c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001710, 8)` | Type cast without changing bit representation |
| 713 | `0x4bc250` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 714 | `0x4bc254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 715 | `0x4bc25c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 716 | `0x4bc25c` | **INT_ADD** | `(unique, 0x10001718, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 717 | `0x4bc25c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001718, 8)` | Type cast without changing bit representation |
| 718 | `0x4bc260` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 719 | `0x4bc260` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x4bc264` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 721 | `0x4bc268` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 722 | `0x4bc26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4bc278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 724 | `0x4bc27c` | **INT2FLOAT** | `(unique, 0x10000206, 4)` | `(unique, 0x100000f6, 4)` | P-code operation |
| 725 | `0x4bc27c` | **INT_SEXT** | `(unique, 0x100000f6, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 726 | `0x4bc284` | **INT2FLOAT** | `(unique, 0x100003c8, 4)` | `(unique, 0x100002a8, 4)` | P-code operation |
| 727 | `0x4bc284` | **INT_SEXT** | `(unique, 0x100002a8, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 728 | `0x4bc288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 729 | `0x4bc288` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000154e, 8), (unique, 0x10001556, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x4bc288` | **COPY** | `(unique, 0x1000154e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 731 | `0x4bc288` | **COPY** | `(unique, 0x10001556, 8)` | `(unique, 0x10001720, 8)` | Direct copy/assignment of a value |
| 732 | `0x4bc288` | **CAST** | `(unique, 0x10001720, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 733 | `0x4bc28c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000206, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 734 | `0x4bc28c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 735 | `0x4bc290` | **FLOAT_MULT** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003c8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 736 | `0x4bc298` | **LOAD** | `(unique, 0x1000020a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001424, 8)` | Load value from memory address |
| 737 | `0x4bc298` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 738 | `0x4bc298` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4bc298` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4bc298` | **PTRSUB** | `(unique, 0x100011c7, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4bc298` | **PTRSUB** | `(unique, 0x100011cf, 8)` | `(unique, 0x10000c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4bc298` | **PTRSUB** | `(unique, 0x10001424, 8)` | `(unique, 0x100011c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4bc298` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4bc29c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000684, 4)` | Floating-point multiplication |
| 745 | `0x4bc29c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003cc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 746 | `0x4bc2a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000020a, 4)` | Floating-point subtraction |
| 747 | `0x4bc2a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 748 | `0x4bc2a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 749 | `0x4bc2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4bc2b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 751 | `0x4bc2b4` | **FLOAT_LESS** | `(unique, 0x10000fcb, 1)` | `(unique, 0x10000fc7, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 752 | `0x4bc2b8` | **CBRANCH** | `` | `(ram, 0x4bc2d0, 1), (unique, 0x10000fcb, 1)` | Conditional branch based on boolean condition |
| 753 | `0x4bc2b8` | **MULTIEQUAL** | `(unique, 0x10000fc7, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4bc2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000fc7, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 755 | `0x4bc2d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 756 | `0x4bc2dc` | **FLOAT_LESS** | `(unique, 0x10000fcc, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000fda, 4)` | Floating-point less-than |
| 757 | `0x4bc2dc` | **CBRANCH** | `` | `(ram, 0x4bc2f4, 1), (unique, 0x10000fcc, 1)` | Conditional branch based on boolean condition |
| 758 | `0x4bc2dc` | **MULTIEQUAL** | `(unique, 0x10000fda, 4)` | `(unique, 0x10000fc7, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x4bc2e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000fda, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 760 | `0x4bc300` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10000fda, 4)` | Floating-point absolute value |
| 761 | `0x4bc304` | **CALLOTHER** | `(register, 0x5140, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 762 | `0x4bc30c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 763 | `0x4bc30c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 764 | `0x4bc314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 765 | `0x4bc314` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 766 | `0x4bc330` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 767 | `0x4bc334` | **COPY** | `(unique, 0x1000021e, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 768 | `0x4bc338` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 769 | `0x4bc338` | **CBRANCH** | `` | `(ram, 0x4bc33c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 770 | `0x4bc338` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 771 | `0x4bc33c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f4cccce, 4)` | Floating-point division |
| 772 | `0x4bc33c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4bc340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf19999a, 4)` | Floating-point multiplication |
| 774 | `0x4bc340` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 775 | `0x4bc348` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f4cccce, 4)` | Floating-point less-than-or-equal |
| 776 | `0x4bc348` | **CBRANCH** | `` | `(ram, 0x4bc34c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 777 | `0x4bc348` | **COPY** | `(unique, 0x100015d6, 4)` | `(unique, 0x1000021e, 4)` | Direct copy/assignment of a value |
| 778 | `0x4bc348` | **COPY** | `(unique, 0x100015da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 779 | `0x4bc34c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100015d6, 4), (unique, 0x100015da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4bc358` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (unique, 0x10000684, 4)` | Direct function call |
| 781 | `0x4bc358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4bc364` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (stack, 0xffffffffffffff24, 4), (stack, 0xfffffff...` | Direct function call |
| 783 | `0x4bc364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4bc368` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 785 | `0x4bc36c` | **FLOAT_LESS** | `(unique, 0x10000fd5, 1)` | `(unique, 0x10000fd1, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 786 | `0x4bc370` | **CBRANCH** | `` | `(ram, 0x4bc388, 1), (unique, 0x10000fd5, 1)` | Conditional branch based on boolean condition |
| 787 | `0x4bc370` | **MULTIEQUAL** | `(unique, 0x10000fd1, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4bc37c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000fd1, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 789 | `0x4bc39c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100003c0, 4)` | Floating-point multiplication |
| 790 | `0x4bc39c` | **FLOAT_ADD** | `(unique, 0x100003dc, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 791 | `0x4bc3a0` | **FLOAT_LESS** | `(unique, 0x1000131f, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10001320, 4)` | Floating-point less-than |
| 792 | `0x4bc3a0` | **CBRANCH** | `` | `(ram, 0x4bc3c8, 1), (unique, 0x1000131f, 1)` | Conditional branch based on boolean condition |
| 793 | `0x4bc3a0` | **MULTIEQUAL** | `(unique, 0x10001320, 4)` | `(unique, 0x10000fd1, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4bc3b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001320, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 795 | `0x4bc3d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 796 | `0x4bc3d4` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x4bc3d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c5d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4bc3e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100003dc, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 799 | `0x4bc3e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 800 | `0x4bc3e4` | **CBRANCH** | `` | `(ram, 0x4bc444, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 801 | `0x4bc3e4` | **COPY** | `(unique, 0x100015ce, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 802 | `0x4bc3e8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 803 | `0x4bc3ec` | **CBRANCH** | `` | `(ram, 0x4bc444, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 804 | `0x4bc3ec` | **COPY** | `(unique, 0x100015d2, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 805 | `0x4bc40c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x10001320, 4)` | Floating-point absolute value |
| 806 | `0x4bc410` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 807 | `0x4bc418` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 808 | `0x4bc41c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 809 | `0x4bc41c` | **CBRANCH** | `` | `(ram, 0x4bc420, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4bc41c` | **COPY** | `(unique, 0x100002d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 811 | `0x4bc420` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100002d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4bc424` | **FLOAT_DIV** | `(unique, 0x100003e4, 4)` | `(register, 0x5020, 4), (const, 0x3f8ccccd, 4)` | Floating-point division |
| 813 | `0x4bc42c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100003e4, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 814 | `0x4bc42c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 815 | `0x4bc430` | **FLOAT_DIV** | `(unique, 0x100004dc, 4)` | `(register, 0x5160, 4), (const, 0xc2200000, 4)` | Floating-point division |
| 816 | `0x4bc434` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 817 | `0x4bc438` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f8ccccd, 4)` | Floating-point less-than-or-equal |
| 818 | `0x4bc438` | **CBRANCH** | `` | `(ram, 0x4bc43c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 819 | `0x4bc438` | **COPY** | `(unique, 0x100015de, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 820 | `0x4bc438` | **COPY** | `(unique, 0x100015e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 821 | `0x4bc43c` | **FLOAT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x100004dc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 822 | `0x4bc43c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100015de, 4), (unique, 0x100015e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4bc440` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (unique, 0x100003e8, 4)` | Floating-point multiplication |
| 824 | `0x4bc440` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 825 | `0x4bc444` | **CALLOTHER** | `(unique, 0x10001728, 4)` | `(const, 0xa9, 4), (unique, 0x10000fd6, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 826 | `0x4bc444` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100015ce, 4), (unique, 0x100015d2, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4bc444` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001728, 4)` | Type cast without changing bit representation |
| 828 | `0x4bc454` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000727, 4)` | P-code operation |
| 829 | `0x4bc454` | **INT_ZEXT** | `(unique, 0x10000727, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 830 | `0x4bc458` | **CALLOTHER** | `(unique, 0x10000232, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5180, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 831 | `0x4bc45c` | **CALLOTHER** | `(unique, 0x1000172c, 4)` | `(const, 0xa9, 4), (unique, 0x10000232, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 832 | `0x4bc45c` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x1000172c, 4)` | Type cast without changing bit representation |
| 833 | `0x4bc460` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10000236, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 834 | `0x4bc464` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 835 | `0x4bc468` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 836 | `0x4bc46c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 837 | `0x4bc46c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4bc470` | **CBRANCH** | `` | `(ram, 0x4bc494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 839 | `0x4bc47c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x1000023a, 4)` | Floating-point less-than-or-equal |
| 840 | `0x4bc480` | **CBRANCH** | `` | `(ram, 0x4bc494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 841 | `0x4bc488` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 842 | `0x4bc488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4bc48c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 844 | `0x4bc48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4bc490` | **BRANCH** | `` | `(ram, 0x4bc504, 1)` | Unconditional jump to target address |
| 846 | `0x4bc498` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000023a, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 847 | `0x4bc498` | **CBRANCH** | `` | `(ram, 0x4bc4ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 848 | `0x4bc4a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 849 | `0x4bc4a8` | **CBRANCH** | `` | `(ram, 0x4bc4ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 850 | `0x4bc4a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 851 | `0x4bc4a8` | **COPY** | `(unique, 0x1000050e, 4)` | `(const, 0x3e000000, 4)` | Direct copy/assignment of a value |
| 852 | `0x4bc4a8` | **COPY** | `(unique, 0x100015e6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 853 | `0x4bc4a8` | **COPY** | `(unique, 0x100015ea, 4)` | `(unique, 0x1000050e, 4)` | Direct copy/assignment of a value |
| 854 | `0x4bc4ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100015e6, 4), (unique, 0x100015ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4bc4b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000023a, 4)` | Floating-point multiplication |
| 856 | `0x4bc4b8` | **CALLOTHER** | `(unique, 0x10001734, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 857 | `0x4bc4b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001734, 4)` | Type cast without changing bit representation |
| 858 | `0x4bc4c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 859 | `0x4bc4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4bc4c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (unique, 0x1000023a, 4)` | Floating-point less-than |
| 861 | `0x4bc4c4` | **CBRANCH** | `` | `(ram, 0x4bc504, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 862 | `0x4bc4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 863 | `0x4bc4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x4bc4cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 865 | `0x4bc4d0` | **CBRANCH** | `` | `(ram, 0x4bc504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 866 | `0x4bc4d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001738, 8)` | Load value from memory address |
| 867 | `0x4bc4d4` | **PTRADD** | `(unique, 0x10000c75, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x4bc4d4` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c75, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4bc4d4` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x10000c7d, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4bc4d4` | **PTRADD** | `(unique, 0x10001434, 8)` | `(unique, 0x100011e7, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x4bc4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001434, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x4bc4d4` | **CAST** | `(unique, 0x10001738, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 873 | `0x4bc4dc` | **CBRANCH** | `` | `(ram, 0x4bc504, 1), (unique, 0x100006d0, 1)` | Conditional branch based on boolean condition |
| 874 | `0x4bc4dc` | **FLOAT_LESSEQUAL** | `(unique, 0x100006d0, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 875 | `0x4bc4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001740, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 876 | `0x4bc4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4bc4e4` | **PTRADD** | `(unique, 0x10000c8d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x4bc4e4` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x4bc4e4` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x10000c95, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4bc4e4` | **PTRADD** | `(unique, 0x10001444, 8)` | `(unique, 0x100011f7, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x4bc4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001444, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x4bc4e4` | **CAST** | `(unique, 0x10001740, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 883 | `0x4bc4e8` | **BRANCH** | `` | `(ram, 0x4bc504, 1)` | Unconditional jump to target address |
| 884 | `0x4bc4f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000023a, 4), (const, 0xc1400000, 4)` | Floating-point division |
| 885 | `0x4bc4f8` | **CALLOTHER** | `(unique, 0x10001730, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 886 | `0x4bc4f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001730, 4)` | Type cast without changing bit representation |
| 887 | `0x4bc4fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 888 | `0x4bc4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4bc500` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 890 | `0x4bc500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4bc504` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 892 | `0x4bc504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4bc504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x4bc508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 895 | `0x4bc508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4bc50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 897 | `0x4bc50c` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x4bc50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ca5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x4bc510` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 900 | `0x4bc514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001748, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 901 | `0x4bc514` | **CAST** | `(unique, 0x10001748, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 902 | `0x4bc518` | **CBRANCH** | `` | `(ram, 0x4bbdf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 903 | `0x4bc51c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 904 | `0x4bc51c` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x4bc51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb5, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x4bc520` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 907 | `0x4bc520` | **CBRANCH** | `` | `(ram, 0x4bbdf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 908 | `0x4bc524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 909 | `0x4bc524` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4bc524` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x10000cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x4bc524` | **PTRSUB** | `(unique, 0x10001454, 8)` | `(unique, 0x10001217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4bc524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001454, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x4bc528` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 914 | `0x4bc528` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x4bc528` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(unique, 0x10000cd5, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x4bc528` | **PTRSUB** | `(unique, 0x10001464, 8)` | `(unique, 0x10001227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x4bc528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001464, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4bc52c` | **LOAD** | `(unique, 0x100003f8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001237, 8)` | Load value from memory address |
| 919 | `0x4bc52c` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x4bc52c` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x4bc52c` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(unique, 0x10000cf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x4bc52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce5, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x4bc530` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 924 | `0x4bc530` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4bc530` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x10000cfd, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x4bc530` | **PTRSUB** | `(unique, 0x10001474, 8)` | `(unique, 0x10001247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x4bc530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x4bc534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x4bc538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 930 | `0x4bc53c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x4bc53c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000153e, 8), (unique, 0x10001546, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4bc53c` | **COPY** | `(unique, 0x1000153e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 933 | `0x4bc53c` | **COPY** | `(unique, 0x10001546, 8)` | `(unique, 0x10001749, 8)` | Direct copy/assignment of a value |
| 934 | `0x4bc53c` | **CAST** | `(unique, 0x10001749, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 935 | `0x4bc540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001484, 8)` | Load value from memory address |
| 936 | `0x4bc540` | **LOAD** | `(unique, 0x10000242, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 937 | `0x4bc540` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4bc540` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x4bc540` | **PTRSUB** | `(unique, 0x10001257, 8)` | `(unique, 0x10000d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x4bc540` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(unique, 0x10000d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x4bc540` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x10001257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x4bc540` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000125f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4bc544` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 944 | `0x4bc544` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4bc544` | **PTRSUB** | `(unique, 0x1000126f, 8)` | `(unique, 0x10000d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4bc544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000126f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4bc548` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000242, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 948 | `0x4bc54c` | **FLOAT_SUB** | `(unique, 0x100003fc, 4)` | `(register, 0x5000, 4), (unique, 0x100003f8, 4)` | Floating-point subtraction |
| 949 | `0x4bc550` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 950 | `0x4bc554` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 951 | `0x4bc558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003fc, 4), (unique, 0x100003fc, 4)` | Floating-point multiplication |
| 952 | `0x4bc558` | **FLOAT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 953 | `0x4bc55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 954 | `0x4bc55c` | **FLOAT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x10000400, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 955 | `0x4bc560` | **FLOAT_SQRT** | `(unique, 0x10000408, 4)` | `(unique, 0x10000404, 4)` | Floating-point square root |
| 956 | `0x4bc568` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (unique, 0x10000408, 4)` | Floating-point less-than-or-equal |
| 957 | `0x4bc56c` | **CBRANCH** | `` | `(ram, 0x4bbdf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 958 | `0x4bc570` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 959 | `0x4bc570` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 960 | `0x4bc570` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4bc570` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4bc574` | **LOAD** | `(unique, 0x100004e4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 963 | `0x4bc574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4bc578` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 965 | `0x4bc57c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 966 | `0x4bc57c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000246, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 967 | `0x4bc580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004e4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 968 | `0x4bc580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 969 | `0x4bc588` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 970 | `0x4bc58c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000408, 4)` | Floating-point division |
| 971 | `0x4bc590` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 972 | `0x4bc594` | **CBRANCH** | `` | `(ram, 0x4bbdf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 973 | `0x4bc59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 974 | `0x4bc59c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4bc59c` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4bc59c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d55, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4bc5ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 978 | `0x4bc5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 979 | `0x4bc5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4bc5b0` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x4bc5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d65, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x4bc5b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 983 | `0x4bc5bc` | **BRANCH** | `` | `(ram, 0x4bc624, 1)` | Unconditional jump to target address |
| 984 | `0x4bc5c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 985 | `0x4bc5c4` | **BRANCH** | `` | `(ram, 0x4bc624, 1)` | Unconditional jump to target address |
| 986 | `0x4bc5c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000128f, 8)` | Load value from memory address |
| 987 | `0x4bc5c8` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x4bc5c8` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x4bc5c8` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x4bc5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d75, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4bc5cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 992 | `0x4bc5cc` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4bc5cc` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x10000d8d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4bc5cc` | **PTRSUB** | `(unique, 0x1000149c, 8)` | `(unique, 0x1000129f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x4bc5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000149c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x4bc5d0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 997 | `0x4bc5d4` | **BRANCH** | `` | `(ram, 0x4bc5e4, 1)` | Unconditional jump to target address |
| 998 | `0x4bc5d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012af, 8)` | Load value from memory address |
| 999 | `0x4bc5d8` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x4bc5d8` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x4bc5d8` | **PTRSUB** | `(unique, 0x100012af, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x4bc5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x4bc5dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1004 | `0x4bc5dc` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x4bc5dc` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(unique, 0x10000db5, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x4bc5dc` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0x100012bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4bc5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x4bc5e0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 1009 | `0x4bc5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1010 | `0x4bc5e4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x4bc5e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x4bc5e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4bc5e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4bc5e4` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x4bc5e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x4bc5e8` | **BRANCH** | `` | `(ram, 0x4bc630, 1)` | Unconditional jump to target address |
| 1017 | `0x4bc5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1018 | `0x4bc5ec` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x4bc5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x4bc5f0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 1021 | `0x4bc5f4` | **BRANCH** | `` | `(ram, 0x4bc600, 1)` | Unconditional jump to target address |
| 1022 | `0x4bc5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1023 | `0x4bc5f8` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x4bc5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x4bc5fc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 1026 | `0x4bc600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 1027 | `0x4bc600` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4bc600` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4bc600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4bc600` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x4bc600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000df5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x4bc604` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1033 | `0x4bc604` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4bc604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e05, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x4bc608` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4bc608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4bc60c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4bc610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1039 | `0x4bc614` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x4bc614` | **COPY** | `(unique, 0x1000159e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1041 | `0x4bc614` | **COPY** | `(unique, 0x100015a6, 8)` | `(unique, 0x1000165e, 8)` | Direct copy/assignment of a value |
| 1042 | `0x4bc614` | **CAST** | `(unique, 0x1000165e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1043 | `0x4bc618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014bc, 8)` | Load value from memory address |
| 1044 | `0x4bc618` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1045 | `0x4bc618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000158e, 8), (unique, 0x10001596, 8), (unique, 0x1000159e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4bc618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4bc618` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x4bc618` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x4bc618` | **PTRSUB** | `(unique, 0x100012ff, 8)` | `(unique, 0x10000e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x4bc618` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x10000e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x4bc618` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(unique, 0x100012ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x4bc618` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x4bc61c` | **BRANCH** | `` | `(ram, 0x4bc630, 1)` | Unconditional jump to target address |
| 1054 | `0x4bc620` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2c, 1)` | Direct copy/assignment of a value |
| 1055 | `0x4bc624` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4bc628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1057 | `0x4bc628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4bc628` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x4bc628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e45, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4bc62c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1061 | `0x4bc62c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1062 | `0x4bc62c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1063 | `0x4bc62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4bc630` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4bc630` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4bc630` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4bc670` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 1068 | `0x4bc670` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1069 | `0x4bc670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4bc670` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ABS | Floating-point absolute value |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 209 | 4553 | 4344 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 212 | 4543 | 4331 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 215 | 4547 | 4332 |
| cVar9 | (unique, 0x4ab00, 1) | ? | — | 265 | 4372 | 4107 |
| uVar10 | (unique, 0x10000551, 2) | ? | — | 8374 | 10644 | 2270 |
| bVar11 | (register, 0x4000, 1) | ? | — | 677 | 680 | 3 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1618 | 1623 | 5 |
| UVar12 | (register, 0x4000, 1) | ? | — | 1602 | 1605 | 3 |
| this | (register, 0x4000, 8) | ? | — | 253 | 10551 | 10298 |
| pVehicle_00 | (register, 0x4008, 8) | ? | — | 677 | 4161 | 3484 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 1241 | 4289 | 3048 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 1564 | 9104 | 7540 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 2197 | 10066 | 7869 |
| bVar13 | (unique, 0x4ab00, 1) | ? | — | 1433 | 10711 | 9278 |
| bVar13 | (register, 0x4040, 1) | ? | — | 9104 | 10713 | 1609 |
| IVar14 | (register, 0x4040, 1) | ? | — | 3164 | 10106 | 6942 |
| IVar14 | (register, 0x4040, 1) | ? | — | 10103 | 10106 | 3 |
| IVar14 | (register, 0x4040, 1) | ? | — | 10104 | 10106 | 2 |
| IVar14 | (register, 0x4040, 1) | ? | — | 10105 | 10106 | 1 |
| IVar14 | (register, 0x4040, 1) | ? | — | 3222 | 9057 | 5835 |
| IVar14 | (register, 0x4040, 1) | ? | — | 9057 | 9059 | 2 |
| IVar14 | (register, 0x4040, 1) | ? | — | 9057 | 9058 | 1 |
| IVar14 | (register, 0x4048, 1) | ? | — | 3172 | 9067 | 5895 |
| IVar14 | (register, 0x4048, 1) | ? | — | 9067 | 9069 | 2 |
| IVar14 | (register, 0x4048, 1) | ? | — | 9067 | 9068 | 1 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 62 | 10193 | 10131 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 3022 | 10247 | 7225 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2464 | 10352 | 7888 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 1191 | 10281 | 9090 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 820 | 10271 | 9451 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 315 | 10228 | 9913 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 3174 | 10379 | 7205 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1400 | 10300 | 8900 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1679 | 10318 | 8639 |
| uVar16 | (register, 0x4040, 8) | ? | — | 184 | 10558 | 10374 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1038 | 4367 | 3329 |
| uVar16 | (register, 0x4040, 8) | ? | — | 787 | 4367 | 3580 |
| uVar16 | (register, 0x4040, 8) | ? | — | 296 | 4367 | 4071 |
| pCVar17 | (unique, 0x23700, 8) | ? | — | 10604 | 10656 | 52 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 3581 | 10348 | 6767 |
| pCVar17 | (unique, 0x1000153e, 8) | ? | — | 3581 | 10648 | 7067 |
| pCVar17 | (unique, 0x10001546, 8) | ? | — | 3581 | 10649 | 7068 |
| pCVar17 | (unique, 0x1000158e, 8) | ? | — | 4362 | 10658 | 6296 |
| pCVar17 | (unique, 0x10001596, 8) | ? | — | 4362 | 10659 | 6297 |
| pCVar17 | (unique, 0x1000159e, 8) | ? | — | 4362 | 10660 | 6298 |
| pCVar17 | (unique, 0x100015a6, 8) | ? | — | 4362 | 10661 | 6299 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 4362 | 10381 | 6019 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 4365 | 10377 | 6012 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3168 | 4365 | 1197 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3204 | 4365 | 1161 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 3008 | 10245 | 7237 |
| local_e0 | (unique, 0x100003a4, 4) | ? | — | 1001 | 1028 | 27 |
| local_e0 | (register, 0x5020, 4) | ? | — | 1028 | 9175 | 8147 |
| local_e0 | (register, 0x50e0, 4) | ? | — | 529 | 570 | 41 |
| local_e0 | (register, 0x5240, 4) | ? | — | 570 | 9175 | 8605 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2064 | 9175 | 7111 |
| psVar19 | (register, 0x4040, 8) | ? | — | 1067 | 10709 | 9642 |
| psVar19 | (register, 0x4040, 8) | ? | — | 1712 | 10720 | 9008 |
| psVar19 | (register, 0x4050, 8) | ? | — | 342 | 10687 | 10345 |
| psVar19 | (register, 0x4058, 8) | ? | — | 576 | 10691 | 10115 |
| psVar19 | (register, 0x4060, 8) | ? | — | 825 | 10702 | 9877 |
| fStack_dc | (register, 0x5080, 4) | ? | — | 1018 | 9200 | 8182 |
| fStack_dc | (register, 0x5220, 4) | ? | — | 552 | 9200 | 8648 |
| fStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2064 | 9200 | 7136 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3591 | 10230 | 6639 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3587 | 10273 | 6686 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3586 | 10283 | 6697 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3583 | 10320 | 6737 |
| pCVar1 | (unique, 0x1000154e, 8) | ? | — | 3583 | 10650 | 7067 |
| pCVar1 | (unique, 0x10001556, 8) | ? | — | 3583 | 10651 | 7068 |
| pCVar1 | (unique, 0x1000155e, 8) | ? | — | 3586 | 10652 | 7066 |
| pCVar1 | (unique, 0x10001566, 8) | ? | — | 3586 | 10653 | 7067 |
| pCVar1 | (unique, 0x1000156e, 8) | ? | — | 3587 | 10654 | 7067 |
| pCVar1 | (unique, 0x10001576, 8) | ? | — | 3587 | 10655 | 7068 |
| pCVar1 | (unique, 0x1000157e, 8) | ? | — | 3591 | 10656 | 7065 |
| pCVar1 | (unique, 0x10001586, 8) | ? | — | 3591 | 10657 | 7066 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 115 | 8373 | 8258 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 255 | 8397 | 8142 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 295 | 8408 | 8113 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 725 | 8486 | 7761 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 786 | 8495 | 7709 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 1636 | 8712 | 7076 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 1670 | 8720 | 7050 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 134 | 8374 | 8240 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 522 | 8450 | 7928 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 789 | 8496 | 7707 |
| uVar4 | (unique, 0x1000054f, 2) | ? | — | 8373 | 10642 | 2269 |
| uVar4 | (unique, 0x10000585, 2) | ? | — | 8486 | 10646 | 2160 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 206 | 4371 | 4165 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 684 | 8478 | 7794 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 770 | 4422 | 3652 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 1647 | 4387 | 2740 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 3166 | 3286 | 120 |
| lVar20 | (register, 0x4050, 8) | ? | — | 841 | 877 | 36 |
| fVar21 | (unique, 0x10000236, 4) | ? | — | 2378 | 10723 | 8345 |
| fVar21 | (unique, 0x10000242, 4) | ? | — | 2511 | 2588 | 77 |
| fVar21 | (unique, 0x100002d8, 4) | ? | — | 5961 | 8913 | 2952 |
| fVar21 | (unique, 0x10000fd1, 4) | ? | — | 2091 | 10548 | 8457 |
| fVar21 | (unique, 0x10001320, 4) | ? | — | 2148 | 10548 | 8400 |
| fVar21 | (unique, 0x100015e6, 4) | ? | — | 8965 | 10676 | 1711 |
| fVar21 | (unique, 0x100015ea, 4) | ? | — | 8965 | 10677 | 1712 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1239 | 8369 | 7130 |
| fVar21 | (register, 0x5000, 4) | ? | — | 103 | 8369 | 8266 |
| fVar21 | (register, 0x5000, 4) | ? | — | 8369 | 8370 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 66 | 103 | 37 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3158 | 9042 | 5884 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3053 | 9042 | 5989 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3286 | 9042 | 5756 |
| fVar21 | (register, 0x5000, 4) | ? | — | 9042 | 9063 | 21 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3208 | 9063 | 5855 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3225 | 9063 | 5838 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1239 | 1819 | 580 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2001 | 8808 | 6807 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1978 | 8808 | 6830 |
| fVar21 | (register, 0x5000, 4) | ? | — | 8808 | 8809 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2047 | 2065 | 18 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2880 | 10724 | 7844 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2795 | 8965 | 6170 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2814 | 10725 | 7911 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2065 | 10438 | 8373 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2091 | 10438 | 8347 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2174 | 10548 | 8374 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2305 | 8913 | 6608 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2283 | 8913 | 6630 |
| fVar21 | (register, 0x5080, 4) | ? | — | 2378 | 8940 | 6562 |
| fVar22 | (unique, 0x10000563, 4) | ? | — | 446 | 8429 | 7983 |
| fVar22 | (unique, 0x10000fbd, 4) | ? | — | 1328 | 10440 | 9112 |
| fVar22 | (unique, 0x10000fd6, 4) | ? | — | 1369 | 10440 | 9071 |
| fVar22 | (unique, 0x100015ae, 4) | ? | — | 8429 | 10662 | 2233 |
| fVar22 | (unique, 0x100015b2, 4) | ? | — | 8429 | 10663 | 2234 |
| fVar22 | (unique, 0x100015b6, 4) | ? | — | 8579 | 10664 | 2085 |
| fVar22 | (unique, 0x100015ba, 4) | ? | — | 8579 | 10665 | 2086 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1053 | 8425 | 7372 |
| fVar22 | (register, 0x5000, 4) | ? | — | 842 | 8425 | 7583 |
| fVar22 | (register, 0x5000, 4) | ? | — | 253 | 275 | 22 |
| fVar22 | (register, 0x5000, 4) | ? | — | 293 | 316 | 23 |
| fVar22 | (register, 0x5000, 4) | ? | — | 784 | 797 | 13 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1214 | 8579 | 7365 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1132 | 10664 | 9532 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1225 | 8590 | 7365 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1285 | 8590 | 7305 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2436 | 10722 | 8286 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2517 | 2595 | 78 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 1378 | 10440 | 9062 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 1302 | 10430 | 9128 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 1328 | 10430 | 9102 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 1302 | 8590 | 7288 |
| fVar23 | (unique, 0x100001c6, 4) | ? | — | 473 | 628 | 155 |
| fVar23 | (unique, 0x100001ca, 4) | ? | — | 628 | 2924 | 2296 |
| fVar23 | (unique, 0x100015c6, 4) | ? | — | 8691 | 10668 | 1977 |
| fVar23 | (unique, 0x100015ca, 4) | ? | — | 8691 | 10669 | 1978 |
| fVar23 | (register, 0x5000, 4) | ? | — | 336 | 10679 | 10343 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1556 | 1567 | 11 |
| fVar23 | (register, 0x5020, 4) | ? | — | 956 | 971 | 15 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1474 | 1503 | 29 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 2537 | 2544 | 7 |
| fVar23 | (register, 0x5120, 4) | ? | — | 2377 | 8693 | 6316 |
| fVar23 | (register, 0x5120, 4) | ? | — | 8692 | 8693 | 1 |
| fVar23 | (register, 0x5120, 4) | ? | — | 8691 | 8692 | 1 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1567 | 8691 | 7124 |
| fVar23 | (register, 0x5120, 4) | ? | — | 7122 | 8692 | 1570 |
| fVar23 | (register, 0x5120, 4) | ? | — | 7124 | 8693 | 1569 |
| fVar24 | (unique, 0x1000023a, 4) | ? | — | 2383 | 8946 | 6563 |
| fVar24 | (unique, 0x100003fc, 4) | ? | — | 2527 | 2542 | 15 |
| fVar24 | (unique, 0x10000408, 4) | ? | — | 2546 | 9014 | 6468 |
| fVar24 | (unique, 0x1000052a, 4) | ? | — | 996 | 1013 | 17 |
| fVar24 | (unique, 0x1000052e, 4) | ? | — | 1013 | 9076 | 8063 |
| fVar24 | (unique, 0x10000684, 4) | ? | — | 1126 | 9076 | 7950 |
| fVar24 | (unique, 0x100015ce, 4) | ? | — | 8797 | 10670 | 1873 |
| fVar24 | (unique, 0x100015d2, 4) | ? | — | 8797 | 10671 | 1874 |
| fVar24 | (unique, 0x100015de, 4) | ? | — | 8933 | 10674 | 1741 |
| fVar24 | (unique, 0x100015e2, 4) | ? | — | 8933 | 10675 | 1742 |
| fVar24 | (register, 0x5000, 4) | ? | — | 222 | 242 | 20 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2064 | 2065 | 1 |
| fVar24 | (register, 0x5020, 4) | ? | — | 84 | 8364 | 8280 |
| fVar24 | (register, 0x5020, 4) | ? | — | 3158 | 9049 | 5891 |
| fVar24 | (register, 0x5020, 4) | ? | — | 3059 | 9049 | 5990 |
| fVar24 | (register, 0x5020, 4) | ? | — | 3285 | 9049 | 5764 |
| fVar24 | (register, 0x5020, 4) | ? | — | 9049 | 9064 | 15 |
| fVar24 | (register, 0x5020, 4) | ? | — | 3214 | 9064 | 5850 |
| fVar24 | (register, 0x5020, 4) | ? | — | 3231 | 9064 | 5833 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2354 | 8933 | 6579 |
| fVar24 | (register, 0x5100, 4) | ? | — | 242 | 9076 | 8834 |
| fVar24 | (register, 0x5180, 4) | ? | — | 2376 | 8797 | 6421 |
| fVar24 | (register, 0x5180, 4) | ? | — | 2355 | 8797 | 6442 |
| fVar25 | (unique, 0x100001de, 4) | ? | — | 966 | 1006 | 40 |
| fVar25 | (unique, 0x100006d1, 4) | ? | — | 588 | 9125 | 8537 |
| fVar25 | (unique, 0x100006d5, 4) | ? | — | 1219 | 9126 | 7907 |
| fVar25 | (unique, 0x100015be, 4) | ? | — | 8685 | 10666 | 1981 |
| fVar25 | (unique, 0x100015c2, 4) | ? | — | 8685 | 10667 | 1982 |
| fVar25 | (unique, 0x100015d6, 4) | ? | — | 8822 | 10672 | 1850 |
| fVar25 | (unique, 0x100015da, 4) | ? | — | 8822 | 10673 | 1851 |
| fVar25 | (unique, 0x100015ee, 4) | ? | — | 9125 | 10678 | 1553 |
| fVar25 | (unique, 0x100015f2, 4) | ? | — | 9125 | 10679 | 1554 |
| fVar25 | (unique, 0x100015f6, 4) | ? | — | 9126 | 10680 | 1554 |
| fVar25 | (unique, 0x100015fa, 4) | ? | — | 9126 | 10681 | 1555 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1937 | 8685 | 6748 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2376 | 8822 | 6446 |
| fVar25 | (register, 0x5020, 4) | ? | — | 639 | 2942 | 2303 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1087 | 10680 | 9593 |
| fVar25 | (register, 0x5080, 4) | ? | — | 2522 | 2532 | 10 |
| fVar26 | (unique, 0x10000fc7, 4) | ? | — | 1845 | 10441 | 8596 |
| fVar26 | (unique, 0x10000fda, 4) | ? | — | 1888 | 10441 | 8553 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1668 | 1680 | 12 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1693 | 1799 | 106 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1819 | 10434 | 8615 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1845 | 10434 | 8589 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1897 | 10441 | 8544 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1812 | 1819 | 7 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1567 | 10712 | 9145 |
| fVar27 | (register, 0x5080, 4) | ? | — | 479 | 638 | 159 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1439 | 1882 | 443 |
| fVar28 | (register, 0x5080, 4) | ? | — | 1467 | 2145 | 678 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 474 | 633 | 159 |
| pVehicle | (register, 0x4000, 8) | ? | — | 1285 | 10692 | 9407 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 1403 | 1950 | 547 |
| fVar30 | (unique, 0x10000390, 4) | ? | — | 467 | 623 | 156 |
| fVar30 | (unique, 0x10000394, 4) | ? | — | 623 | 2918 | 2295 |
| fVar30 | (register, 0x5080, 4) | ? | — | 1421 | 1950 | 529 |
| fVar30 | (register, 0x5120, 4) | ? | — | 280 | 10663 | 10383 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 2433 | 3158 | 725 |
| X | (register, 0x5100, 4) | ? | — | 1053 | 8387 | 7334 |
| X | (register, 0x5100, 4) | ? | — | 1008 | 8387 | 7379 |
| X | (register, 0x5140, 4) | ? | — | 237 | 8387 | 8150 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 2436 | 3158 | 722 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 2440 | 3158 | 718 |
| uVar31 | (unique, 0x10000232, 4) | ? | — | 2376 | 2377 | 1 |
| uVar31 | (register, 0x5140, 4) | ? | — | 1937 | 2356 | 419 |
| fVar32 | (register, 0x5160, 4) | ? | — | 1121 | 8443 | 7322 |
| fVar32 | (register, 0x5160, 4) | ? | — | 1023 | 8443 | 7420 |
| fVar32 | (register, 0x5160, 4) | ? | — | 491 | 8470 | 7979 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 2402 | 3158 | 756 |
| fVar33 | (unique, 0x100003c0, 4) | ? | — | 1415 | 2145 | 730 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2223 | 8962 | 6739 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2505 | 2593 | 88 |
| fVar33 | (register, 0x5180, 4) | ? | — | 1239 | 8372 | 7133 |
| fVar33 | (register, 0x5180, 4) | ? | — | 108 | 8372 | 8264 |
| fVar33 | (register, 0x5180, 4) | ? | — | 72 | 8372 | 8300 |
| fVar34 | (register, 0x5180, 4) | ? | — | 1409 | 1882 | 473 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pGasPedal | float * | 1 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrakePedal | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar13 | (register, 0x4040, 1) | 0x4bc1a8 | CAST@0x4bc1a8 |
| IVar14 | (register, 0x4040, 1) | 0x4bc624 | STORE@0x4bc628 |
| IVar14 | (register, 0x4040, 1) | 0x4bc5e4 | STORE@0x4bc5e4 |
| IVar14 | (register, 0x4048, 1) | 0x4bc600 | STORE@0x4bc600 |
| pCVar15 | (register, 0x4048, 8) | 0x4bbfc4 | PTRSUB@0x4bc02c, INT_NOTEQUAL@0x4bc038 |
| uVar16 | (register, 0x4040, 8) | 0x4bbfc4 | INT_RIGHT@0x4bbfc4, INT_AND@0x4bbfd4 |
| pCVar17 | (unique, 0x3b500, 8) | 0x4bc53c | PTRSUB@0x4bc540, PTRSUB@0x4bc540, PTRSUB@0x4bc544 |
| pCVar17 | (register, 0x4040, 8) | 0x4bc618 | PTRSUB@0x4bc618, PTRSUB@0x4bc618 |
| pCVar18 | (register, 0x4040, 8) | 0x4bc600 | PTRSUB@0x4bc604, PTRSUB@0x4bc608 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4bbfc4 | CALL@0x4bc364 |
| fStack_dc | (stack, 0xffffffffffffff24, 4) | 0x4bbfc4 | CALL@0x4bc364 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bbcb4 | PTRSUB@0x4bbcb8, PTRSUB@0x4bbcb8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bbef0 | PTRSUB@0x4bbefc, PTRSUB@0x4bbefc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bc040 | PTRSUB@0x4bc044, PTRSUB@0x4bc044 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bc288 | PTRSUB@0x4bc298, PTRSUB@0x4bc298 |
| fVar21 | (unique, 0x10000fd1, 4) | 0x4bc370 | FLOAT_LESS@0x4bc36c, FLOAT_ADD@0x4bc37c, MULTIEQUAL@0x4bc3a0 |
| fVar21 | (unique, 0x10001320, 4) | 0x4bc3a0 | FLOAT_LESS@0x4bc3a0, FLOAT_ADD@0x4bc3b8, FLOAT_ABS@0x4bc40c |
| fVar21 | (register, 0x5000, 4) | 0x4bbb7c | CALL@0x4bc060 |
| fVar21 | (register, 0x5000, 4) | 0x4bc630 | CALL@0x4bc670 |
| fVar21 | (register, 0x5000, 4) | 0x4bc5e4 | MULTIEQUAL@0x4bc630 |
| fVar21 | (register, 0x5000, 4) | 0x4bc33c | FLOAT_DIV@0x4bc33c, FLOAT_LESSEQUAL@0x4bc348 |
| fVar21 | (register, 0x5000, 4) | 0x4bc4ac | FLOAT_MULT@0x4bc4b4 |
| fVar21 | (register, 0x5020, 4) | 0x4bc420 | FLOAT_DIV@0x4bc424, FLOAT_LESSEQUAL@0x4bc438 |
| fVar22 | (unique, 0x10000563, 4) | 0x4bbcb0 | FLOAT_MULT@0x4bbcc8, FLOAT_MULT@0x4bbcdc, MULTIEQUAL@0x4bbfc4 |
| fVar22 | (unique, 0x10000fbd, 4) | 0x4bc0bc | FLOAT_LESS@0x4bc0b8, FLOAT_ADD@0x4bc0c8, MULTIEQUAL@0x4bc0e4 |
| fVar22 | (unique, 0x10000fd6, 4) | 0x4bc0e4 | FLOAT_LESS@0x4bc0e4, FLOAT_ADD@0x4bc0f0, CALLOTHER@0x4bc444 |
| fVar22 | (register, 0x5000, 4) | 0x4bbfc4 | FLOAT_MULT@0x4bbfdc, FLOAT_MULT@0x4bc01c |
| fVar22 | (register, 0x5000, 4) | 0x4bc038 | FLOAT_SUB@0x4bc048 |
| fVar22 | (register, 0x51c0, 4) | 0x4bc0a8 | FLOAT_SUB@0x4bc0b4 |
| fVar23 | (register, 0x5120, 4) | 0x4bc200 | CALLOTHER@0x4bc45c |
| fVar23 | (register, 0x5120, 4) | 0x4bc1e8 | MULTIEQUAL@0x4bc200 |
| fVar23 | (register, 0x5120, 4) | 0x4bc1a8 | MULTIEQUAL@0x4bc1e8, MULTIEQUAL@0x4bc1e8, MULTIEQUAL@0x4bc1e8 |
| fVar24 | (unique, 0x10000684, 4) | 0x4bbfc4 | FLOAT_MULT@0x4bc018, FLOAT_MULT@0x4bc01c, FLOAT_MULT@0x4bc29c, CALL@0x4bc358 |
| fVar24 | (register, 0x5020, 4) | 0x4bc630 | CALL@0x4bc670 |
| fVar24 | (register, 0x5020, 4) | 0x4bc5e4 | MULTIEQUAL@0x4bc630 |
| fVar24 | (register, 0x5020, 4) | 0x4bc43c | FLOAT_MULT@0x4bc440 |
| fVar24 | (register, 0x5180, 4) | 0x4bc444 | CALLOTHER@0x4bc458 |
| fVar25 | (unique, 0x100006d1, 4) | 0x4bbcb0 | FLOAT_MULT@0x4bbd4c, FLOAT_MULT@0x4bbd64 |
| fVar25 | (unique, 0x100006d5, 4) | 0x4bc038 | FLOAT_SUB@0x4bc04c |
| fVar25 | (register, 0x5000, 4) | 0x4bc15c | CALLOTHER@0x4bc304 |
| fVar25 | (register, 0x5000, 4) | 0x4bc34c | CALLOTHER@0x4bc458 |
| fVar26 | (unique, 0x10000fc7, 4) | 0x4bc2b8 | FLOAT_LESS@0x4bc2b4, FLOAT_ADD@0x4bc2c4, MULTIEQUAL@0x4bc2dc |
| fVar26 | (unique, 0x10000fda, 4) | 0x4bc2dc | FLOAT_LESS@0x4bc2dc, FLOAT_ADD@0x4bc2e8, FLOAT_ABS@0x4bc300 |
| X | (register, 0x5100, 4) | 0x4bbfc4 | FLOAT_MULT@0x4bbfdc, FLOAT_MULT@0x4bc014, FLOAT_MULT@0x4bc268, CALL@0x4bc358 |
| fVar32 | (register, 0x5160, 4) | 0x4bbfc4 | FLOAT_MULT@0x4bc014, FLOAT_MULT@0x4bc018, FLOAT_LESSEQUAL@0x4bc030, FLOAT_LESSEQUAL@0x4... |
| fVar33 | (register, 0x5180, 4) | 0x4bbb7c | CALL@0x4bc060 |

### SSA Def-Use Graph

Nodes: 239 | Edges: 713

## Decompiler AST

Nodes: 2251 | Edges: 2250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bbb14 | — |
| block_1 | BlockNode | B1 | 0x4bbb78 | — |
| block_2 | BlockNode | B2 | 0x4bbb6c | — |
| block_3 | BlockNode | B3 | 0x4bbb7c | — |
| block_4 | BlockNode | B4 | 0x4bbb98 | — |
| block_5 | BlockNode | B5 | 0x4bbde4 | — |
| block_6 | BlockNode | B6 | 0x4bbbac | — |
| block_7 | BlockNode | B7 | 0x4bbca8 | — |
| block_8 | BlockNode | B8 | 0x4bbcb0 | — |
| block_9 | BlockNode | B9 | 0x4bbcb4 | — |
| block_10 | BlockNode | B10 | 0x4bbcb4 | — |
| block_11 | BlockNode | B11 | 0x4bbd0c | — |
| block_12 | BlockNode | B12 | 0x4bbd80 | — |
| block_13 | BlockNode | B13 | 0x4bbf88 | — |
| block_14 | BlockNode | B14 | 0x4bbfac | — |
| block_15 | BlockNode | B15 | 0x4bbd8c | — |
| block_16 | BlockNode | B16 | 0x4bbd98 | — |
| block_17 | BlockNode | B17 | 0x4bbdbc | — |
| block_18 | BlockNode | B18 | 0x4bbddc | — |
| block_19 | BlockNode | B19 | 0x4bc620 | — |
| block_20 | BlockNode | B20 | 0x4bc5f8 | — |
| block_21 | BlockNode | B21 | 0x4bc5ec | — |
| block_22 | BlockNode | B22 | 0x4bc600 | — |
| block_23 | BlockNode | B23 | 0x4bc614 | — |
| block_24 | BlockNode | B24 | 0x4bc618 | — |
| block_25 | BlockNode | B25 | 0x4bc5d8 | — |
| block_26 | BlockNode | B26 | 0x4bc5c8 | — |
| block_27 | BlockNode | B27 | 0x4bc5e4 | — |
| block_28 | BlockNode | B28 | 0x4bc5c0 | — |
| block_29 | BlockNode | B29 | 0x4bbe28 | — |
| block_30 | BlockNode | B30 | 0x4bbe3c | — |
| block_31 | BlockNode | B31 | 0x4bbdf8 | — |
| block_32 | BlockNode | B32 | 0x4bbe54 | — |
| block_33 | BlockNode | B33 | 0x4bbef0 | — |
| block_34 | BlockNode | B34 | 0x4bbef0 | — |
| block_35 | BlockNode | B35 | 0x4bbfc4 | — |
| block_36 | BlockNode | B36 | 0x4bc030 | — |
| block_37 | BlockNode | B37 | 0x4bc038 | — |
| block_38 | BlockNode | B38 | 0x4bc040 | — |
| block_39 | BlockNode | B39 | 0x4bc040 | — |
| block_40 | BlockNode | B40 | 0x4bc078 | — |
| block_41 | BlockNode | B41 | 0x4bc08c | — |
| block_42 | BlockNode | B42 | 0x4bc0a8 | — |
| block_43 | BlockNode | B43 | 0x4bc0bc | — |
| block_44 | BlockNode | B44 | 0x4bc0c8 | — |
| block_45 | BlockNode | B45 | 0x4bc0e4 | — |
| block_46 | BlockNode | B46 | 0x4bc0f0 | — |
| block_47 | BlockNode | B47 | 0x4bc0fc | — |
| block_48 | BlockNode | B48 | 0x4bc158 | — |
| block_49 | BlockNode | B49 | 0x4bc15c | — |
| block_50 | BlockNode | B50 | 0x4bc17c | — |
| block_51 | BlockNode | B51 | 0x4bc190 | — |
| block_52 | BlockNode | B52 | 0x4bc1a8 | — |
| block_53 | BlockNode | B53 | 0x4bc1b4 | — |
| block_54 | BlockNode | B54 | 0x4bc1c8 | — |
| block_55 | BlockNode | B55 | 0x4bc1dc | — |
| block_56 | BlockNode | B56 | 0x4bc1e8 | — |
| block_57 | BlockNode | B57 | 0x4bc1f4 | — |
| block_58 | BlockNode | B58 | 0x4bc200 | — |
| block_59 | BlockNode | B59 | 0x4bc288 | — |
| block_60 | BlockNode | B60 | 0x4bc288 | — |
| block_61 | BlockNode | B61 | 0x4bc2b8 | — |
| block_62 | BlockNode | B62 | 0x4bc2c4 | — |
| block_63 | BlockNode | B63 | 0x4bc2d0 | — |
| block_64 | BlockNode | B64 | 0x4bc2dc | — |
| block_65 | BlockNode | B65 | 0x4bc2e8 | — |
| block_66 | BlockNode | B66 | 0x4bc2f4 | — |
| block_67 | BlockNode | B67 | 0x4bc338 | — |
| block_68 | BlockNode | B68 | 0x4bc33c | — |
| block_69 | BlockNode | B69 | 0x4bc348 | — |
| block_70 | BlockNode | B70 | 0x4bc34c | — |
| block_71 | BlockNode | B71 | 0x4bc370 | — |
| block_72 | BlockNode | B72 | 0x4bc37c | — |
| block_73 | BlockNode | B73 | 0x4bc388 | — |
| block_74 | BlockNode | B74 | 0x4bc3a0 | — |
| block_75 | BlockNode | B75 | 0x4bc3b8 | — |
| block_76 | BlockNode | B76 | 0x4bc3d4 | — |
| block_77 | BlockNode | B77 | 0x4bc3e8 | — |
| block_78 | BlockNode | B78 | 0x4bc3f0 | — |
| block_79 | BlockNode | B79 | 0x4bc41c | — |
| block_80 | BlockNode | B80 | 0x4bc420 | — |
| block_81 | BlockNode | B81 | 0x4bc438 | — |
| block_82 | BlockNode | B82 | 0x4bc43c | — |
| block_83 | BlockNode | B83 | 0x4bc444 | — |
| block_84 | BlockNode | B84 | 0x4bc474 | — |
| block_85 | BlockNode | B85 | 0x4bc494 | — |
| block_86 | BlockNode | B86 | 0x4bc4ec | — |
| block_87 | BlockNode | B87 | 0x4bc49c | — |
| block_88 | BlockNode | B88 | 0x4bc4a8 | — |
| block_89 | BlockNode | B89 | 0x4bc4ac | — |
| block_90 | BlockNode | B90 | 0x4bc4c8 | — |
| block_91 | BlockNode | B91 | 0x4bc4d4 | — |
| block_92 | BlockNode | B92 | 0x4bc4e0 | — |
| block_93 | BlockNode | B93 | 0x4bc484 | — |
| block_94 | BlockNode | B94 | 0x4bc504 | — |
| block_95 | BlockNode | B95 | 0x4bc51c | — |
| block_96 | BlockNode | B96 | 0x4bc524 | — |
| block_97 | BlockNode | B97 | 0x4bc53c | — |
| block_98 | BlockNode | B98 | 0x4bc53c | — |
| block_99 | BlockNode | B99 | 0x4bc570 | — |
| block_100 | BlockNode | B100 | 0x4bbdf8 | — |
| block_101 | BlockNode | B101 | 0x4bbdf8 | — |
| block_102 | BlockNode | B102 | 0x4bbdf8 | — |
| block_103 | BlockNode | B103 | 0x4bbdf8 | — |
| block_104 | BlockNode | B104 | 0x4bbdf8 | — |
| block_105 | BlockNode | B105 | 0x4bc5b8 | — |
| block_106 | BlockNode | B106 | 0x4bc624 | — |
| block_107 | BlockNode | B107 | 0x4bc630 | — |
| stmt_0 | StmtNode | load | 0x4bbb48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bbb48 | 1 |
| expr_3 | ExprNode | (unique, 0x1000083d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bbb48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000fdf, 8) (unique, 0x1000083d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bbb48 | 3 |
| expr_7 | ExprNode | (unique, 0x10001324, 8) (unique, 0x10000fdf, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bbb48 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001324, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4bbb54 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4bbb54 | 6 |
| expr_13 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bbb54 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bbb54 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bbb58 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bbb5c | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bbb5c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bbb60 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bbb64 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4bbb68 | 14 |
| expr_29 | ExprNode | None (ram, 0x4bbb78, 1), (register, 0x101, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bbb6c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bbb70 | 16 |
| expr_33 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4bbb74 | 17 |
| expr_35 | ExprNode | None (ram, 0x4bbb7c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bbb78 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4bbb7c | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000086d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bbb7c | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bbb7c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bbb7c | 22 |
| expr_45 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bbb7c | 23 |
| expr_47 | ExprNode | (unique, 0x1000085d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bbb7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000086d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bbb7c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000085d, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bbb88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000054f, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bbb88 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x1000054f, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bbb88 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x1000054f, 2) | — | — |
| stmt_58 | StmtNode | load | 0x4bbb90 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bbb90 | 30 |
| expr_61 | ExprNode | (unique, 0x1000074d, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bbb90 | 31 |
| expr_63 | ExprNode | (unique, 0x10000e5d, 8) (unique, 0x1000074d, 8), (const, 0x1008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bbb90 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e5d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x4bbb94 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4bbb94 | 34 |
| expr_69 | ExprNode | None (ram, 0x4bbde4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4bbb98 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000088d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bbb98 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bbb98 | 37 |
| expr_75 | ExprNode | (unique, 0x1000087d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bbb98 | 38 |
| expr_77 | ExprNode | (unique, 0x1000088d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bbb98 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000087d, 8), (const, 0x16, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bbb9c | 40 |
| expr_81 | ExprNode | (unique, 0x10000551, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bbb9c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x10000551, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bbb9c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x10000551, 2) | — | — |
| stmt_86 | StmtNode | load | 0x4bbba4 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bbba4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000075d, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bbba4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000e75, 8) (unique, 0x1000075d, 8), (const, 0x1008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bbba4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e75, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x4bbba8 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4bbba8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4bbde4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4bbbbc | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bbbbc | 50 |
| expr_101 | ExprNode | (unique, 0x1000079d, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bbbbc | 51 |
| expr_103 | ExprNode | (unique, 0x10000e8d, 8) (unique, 0x1000079d, 8), (const, 0x1248, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bbbbc | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000e8d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4bbbc0 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3ff, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4bbbc8 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bbbc8 | 55 |
| expr_111 | ExprNode | (unique, 0x100007ad, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bbbc8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000ea5, 8) (unique, 0x100007ad, 8), (const, 0x1248, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bbbc8 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ea5, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4bbbd0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x4bbbd4 | 59 |
| expr_119 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bbbd4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bbbd8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4bbbe4 | 62 |
| expr_125 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bbbe4 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4bbbec | 64 |
| expr_129 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bbbec | 65 |
| expr_131 | ExprNode | (unique, 0x100008bd, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bbbec | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008bd, 8), (const, 0x25, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bbbf0 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bbbf0 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4bbbf4 | 69 |
| expr_139 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bbbf4 | 70 |
| expr_141 | ExprNode | (unique, 0x100008cd, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bbbf4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008cd, 8), (const, 0x27, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4bbbf8 | 72 |
| expr_145 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bbbf8 | 73 |
| expr_147 | ExprNode | (unique, 0x100008dd, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bbbf8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008dd, 8), (const, 0x26, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4bbbfc | 75 |
| expr_151 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bbbfc | 76 |
| expr_153 | ExprNode | (unique, 0x1000135c, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x4bbbfc | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000135c, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4bbc00 | 78 |
| expr_157 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bbc00 | 79 |
| expr_159 | ExprNode | (unique, 0x1000136c, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x4bbc00 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000136c, 8), (const, 0x9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bbc04 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b2, 4) (register, 0x4050, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bbc04 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bbc08 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x4068, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bbc08 | 84 |
| expr_169 | ExprNode | (register, 0x4068, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bbc0c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bbc10 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b6, 4) (unique, 0x100001b2, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bbc14 | 87 |
| expr_175 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bbc18 | 88 |
| expr_177 | ExprNode | (register, 0x5100, 4) (unique, 0x100001b6, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bbc1c | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x4048, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bbc1c | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4bbc20 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (ram, 0x331670, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bbc20 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4bbc24 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100008fd, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bbc24 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bbc24 | 95 |
| expr_191 | ExprNode | (unique, 0x100008ed, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bbc24 | 96 |
| expr_193 | ExprNode | (unique, 0x100008fd, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bbc24 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008ed, 8), (const, 0x16, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4bbc30 | 98 |
| expr_197 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bbc30 | 99 |
| expr_199 | ExprNode | (unique, 0x10000905, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bbc30 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000905, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bbc34 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (unique, 0x10000553, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bbc34 | 102 |
| expr_205 | ExprNode | (unique, 0x10000553, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bbc38 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1f8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4bbc3c | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bbc3c | 105 |
| expr_211 | ExprNode | (unique, 0x100007bd, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bbc3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000ebd, 8) (unique, 0x100007bd, 8), (const, 0x1248, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bbc3c | 107 |
| expr_215 | ExprNode | (unique, 0x10001606, 8) (unique, 0x100015fe, 8), (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bbc3c | 108 |
| expr_217 | ExprNode | (unique, 0x100015fe, 8) (unique, 0x10000ebd, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bbc3c | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (unique, 0x10001606, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bbc40 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bbc44 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bbc48 | 112 |
| expr_225 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x40accccd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bbc4c | 113 |
| expr_227 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bbc4c | 114 |
| expr_229 | ExprNode | (unique, 0x1000160e, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bbc4c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x1000160e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bbc50 | 116 |
| expr_233 | ExprNode | (register, 0x5160, 4) (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bbc50 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4bbc54 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x331670, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bbc54 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x125, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bbc54 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4bbc58 | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000092d, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bbc58 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bbc58 | 123 |
| expr_247 | ExprNode | (unique, 0x1000091d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bbc58 | 124 |
| expr_249 | ExprNode | (unique, 0x1000092d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bbc58 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000091d, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4bbc64 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bbc64 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bbc68 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (unique, 0x10000555, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bbc68 | 129 |
| expr_259 | ExprNode | (unique, 0x10000555, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bbc6c | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1f8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4bbc70 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bbc70 | 132 |
| expr_265 | ExprNode | (unique, 0x100007cd, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bbc70 | 133 |
| expr_267 | ExprNode | (unique, 0x10000ed5, 8) (unique, 0x100007cd, 8), (const, 0x1248, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bbc70 | 134 |
| expr_269 | ExprNode | (unique, 0x1000161e, 8) (unique, 0x10001616, 8), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bbc70 | 135 |
| expr_271 | ExprNode | (unique, 0x10001616, 8) (unique, 0x10000ed5, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bbc70 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000161e, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4bbc74 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bbc74 | 138 |
| expr_277 | ExprNode | (unique, 0x10000945, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bbc74 | 139 |
| expr_279 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x10000945, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bbc74 | 140 |
| expr_281 | ExprNode | (unique, 0x1000137c, 8) (unique, 0x1000104f, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bbc74 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000137c, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bbc78 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bbc7c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bbc80 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bbc84 | 145 |
| expr_291 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0xe, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bbc84 | 146 |
| expr_293 | ExprNode | (unique, 0x10001626, 8) (register, 0x4058, 8), (unique, 0x51700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bbc84 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (unique, 0x10001626, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bbc8c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40accccd, 4) | — | — |
| stmt_298 | StmtNode | load | 0x4bbc90 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4bbc94 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bbc94 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bbc98 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (const, 0x3fba9fbf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bbc9c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fba9fbf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bbca0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000095d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bbca0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000105f, 8) (unique, 0x1000095d, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bbca0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000138c, 8) (unique, 0x1000105f, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bbca0 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000138c, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bbca4 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x4bbca8 | 159 |
| expr_319 | ExprNode | None (ram, 0x4bbcac, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bbca8 | 160 |
| expr_321 | ExprNode | (unique, 0x100015ae, 4) (register, 0x5080, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bbca8 | 161 |
| expr_323 | ExprNode | (unique, 0x100015ee, 4) (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bbcac | 162 |
| expr_325 | ExprNode | (unique, 0x100015b2, 4) (register, 0x5120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bbcac | 163 |
| expr_327 | ExprNode | (unique, 0x100015f2, 4) (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bbcb0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bbcb0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000563, 4) (unique, 0x100015ae, 4), (unique, 0x100015b2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bbcb0 | 166 |
| expr_333 | ExprNode | (unique, 0x100006d1, 4) (unique, 0x100015ee, 4), (unique, 0x100015f2, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x4bbcb4 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bbcb4 | 168 |
| expr_337 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000157e, 8), (unique, 0x10001586, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bbcb4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000157e, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bbcb4 | 170 |
| expr_341 | ExprNode | (unique, 0x10001586, 8) (unique, 0x1000162e, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bbcb4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000162e, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4bbcb8 | 172 |
| expr_345 | ExprNode | (unique, 0x100004a8, 4) (const, 0x1b1, 4), (unique, 0x1000139c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4bbcb8 | 173 |
| expr_347 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bbcb8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000975, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bbcb8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000097d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bbcb8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000106f, 8) (unique, 0x10000975, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bbcb8 | 177 |
| expr_355 | ExprNode | (unique, 0x10001077, 8) (unique, 0x1000097d, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bbcb8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000139c, 8) (unique, 0x1000106f, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bbcb8 | 179 |
| expr_359 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001077, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bbcc8 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (unique, 0x10000563, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bbccc | 181 |
| expr_363 | ExprNode | (unique, 0x100001be, 4) (unique, 0x100000b2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bbccc | 182 |
| expr_365 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5040, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bbcd0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000038c, 4) (unique, 0x10000260, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bbcd0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000260, 4) (register, 0x5060, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bbcd4 | 185 |
| expr_371 | ExprNode | (unique, 0x100001c2, 4) (unique, 0x100001be, 4), (const, 0x3e000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bbcd8 | 186 |
| expr_373 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000038c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bbcd8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000390, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bbcdc | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000563, 4), (register, 0x5100, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bbcdc | 189 |
| expr_379 | ExprNode | (unique, 0x100001c6, 4) (unique, 0x100001c2, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bbce0 | 190 |
| expr_381 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x10000390, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bbce4 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (unique, 0x100004a8, 4), (unique, 0x100001c6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bbce8 | 192 |
| expr_385 | ExprNode | (unique, 0x100004ac, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bbcec | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bbcec | 194 |
| expr_389 | ExprNode | (unique, 0x100004b0, 4) (unique, 0x100004ac, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bbcf0 | 195 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bbb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bbb48 | (unique, 0x1000083d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bbb48 | (unique, 0x10000fdf, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x0, 8)) | (unique, 0x10000fdf, 8) | (unique, 0x1000083d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bbb48 | (unique, 0x10001324, 8) = ptrsub((unique, 0x10000fdf, 8), (const, 0x0, 8)) | (unique, 0x10001324, 8) | (unique, 0x10000fdf, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bbb48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001324, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001324, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4bbb54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x4bbb54 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x4bbb54 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x4bbb54 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 9 | 0x4bbb58 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 10 | 0x4bbb5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4bbb5c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x4bbb60 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x4bbb64 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4bbb68 | if ((register, 0x101, 1)) goto (ram, 0x4bbb78, 1) |  | (ram, 0x4bbb78, 1), (register, 0x101, 1) | inferred |
| 15 | 0x4bbb6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x4bbb70 | (register, 0x5180, 4) = float_div((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4bbb74 | branch((ram, 0x4bbb7c, 1)) |  | (ram, 0x4bbb7c, 1) | inferred |
| 18 | 0x4bbb78 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 19 | 0x4bbb7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000086d, 8) | exact |
| 20 | 0x4bbb7c | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x4bbb7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4bbb7c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 23 | 0x4bbb7c | (unique, 0x1000085d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000085d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x4bbb7c | (unique, 0x1000086d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bbb7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000085d, 8), (const, 0x14, 8) | inferred |
| 26 | 0x4bbb88 | (unique, 0x1000054f, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x1000054f, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 27 | 0x4bbb88 | (register, 0x4048, 8) = int_zext((unique, 0x1000054f, 2)) | (register, 0x4048, 8) | (unique, 0x1000054f, 2) | inferred |
| 28 | 0x4bbb88 | (register, 0x4048, 8) = int_zext((unique, 0x1000054f, 2)) | (register, 0x4048, 8) | (unique, 0x1000054f, 2) | inferred |
| 29 | 0x4bbb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4bbb90 | (unique, 0x1000074d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000074d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 31 | 0x4bbb90 | (unique, 0x10000e5d, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x1008, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x1000074d, 8), (const, 0x1008, 8) | inferred |
| 32 | 0x4bbb90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000e5d, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e5d, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4bbb94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4bbb94 | if ((unique, 0x31600, 1)) goto (ram, 0x4bbde4, 1) |  | (ram, 0x4bbde4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4bbb98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000088d, 8) | exact |
| 36 | 0x4bbb98 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 37 | 0x4bbb98 | (unique, 0x1000087d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000087d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 38 | 0x4bbb98 | (unique, 0x1000088d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4bbb98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000087d, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000087d, 8), (const, 0x16, 8) | inferred |
| 40 | 0x4bbb9c | (unique, 0x10000551, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000551, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 41 | 0x4bbb9c | (register, 0x4050, 8) = int_zext((unique, 0x10000551, 2)) | (register, 0x4050, 8) | (unique, 0x10000551, 2) | inferred |
| 42 | 0x4bbb9c | (register, 0x4050, 8) = int_zext((unique, 0x10000551, 2)) | (register, 0x4050, 8) | (unique, 0x10000551, 2) | inferred |
| 43 | 0x4bbba4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4bbba4 | (unique, 0x1000075d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000075d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 45 | 0x4bbba4 | (unique, 0x10000e75, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x1008, 8)) | (unique, 0x10000e75, 8) | (unique, 0x1000075d, 8), (const, 0x1008, 8) | inferred |
| 46 | 0x4bbba4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000e75, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e75, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4bbba8 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bbba8 | if ((unique, 0x31600, 1)) goto (ram, 0x4bbde4, 1) |  | (ram, 0x4bbde4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x4bbbbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x4bbbbc | (unique, 0x1000079d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000079d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 51 | 0x4bbbbc | (unique, 0x10000e8d, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x1248, 8)) | (unique, 0x10000e8d, 8) | (unique, 0x1000079d, 8), (const, 0x1248, 8) | inferred |
| 52 | 0x4bbbbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000e8d, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000e8d, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4bbbc0 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 54 | 0x4bbbc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x4bbbc8 | (unique, 0x100007ad, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007ad, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 56 | 0x4bbbc8 | (unique, 0x10000ea5, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x1248, 8)) | (unique, 0x10000ea5, 8) | (unique, 0x100007ad, 8), (const, 0x1248, 8) | inferred |
| 57 | 0x4bbbc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000ea5, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ea5, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4bbbd0 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xe, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xe, 8) | inferred |
| 59 | 0x4bbbd4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x4bbbd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4bbbd8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 62 | 0x4bbbe4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x4bbbe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 64 | 0x4bbbec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x4bbbec | (unique, 0x100008bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008bd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 66 | 0x4bbbec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008bd, 8), (const, 0x25, 8) | inferred |
| 67 | 0x4bbbf0 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 68 | 0x4bbbf0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 69 | 0x4bbbf4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x4bbbf4 | (unique, 0x100008cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008cd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 71 | 0x4bbbf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008cd, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008cd, 8), (const, 0x27, 8) | inferred |
| 72 | 0x4bbbf8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x4bbbf8 | (unique, 0x100008dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008dd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 74 | 0x4bbbf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008dd, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008dd, 8), (const, 0x26, 8) | inferred |
| 75 | 0x4bbbfc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x4bbbfc | (unique, 0x1000135c, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x1000135c, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 77 | 0x4bbbfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000135c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000135c, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4bbc00 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x4bbc00 | (unique, 0x1000136c, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x1000136c, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 80 | 0x4bbc00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000136c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000136c, 8), (const, 0x9, 8) | inferred |
| 81 | 0x4bbc04 | (unique, 0x100001b2, 4) = int2float((register, 0x4050, 4)) | (unique, 0x100001b2, 4) | (register, 0x4050, 4) | inferred |
| 82 | 0x4bbc04 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 83 | 0x4bbc08 | (register, 0x5000, 4) = int2float((register, 0x4068, 4)) | (register, 0x5000, 4) | (register, 0x4068, 4) | inferred |
| 84 | 0x4bbc08 | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 85 | 0x4bbc0c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 86 | 0x4bbc10 | (unique, 0x100001b6, 4) = float_mult((unique, 0x100001b2, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100001b6, 4) | (unique, 0x100001b2, 4), (const, 0x3c23d70a, 4) | inferred |
| 87 | 0x4bbc14 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x4bbc18 | (register, 0x5100, 4) = float_mult((unique, 0x100001b6, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (unique, 0x100001b6, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x4bbc1c | (register, 0x5120, 4) = int2float((register, 0x4048, 4)) | (register, 0x5120, 4) | (register, 0x4048, 4) | inferred |
| 90 | 0x4bbc1c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 91 | 0x4bbc20 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x4bbc20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 93 | 0x4bbc24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008fd, 8) | exact |
| 94 | 0x4bbc24 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 95 | 0x4bbc24 | (unique, 0x100008ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008ed, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 96 | 0x4bbc24 | (unique, 0x100008fd, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4bbc24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008ed, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008ed, 8), (const, 0x16, 8) | inferred |
| 98 | 0x4bbc30 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x4bbc30 | (unique, 0x10000905, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000905, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 100 | 0x4bbc30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000905, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000905, 8), (const, 0x28, 8) | inferred |
| 101 | 0x4bbc34 | (register, 0x4050, 8) = int_zext((unique, 0x10000553, 2)) | (register, 0x4050, 8) | (unique, 0x10000553, 2) | inferred |
| 102 | 0x4bbc34 | (unique, 0x10000553, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000553, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 103 | 0x4bbc38 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 104 | 0x4bbc3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x4bbc3c | (unique, 0x100007bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007bd, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 106 | 0x4bbc3c | (unique, 0x10000ebd, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x1248, 8)) | (unique, 0x10000ebd, 8) | (unique, 0x100007bd, 8), (const, 0x1248, 8) | inferred |
| 107 | 0x4bbc3c | (unique, 0x10001606, 8) = (unique, 0x100015fe, 8) + (register, 0x4050, 8) | (unique, 0x10001606, 8) | (unique, 0x100015fe, 8), (register, 0x4050, 8) | exact |
| 108 | 0x4bbc3c | (unique, 0x100015fe, 8) = cast((unique, 0x10000ebd, 8)) | (unique, 0x100015fe, 8) | (unique, 0x10000ebd, 8) | inferred |
| 109 | 0x4bbc3c | (unique, 0xe300, 8) = cast((unique, 0x10001606, 8)) | (unique, 0xe300, 8) | (unique, 0x10001606, 8) | inferred |
| 110 | 0x4bbc40 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 111 | 0x4bbc44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 112 | 0x4bbc48 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 113 | 0x4bbc4c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 114 | 0x4bbc4c | (unique, 0x1000160e, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (unique, 0x1000160e, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 115 | 0x4bbc4c | (register, 0x4000, 8) = cast((unique, 0x1000160e, 8)) | (register, 0x4000, 8) | (unique, 0x1000160e, 8) | inferred |
| 116 | 0x4bbc50 | (register, 0x5160, 4) = int2float((register, 0x4048, 4)) | (register, 0x5160, 4) | (register, 0x4048, 4) | inferred |
| 117 | 0x4bbc50 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 118 | 0x4bbc54 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x4bbc54 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x125, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x125, 4) | inferred |
| 120 | 0x4bbc54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 121 | 0x4bbc58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000092d, 8) | exact |
| 122 | 0x4bbc58 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 123 | 0x4bbc58 | (unique, 0x1000091d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000091d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 124 | 0x4bbc58 | (unique, 0x1000092d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4bbc58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000091d, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000091d, 8), (const, 0x14, 8) | inferred |
| 126 | 0x4bbc64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x4bbc64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 128 | 0x4bbc68 | (register, 0x4048, 8) = int_zext((unique, 0x10000555, 2)) | (register, 0x4048, 8) | (unique, 0x10000555, 2) | inferred |
| 129 | 0x4bbc68 | (unique, 0x10000555, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000555, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 130 | 0x4bbc6c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 131 | 0x4bbc70 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x4bbc70 | (unique, 0x100007cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007cd, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 133 | 0x4bbc70 | (unique, 0x10000ed5, 8) = ptrsub((unique, 0x100007cd, 8), (const, 0x1248, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x100007cd, 8), (const, 0x1248, 8) | inferred |
| 134 | 0x4bbc70 | (unique, 0x1000161e, 8) = (unique, 0x10001616, 8) + (register, 0x4048, 8) | (unique, 0x1000161e, 8) | (unique, 0x10001616, 8), (register, 0x4048, 8) | exact |
| 135 | 0x4bbc70 | (unique, 0x10001616, 8) = cast((unique, 0x10000ed5, 8)) | (unique, 0x10001616, 8) | (unique, 0x10000ed5, 8) | inferred |
| 136 | 0x4bbc70 | (unique, 0xe300, 8) = cast((unique, 0x1000161e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000161e, 8) | inferred |
| 137 | 0x4bbc74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4bbc74 | (unique, 0x10000945, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4bbc74 | (unique, 0x1000104f, 8) = ptrsub((unique, 0x10000945, 8), (const, 0x0, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10000945, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4bbc74 | (unique, 0x1000137c, 8) = ptrsub((unique, 0x1000104f, 8), (const, 0x0, 8)) | (unique, 0x1000137c, 8) | (unique, 0x1000104f, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4bbc74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000137c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000137c, 8), (const, 0x18, 8) | inferred |
| 142 | 0x4bbc78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 143 | 0x4bbc7c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 144 | 0x4bbc80 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 145 | 0x4bbc84 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 146 | 0x4bbc84 | (unique, 0x10001626, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (unique, 0x10001626, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 147 | 0x4bbc84 | (register, 0x4050, 8) = cast((unique, 0x10001626, 8)) | (register, 0x4050, 8) | (unique, 0x10001626, 8) | inferred |
| 148 | 0x4bbc8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 149 | 0x4bbc90 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 150 | 0x4bbc94 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x4bbc94 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 152 | 0x4bbc98 | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (const, 0x3fba9fbf, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (const, 0x3fba9fbf, 4) | inferred |
| 153 | 0x4bbc9c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3fba9fbf, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fba9fbf, 4) | inferred |
| 154 | 0x4bbca0 | (unique, 0x1000095d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000095d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4bbca0 | (unique, 0x1000105f, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x0, 8)) | (unique, 0x1000105f, 8) | (unique, 0x1000095d, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4bbca0 | (unique, 0x1000138c, 8) = ptrsub((unique, 0x1000105f, 8), (const, 0x0, 8)) | (unique, 0x1000138c, 8) | (unique, 0x1000105f, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4bbca0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000138c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000138c, 8), (const, 0x8, 8) | inferred |
| 158 | 0x4bbca4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 159 | 0x4bbca8 | if ((register, 0x108, 1)) goto (ram, 0x4bbcac, 1) |  | (ram, 0x4bbcac, 1), (register, 0x108, 1) | inferred |
| 160 | 0x4bbca8 | (unique, 0x100015ae, 4) = copy((register, 0x5080, 4)) | (unique, 0x100015ae, 4) | (register, 0x5080, 4) | inferred |
| 161 | 0x4bbca8 | (unique, 0x100015ee, 4) = copy((register, 0x5020, 4)) | (unique, 0x100015ee, 4) | (register, 0x5020, 4) | inferred |
| 162 | 0x4bbcac | (unique, 0x100015b2, 4) = copy((register, 0x5120, 4)) | (unique, 0x100015b2, 4) | (register, 0x5120, 4) | inferred |
| 163 | 0x4bbcac | (unique, 0x100015f2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100015f2, 4) | (register, 0x5000, 4) | inferred |
| 164 | 0x4bbcb0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4bbcb0 | (unique, 0x10000563, 4) = phi((unique, 0x100015ae, 4), (unique, 0x100015b2, 4)) | (unique, 0x10000563, 4) | (unique, 0x100015ae, 4), (unique, 0x100015b2, 4) | inferred |
| 166 | 0x4bbcb0 | (unique, 0x100006d1, 4) = phi((unique, 0x100015ee, 4), (unique, 0x100015f2, 4)) | (unique, 0x100006d1, 4) | (unique, 0x100015ee, 4), (unique, 0x100015f2, 4) | inferred |
| 167 | 0x4bbcb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 168 | 0x4bbcb4 | (unique, 0x3b500, 8) = phi((unique, 0x1000157e, 8), (unique, 0x10001586, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000157e, 8), (unique, 0x10001586, 8) | inferred |
| 169 | 0x4bbcb4 | (unique, 0x1000157e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000157e, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x4bbcb4 | (unique, 0x10001586, 8) = copy((unique, 0x1000162e, 8)) | (unique, 0x10001586, 8) | (unique, 0x1000162e, 8) | inferred |
| 171 | 0x4bbcb4 | (unique, 0x1000162e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000162e, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x4bbcb8 | (unique, 0x100004a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a8, 4) | (const, 0x1b1, 4), (unique, 0x1000139c, 8) | exact |
| 173 | 0x4bbcb8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x4bbcb8 | (unique, 0x10000975, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4bbcb8 | (unique, 0x1000097d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000097d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4bbcb8 | (unique, 0x1000106f, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x0, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10000975, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4bbcb8 | (unique, 0x10001077, 8) = ptrsub((unique, 0x1000097d, 8), (const, 0x0, 8)) | (unique, 0x10001077, 8) | (unique, 0x1000097d, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4bbcb8 | (unique, 0x1000139c, 8) = ptrsub((unique, 0x1000106f, 8), (const, 0x0, 8)) | (unique, 0x1000139c, 8) | (unique, 0x1000106f, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4bbcb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001077, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001077, 8), (const, 0x4, 8) | inferred |
| 180 | 0x4bbcc8 | (register, 0x5080, 4) = float_mult((register, 0x5140, 4), (unique, 0x10000563, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (unique, 0x10000563, 4) | inferred |
| 181 | 0x4bbccc | (unique, 0x100001be, 4) = int2float((unique, 0x100000b2, 4)) | (unique, 0x100001be, 4) | (unique, 0x100000b2, 4) | inferred |
| 182 | 0x4bbccc | (unique, 0x100000b2, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000b2, 4) | (register, 0x5040, 2) | inferred |
| 183 | 0x4bbcd0 | (unique, 0x1000038c, 4) = int2float((unique, 0x10000260, 4)) | (unique, 0x1000038c, 4) | (unique, 0x10000260, 4) | inferred |
| 184 | 0x4bbcd0 | (unique, 0x10000260, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000260, 4) | (register, 0x5060, 2) | inferred |
| 185 | 0x4bbcd4 | (unique, 0x100001c2, 4) = float_mult((unique, 0x100001be, 4), (const, 0x3e000000, 4)) | (unique, 0x100001c2, 4) | (unique, 0x100001be, 4), (const, 0x3e000000, 4) | inferred |
| 186 | 0x4bbcd8 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000038c, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000038c, 4), (const, 0x3e000000, 4) | inferred |
| 187 | 0x4bbcd8 | (unique, 0x10000390, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (unique, 0x10000390, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 188 | 0x4bbcdc | (unique, 0x176400, 4) = float_mult((unique, 0x10000563, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (unique, 0x10000563, 4), (register, 0x5100, 4) | inferred |
| 189 | 0x4bbcdc | (unique, 0x100001c6, 4) = float_add((unique, 0x100001c2, 4), (unique, 0x176400, 4)) | (unique, 0x100001c6, 4) | (unique, 0x100001c2, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x4bbce0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x10000390, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x10000390, 4) | inferred |
| 191 | 0x4bbce4 | (register, 0x5080, 4) = float_sub((unique, 0x100004a8, 4), (unique, 0x100001c6, 4)) | (register, 0x5080, 4) | (unique, 0x100004a8, 4), (unique, 0x100001c6, 4) | inferred |
| 192 | 0x4bbce8 | (unique, 0x100004ac, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x100004ac, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 193 | 0x4bbcec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x4bbcec | (unique, 0x100004b0, 4) = float_add((unique, 0x100004ac, 4), (unique, 0x176400, 4)) | (unique, 0x100004b0, 4) | (unique, 0x100004ac, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x4bbcf0 | (register, 0x5160, 4) = float_sqrt((unique, 0x100004b0, 4)) | (register, 0x5160, 4) | (unique, 0x100004b0, 4) | inferred |
| 196 | 0x4bbd00 | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x5160, 4) | inferred |
| 197 | 0x4bbd08 | if ((register, 0x100, 1)) goto (ram, 0x4bbd8c, 1) |  | (ram, 0x4bbd8c, 1), (register, 0x100, 1) | inferred |
| 198 | 0x4bbd0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000099d, 8) | exact |
| 199 | 0x4bbd0c | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 200 | 0x4bbd0c | (unique, 0x1000098d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000098d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 201 | 0x4bbd0c | (unique, 0x1000099d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000099d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4bbd0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000098d, 8), (const, 0x16, 8) | inferred |
| 203 | 0x4bbd10 | (unique, 0x100004b8, 4) = int2float((register, 0x4098, 4)) | (unique, 0x100004b8, 4) | (register, 0x4098, 4) | inferred |
| 204 | 0x4bbd10 | (register, 0x4098, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4098, 4) | (unique, 0x4ab00, 1) | inferred |
| 205 | 0x4bbd14 | (register, 0x50e0, 4) = int2float((register, 0x40e0, 4)) | (register, 0x50e0, 4) | (register, 0x40e0, 4) | inferred |
| 206 | 0x4bbd14 | (register, 0x40e0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40e0, 4) | (unique, 0x4ab00, 1) | inferred |
| 207 | 0x4bbd18 | (unique, 0x100004bc, 4) = float_mult((unique, 0x100004b8, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100004bc, 4) | (unique, 0x100004b8, 4), (const, 0x3c23d70a, 4) | inferred |
| 208 | 0x4bbd1c | (register, 0x4058, 8) = int_zext((unique, 0x1000056a, 2)) | (register, 0x4058, 8) | (unique, 0x1000056a, 2) | inferred |
| 209 | 0x4bbd1c | (unique, 0x1000056a, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000056a, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 210 | 0x4bbd20 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1f8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1f8, 8) | inferred |
| 211 | 0x4bbd24 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 212 | 0x4bbd24 | (unique, 0x100007dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007dd, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 213 | 0x4bbd24 | (unique, 0x10000eed, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x1248, 8)) | (unique, 0x10000eed, 8) | (unique, 0x100007dd, 8), (const, 0x1248, 8) | inferred |
| 214 | 0x4bbd24 | (unique, 0x1000163e, 8) = (unique, 0x10001636, 8) + (register, 0x4058, 8) | (unique, 0x1000163e, 8) | (unique, 0x10001636, 8), (register, 0x4058, 8) | exact |
| 215 | 0x4bbd24 | (unique, 0x10001636, 8) = cast((unique, 0x10000eed, 8)) | (unique, 0x10001636, 8) | (unique, 0x10000eed, 8) | inferred |
| 216 | 0x4bbd24 | (unique, 0xe300, 8) = cast((unique, 0x1000163e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000163e, 8) | inferred |
| 217 | 0x4bbd28 | (register, 0x4060, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 218 | 0x4bbd2c | (unique, 0x1000051e, 4) = int2float((register, 0x40c0, 4)) | (unique, 0x1000051e, 4) | (register, 0x40c0, 4) | inferred |
| 219 | 0x4bbd2c | (register, 0x40c0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40c0, 4) | (unique, 0x4ab00, 1) | inferred |
| 220 | 0x4bbd30 | (register, 0x5220, 4) = float_mult((unique, 0x100004bc, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (unique, 0x100004bc, 4), (register, 0x50e0, 4) | inferred |
| 221 | 0x4bbd34 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe, 8) | inferred |
| 222 | 0x4bbd34 | (unique, 0x10001646, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (unique, 0x10001646, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 223 | 0x4bbd34 | (register, 0x4058, 8) = cast((unique, 0x10001646, 8)) | (register, 0x4058, 8) | (unique, 0x10001646, 8) | inferred |
| 224 | 0x4bbd38 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 225 | 0x4bbd38 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 226 | 0x4bbd3c | (unique, 0x10000522, 4) = float_mult((unique, 0x1000051e, 4), (const, 0x3c23d70a, 4)) | (unique, 0x10000522, 4) | (unique, 0x1000051e, 4), (const, 0x3c23d70a, 4) | inferred |
| 227 | 0x4bbd40 | (register, 0x5240, 4) = float_mult((unique, 0x10000522, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (unique, 0x10000522, 4), (register, 0x50e0, 4) | inferred |
| 228 | 0x4bbd44 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 229 | 0x4bbd4c | (register, 0x50e0, 4) = float_mult((register, 0x5220, 4), (unique, 0x100006d1, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x100006d1, 4) | inferred |
| 230 | 0x4bbd50 | (unique, 0x100004c4, 4) = int2float((unique, 0x10000450, 4)) | (unique, 0x100004c4, 4) | (unique, 0x10000450, 4) | inferred |
| 231 | 0x4bbd50 | (unique, 0x10000450, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000450, 4) | (register, 0x50c0, 2) | inferred |
| 232 | 0x4bbd54 | (unique, 0x199c00, 4) = float_mult((unique, 0x100004c4, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100004c4, 4), (const, 0x3e000000, 4) | inferred |
| 233 | 0x4bbd54 | (unique, 0x100004c8, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (unique, 0x100004c8, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 234 | 0x4bbd58 | (register, 0x50e0, 4) = int_sext((register, 0x5200, 2)) | (register, 0x50e0, 4) | (register, 0x5200, 2) | inferred |
| 235 | 0x4bbd5c | (register, 0x50e0, 4) = int2float((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 236 | 0x4bbd60 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e000000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3e000000, 4) | inferred |
| 237 | 0x4bbd64 | (unique, 0x176400, 4) = float_mult((unique, 0x100006d1, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (unique, 0x100006d1, 4), (register, 0x5240, 4) | inferred |
| 238 | 0x4bbd64 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x4bbd68 | (unique, 0x10000394, 4) = float_sub((unique, 0x100004c8, 4), (unique, 0x10000390, 4)) | (unique, 0x10000394, 4) | (unique, 0x100004c8, 4), (unique, 0x10000390, 4) | inferred |
| 240 | 0x4bbd6c | (unique, 0x100001ca, 4) = float_sub((register, 0x5020, 4), (unique, 0x100001c6, 4)) | (unique, 0x100001ca, 4) | (register, 0x5020, 4), (unique, 0x100001c6, 4) | inferred |
| 241 | 0x4bbd70 | (register, 0x5020, 4) = float_mult((unique, 0x10000394, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (unique, 0x10000394, 4), (register, 0x50a0, 4) | inferred |
| 242 | 0x4bbd74 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x100001ca, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x100001ca, 4) | inferred |
| 243 | 0x4bbd74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x4bbd7c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 245 | 0x4bbd7c | if ((unique, 0x2b00, 1)) goto (ram, 0x4bbf88, 1) |  | (ram, 0x4bbf88, 1), (unique, 0x2b00, 1) | inferred |
| 246 | 0x4bbd84 | (register, 0x100, 1) = float_lessequal((const, 0x41000000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x41000000, 4), (register, 0x5160, 4) | inferred |
| 247 | 0x4bbd88 | if ((register, 0x100, 1)) goto (ram, 0x4bbf88, 1) |  | (ram, 0x4bbf88, 1), (register, 0x100, 1) | inferred |
| 248 | 0x4bbd90 | (register, 0x4000, 1) = (ram, 0x4b1188, 8)((unique, 0x1000164e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4b1188, 8), (unique, 0x1000164e, 8), (register, 0x4008, 8) | inferred |
| 249 | 0x4bbd90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a5, 4) | inferred |
| 250 | 0x4bbd90 | (unique, 0x1000164e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000164e, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x4bbd94 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 252 | 0x4bbd94 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bbe28, 1) |  | (ram, 0x4bbe28, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x4bbd98 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x4bbd98 | (unique, 0x100009b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009b5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 255 | 0x4bbd98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009b5, 8), (const, 0x2a, 8) | inferred |
| 256 | 0x4bbdb8 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 257 | 0x4bbdbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x4bbdbc | (unique, 0x100009c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009c5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 259 | 0x4bbdbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c5, 8), (const, 0x90, 8) | inferred |
| 260 | 0x4bbdc4 | (unique, 0x22f00, 1) = (unique, 0x4ab00, 1) + (const, 0xdc, 1) | (unique, 0x22f00, 1) | (unique, 0x4ab00, 1), (const, 0xdc, 1) | exact |
| 261 | 0x4bbdc8 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 262 | 0x4bbdc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbcc, 4) | inferred |
| 263 | 0x4bbdc8 | (unique, 0x100009d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009d5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 264 | 0x4bbdc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009d5, 8), (const, 0x2a, 8) | inferred |
| 265 | 0x4bbdcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x4bbdcc | (unique, 0x100009e5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4bbdcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e5, 8), (const, 0x18, 8) | inferred |
| 268 | 0x4bbdd0 | (unique, 0x100009f5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4bbdd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009f5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f5, 8), (const, 0x8, 8) | inferred |
| 270 | 0x4bbdd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 271 | 0x4bbdd8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4bbddc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 273 | 0x4bbddc | (unique, 0x1000158e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000158e, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x4bbddc | (unique, 0x10001596, 8) = copy((unique, 0x10001656, 8)) | (unique, 0x10001596, 8) | (unique, 0x10001656, 8) | inferred |
| 275 | 0x4bbddc | (unique, 0x10001656, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001656, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x4bbde8 | *((register, 0x4018, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4) | exact |
| 277 | 0x4bbde8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbaf, 4) | inferred |
| 278 | 0x4bbdec | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 279 | 0x4bbdec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb2, 4) | inferred |
| 280 | 0x4bbdf0 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 281 | 0x4bbdf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb5, 4) | inferred |
| 282 | 0x4bbdf4 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 283 | 0x4bbdf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb9, 4) | inferred |
| 284 | 0x4bbdf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 285 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 286 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 287 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 288 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 290 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 292 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 293 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 294 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 295 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 296 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 297 | 0x4bbe24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 298 | 0x4bbe24 | return  |  | (const, 0x0, 8) | inferred |
| 299 | 0x4bbe28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a1d, 8) | exact |
| 300 | 0x4bbe28 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 301 | 0x4bbe28 | (unique, 0x10000a0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a0d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 302 | 0x4bbe28 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4bbe28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a0d, 8), (const, 0x14, 8) | inferred |
| 304 | 0x4bbe2c | (unique, 0x10000585, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000585, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 305 | 0x4bbe2c | (register, 0x4048, 8) = int_zext((unique, 0x10000585, 2)) | (register, 0x4048, 8) | (unique, 0x10000585, 2) | inferred |
| 306 | 0x4bbe2c | (register, 0x4048, 8) = int_zext((unique, 0x10000585, 2)) | (register, 0x4048, 8) | (unique, 0x10000585, 2) | inferred |
| 307 | 0x4bbe34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x4bbe34 | (unique, 0x1000076d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000076d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 309 | 0x4bbe34 | (unique, 0x10000f05, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x1008, 8)) | (unique, 0x10000f05, 8) | (unique, 0x1000076d, 8), (const, 0x1008, 8) | inferred |
| 310 | 0x4bbe34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f05, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f05, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 311 | 0x4bbe38 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4bbe38 | if ((unique, 0x31600, 1)) goto (ram, 0x4bbf68, 1) |  | (ram, 0x4bbf68, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x4bbe3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a3d, 8) | exact |
| 314 | 0x4bbe3c | (unique, 0x10000a2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a2d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 315 | 0x4bbe3c | (unique, 0x10000a3d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a3d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4bbe3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a2d, 8), (const, 0x16, 8) | inferred |
| 317 | 0x4bbe40 | (register, 0x4050, 8) = int_zext((unique, 0x10000587, 2)) | (register, 0x4050, 8) | (unique, 0x10000587, 2) | inferred |
| 318 | 0x4bbe40 | (unique, 0x10000587, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000587, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 319 | 0x4bbe44 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 320 | 0x4bbe4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x4bbe4c | (unique, 0x1000077d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000077d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 322 | 0x4bbe4c | (unique, 0x10000f1d, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x1008, 8)) | (unique, 0x10000f1d, 8) | (unique, 0x1000077d, 8), (const, 0x1008, 8) | inferred |
| 323 | 0x4bbe4c | (unique, 0x1000166e, 8) = (unique, 0x10001666, 8) + (register, 0x4050, 8) | (unique, 0x1000166e, 8) | (unique, 0x10001666, 8), (register, 0x4050, 8) | exact |
| 324 | 0x4bbe4c | (unique, 0x10001666, 8) = cast((unique, 0x10000f1d, 8)) | (unique, 0x10001666, 8) | (unique, 0x10000f1d, 8) | inferred |
| 325 | 0x4bbe4c | (unique, 0xc200, 8) = cast((unique, 0x1000166e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000166e, 8) | inferred |
| 326 | 0x4bbe50 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4bbe50 | if ((unique, 0x31600, 1)) goto (ram, 0x4bbf68, 1) |  | (ram, 0x4bbf68, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x4bbe5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 329 | 0x4bbe5c | (unique, 0x100007ed, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007ed, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 330 | 0x4bbe5c | (unique, 0x10000f35, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x1248, 8)) | (unique, 0x10000f35, 8) | (unique, 0x100007ed, 8), (const, 0x1248, 8) | inferred |
| 331 | 0x4bbe5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000f35, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f35, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 332 | 0x4bbe60 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x4bbe60 | (unique, 0x10000a55, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a55, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 334 | 0x4bbe60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a55, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a55, 8), (const, 0x27, 8) | inferred |
| 335 | 0x4bbe64 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 336 | 0x4bbe6c | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 337 | 0x4bbe70 | (register, 0x5100, 4) = int2float((register, 0x4050, 4)) | (register, 0x5100, 4) | (register, 0x4050, 4) | inferred |
| 338 | 0x4bbe70 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 339 | 0x4bbe74 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x4bbe74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x310, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x310, 4) | inferred |
| 341 | 0x4bbe78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a75, 8) | exact |
| 342 | 0x4bbe78 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 343 | 0x4bbe78 | (unique, 0x10000a65, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a65, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 344 | 0x4bbe78 | (unique, 0x10000a75, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a75, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 345 | 0x4bbe78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a65, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a65, 8), (const, 0x14, 8) | inferred |
| 346 | 0x4bbe7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a8d, 8) | exact |
| 347 | 0x4bbe7c | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 348 | 0x4bbe7c | (unique, 0x10000a7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a7d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 349 | 0x4bbe7c | (unique, 0x10000a8d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a8d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4bbe7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a7d, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a7d, 8), (const, 0x16, 8) | inferred |
| 351 | 0x4bbe84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 352 | 0x4bbe88 | (register, 0x4048, 8) = int_zext((unique, 0x10000589, 2)) | (register, 0x4048, 8) | (unique, 0x10000589, 2) | inferred |
| 353 | 0x4bbe88 | (unique, 0x10000589, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000589, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 354 | 0x4bbe8c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 355 | 0x4bbe90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 356 | 0x4bbe90 | (unique, 0x100007fd, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007fd, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 357 | 0x4bbe90 | (unique, 0x10000f4d, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x1248, 8)) | (unique, 0x10000f4d, 8) | (unique, 0x100007fd, 8), (const, 0x1248, 8) | inferred |
| 358 | 0x4bbe90 | (unique, 0x1000167e, 8) = (unique, 0x10001676, 8) + (register, 0x4048, 8) | (unique, 0x1000167e, 8) | (unique, 0x10001676, 8), (register, 0x4048, 8) | exact |
| 359 | 0x4bbe90 | (unique, 0x10001676, 8) = cast((unique, 0x10000f4d, 8)) | (unique, 0x10001676, 8) | (unique, 0x10000f4d, 8) | inferred |
| 360 | 0x4bbe90 | (unique, 0xe300, 8) = cast((unique, 0x1000167e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000167e, 8) | inferred |
| 361 | 0x4bbe94 | (register, 0x4058, 8) = int_zext((unique, 0x1000058b, 2)) | (register, 0x4058, 8) | (unique, 0x1000058b, 2) | inferred |
| 362 | 0x4bbe94 | (unique, 0x1000058b, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000058b, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 363 | 0x4bbe98 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1f8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1f8, 8) | inferred |
| 364 | 0x4bbe9c | (register, 0x4060, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 365 | 0x4bbea0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 366 | 0x4bbea0 | (unique, 0x1000080d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000080d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 367 | 0x4bbea0 | (unique, 0x10000f65, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x1248, 8)) | (unique, 0x10000f65, 8) | (unique, 0x1000080d, 8), (const, 0x1248, 8) | inferred |
| 368 | 0x4bbea0 | (unique, 0x1000168e, 8) = (unique, 0x10001686, 8) + (register, 0x4058, 8) | (unique, 0x1000168e, 8) | (unique, 0x10001686, 8), (register, 0x4058, 8) | exact |
| 369 | 0x4bbea0 | (unique, 0x10001686, 8) = cast((unique, 0x10000f65, 8)) | (unique, 0x10001686, 8) | (unique, 0x10000f65, 8) | inferred |
| 370 | 0x4bbea0 | (unique, 0xe300, 8) = cast((unique, 0x1000168e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000168e, 8) | inferred |
| 371 | 0x4bbea8 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe, 8) | inferred |
| 372 | 0x4bbea8 | (unique, 0x10001696, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (unique, 0x10001696, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 373 | 0x4bbea8 | (register, 0x4060, 8) = cast((unique, 0x10001696, 8)) | (register, 0x4060, 8) | (unique, 0x10001696, 8) | inferred |
| 374 | 0x4bbeac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x4bbeac | (unique, 0x10000aa5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aa5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4bbeac | (unique, 0x100010ef, 8) = ptrsub((unique, 0x10000aa5, 8), (const, 0x0, 8)) | (unique, 0x100010ef, 8) | (unique, 0x10000aa5, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4bbeac | (unique, 0x100013b4, 8) = ptrsub((unique, 0x100010ef, 8), (const, 0x0, 8)) | (unique, 0x100013b4, 8) | (unique, 0x100010ef, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4bbeac | (unique, 0xc200, 8) = ptrsub((unique, 0x100013b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013b4, 8), (const, 0x18, 8) | inferred |
| 379 | 0x4bbeb0 | (unique, 0x1000153c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000153c, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 380 | 0x4bbeb0 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 381 | 0x4bbeb0 | (unique, 0x4ab00, 1) = subpiece((unique, 0x1000153c, 2), (const, 0x0, 4)) | (unique, 0x4ab00, 1) | (unique, 0x1000153c, 2), (const, 0x0, 4) | inferred |
| 382 | 0x4bbeb4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 383 | 0x4bbeb8 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 384 | 0x4bbeb8 | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 385 | 0x4bbebc | (unique, 0x100016a6, 8) = (unique, 0x1000169e, 8) + (const, 0x9, 8) | (unique, 0x100016a6, 8) | (unique, 0x1000169e, 8), (const, 0x9, 8) | exact |
| 386 | 0x4bbebc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x4bbebc | (unique, 0x1000169e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000169e, 8) | (register, 0x4060, 8) | inferred |
| 388 | 0x4bbebc | (unique, 0xbc00, 8) = cast((unique, 0x100016a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100016a6, 8) | inferred |
| 389 | 0x4bbec0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 390 | 0x4bbec4 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 391 | 0x4bbec4 | (register, 0x4050, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 392 | 0x4bbec8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 393 | 0x4bbecc | (register, 0x5080, 4) = int2float((register, 0x4068, 4)) | (register, 0x5080, 4) | (register, 0x4068, 4) | inferred |
| 394 | 0x4bbecc | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 395 | 0x4bbed0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 396 | 0x4bbed4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4bbed8 | (register, 0x50a0, 4) = int2float((register, 0x4060, 4)) | (register, 0x50a0, 4) | (register, 0x4060, 4) | inferred |
| 398 | 0x4bbed8 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 399 | 0x4bbedc | (unique, 0x100016ae, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100016ae, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 400 | 0x4bbedc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 401 | 0x4bbedc | (unique, 0xbc00, 8) = cast((unique, 0x100016ae, 8)) | (unique, 0xbc00, 8) | (unique, 0x100016ae, 8) | inferred |
| 402 | 0x4bbee0 | (unique, 0x100016b6, 8) = (register, 0x4050, 8) + (const, 0x9, 8) | (unique, 0x100016b6, 8) | (register, 0x4050, 8), (const, 0x9, 8) | exact |
| 403 | 0x4bbee0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 404 | 0x4bbee0 | (unique, 0xbc00, 8) = cast((unique, 0x100016b6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100016b6, 8) | inferred |
| 405 | 0x4bbeec | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x4bbef0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 407 | 0x4bbef0 | (unique, 0x3b500, 8) = phi((unique, 0x1000156e, 8), (unique, 0x10001576, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000156e, 8), (unique, 0x10001576, 8) | inferred |
| 408 | 0x4bbef0 | (unique, 0x1000156e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000156e, 8) | (unique, 0x23700, 8) | inferred |
| 409 | 0x4bbef0 | (unique, 0x10001576, 8) = copy((unique, 0x100016be, 8)) | (unique, 0x10001576, 8) | (unique, 0x100016be, 8) | inferred |
| 410 | 0x4bbef0 | (unique, 0x100016be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100016be, 8) | (unique, 0x23700, 8) | inferred |
| 411 | 0x4bbef4 | (unique, 0x1000039c, 4) = int2float((unique, 0x10000274, 4)) | (unique, 0x1000039c, 4) | (unique, 0x10000274, 4) | inferred |
| 412 | 0x4bbef4 | (unique, 0x10000274, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000274, 4) | (register, 0x5060, 2) | inferred |
| 413 | 0x4bbef8 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000039c, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000039c, 4), (const, 0x3e000000, 4) | inferred |
| 414 | 0x4bbef8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x4bbefc | (unique, 0x100003a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a0, 4) | (const, 0x1b1, 4), (unique, 0x100013c4, 8) | exact |
| 416 | 0x4bbefc | (unique, 0x10000526, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000526, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 417 | 0x4bbefc | (unique, 0x10000acd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 418 | 0x4bbefc | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 419 | 0x4bbefc | (unique, 0x100010ff, 8) = ptrsub((unique, 0x10000acd, 8), (const, 0x0, 8)) | (unique, 0x100010ff, 8) | (unique, 0x10000acd, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4bbefc | (unique, 0x10001107, 8) = ptrsub((unique, 0x10000ad5, 8), (const, 0x0, 8)) | (unique, 0x10001107, 8) | (unique, 0x10000ad5, 8), (const, 0x0, 8) | inferred |
| 421 | 0x4bbefc | (unique, 0x100013c4, 8) = ptrsub((unique, 0x100010ff, 8), (const, 0x0, 8)) | (unique, 0x100013c4, 8) | (unique, 0x100010ff, 8), (const, 0x0, 8) | inferred |
| 422 | 0x4bbefc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001107, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001107, 8), (const, 0x4, 8) | inferred |
| 423 | 0x4bbf08 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 424 | 0x4bbf08 | (unique, 0x10000ae5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000ae5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 425 | 0x4bbf08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ae5, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae5, 8), (const, 0x25, 8) | inferred |
| 426 | 0x4bbf0c | (register, 0x50e0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50e0, 4) | (register, 0x4050, 4) | inferred |
| 427 | 0x4bbf0c | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 428 | 0x4bbf10 | (unique, 0x100001d2, 4) = int2float((unique, 0x100000ca, 4)) | (unique, 0x100001d2, 4) | (unique, 0x100000ca, 4) | inferred |
| 429 | 0x4bbf10 | (unique, 0x100000ca, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000ca, 4) | (register, 0x5040, 2) | inferred |
| 430 | 0x4bbf14 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x4bbf14 | (unique, 0x10000af5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000af5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 432 | 0x4bbf14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000af5, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000af5, 8), (const, 0x26, 8) | inferred |
| 433 | 0x4bbf18 | (unique, 0x100001d6, 4) = float_mult((unique, 0x100001d2, 4), (const, 0x3e000000, 4)) | (unique, 0x100001d6, 4) | (unique, 0x100001d2, 4), (const, 0x3e000000, 4) | inferred |
| 434 | 0x4bbf1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 435 | 0x4bbf1c | (unique, 0x100001da, 4) = float_add((unique, 0x100001d6, 4), (unique, 0x176400, 4)) | (unique, 0x100001da, 4) | (unique, 0x100001d6, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x4bbf20 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000526, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000526, 4) | inferred |
| 437 | 0x4bbf24 | (unique, 0x100004cc, 4) = int2float((register, 0x4060, 4)) | (unique, 0x100004cc, 4) | (register, 0x4060, 4) | inferred |
| 438 | 0x4bbf24 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 439 | 0x4bbf28 | (unique, 0x100001de, 4) = float_sub((unique, 0x100001da, 4), (unique, 0x100003a0, 4)) | (unique, 0x100001de, 4) | (unique, 0x100001da, 4), (unique, 0x100003a0, 4) | inferred |
| 440 | 0x4bbf2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x4bbf30 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 442 | 0x4bbf34 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 443 | 0x4bbf38 | (unique, 0x100004d0, 4) = float_mult((unique, 0x100004cc, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100004d0, 4) | (unique, 0x100004cc, 4), (const, 0x3c23d70a, 4) | inferred |
| 444 | 0x4bbf3c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3c23d70a, 4) | inferred |
| 445 | 0x4bbf40 | (unique, 0x1000052a, 4) = int2float((register, 0x4058, 4)) | (unique, 0x1000052a, 4) | (register, 0x4058, 4) | inferred |
| 446 | 0x4bbf40 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 447 | 0x4bbf44 | (unique, 0x100003a4, 4) = int2float((register, 0x4050, 4)) | (unique, 0x100003a4, 4) | (register, 0x4050, 4) | inferred |
| 448 | 0x4bbf44 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 449 | 0x4bbf48 | (unique, 0x176400, 4) = float_mult((unique, 0x100001de, 4), (unique, 0x100001de, 4)) | (unique, 0x176400, 4) | (unique, 0x100001de, 4), (unique, 0x100001de, 4) | inferred |
| 450 | 0x4bbf48 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x4bbf4c | (register, 0x5100, 4) = float_mult((register, 0x5080, 4), (unique, 0x1000052a, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (unique, 0x1000052a, 4) | inferred |
| 452 | 0x4bbf50 | (unique, 0x1000052e, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000052a, 4)) | (unique, 0x1000052e, 4) | (register, 0x50a0, 4), (unique, 0x1000052a, 4) | inferred |
| 453 | 0x4bbf54 | (register, 0x5080, 4) = float_mult((unique, 0x100004d0, 4), (unique, 0x100003a4, 4)) | (register, 0x5080, 4) | (unique, 0x100004d0, 4), (unique, 0x100003a4, 4) | inferred |
| 454 | 0x4bbf58 | (register, 0x5160, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4) | inferred |
| 455 | 0x4bbf5c | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (unique, 0x100003a4, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x100003a4, 4) | inferred |
| 456 | 0x4bbf64 | branch((ram, 0x4bbfc4, 1)) |  | (ram, 0x4bbfc4, 1) | inferred |
| 457 | 0x4bbf6c | *((register, 0x4018, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4) | exact |
| 458 | 0x4bbf6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb56, 4) | inferred |
| 459 | 0x4bbf70 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 460 | 0x4bbf70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb59, 4) | inferred |
| 461 | 0x4bbf78 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 462 | 0x4bbf78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5e, 4) | inferred |
| 463 | 0x4bbf80 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 464 | 0x4bbf80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb64, 4) | inferred |
| 465 | 0x4bbf88 | (unique, 0x100003a8, 4) = float_mult((unique, 0x10000394, 4), (unique, 0x10000394, 4)) | (unique, 0x100003a8, 4) | (unique, 0x10000394, 4), (unique, 0x10000394, 4) | inferred |
| 466 | 0x4bbf90 | (unique, 0x176400, 4) = float_mult((unique, 0x100001ca, 4), (unique, 0x100001ca, 4)) | (unique, 0x176400, 4) | (unique, 0x100001ca, 4), (unique, 0x100001ca, 4) | inferred |
| 467 | 0x4bbf90 | (unique, 0x100001e2, 4) = float_add((unique, 0x100003a8, 4), (unique, 0x176400, 4)) | (unique, 0x100001e2, 4) | (unique, 0x100003a8, 4), (unique, 0x176400, 4) | inferred |
| 468 | 0x4bbf98 | (unique, 0x100001e6, 4) = float_sqrt((unique, 0x100001e2, 4)) | (unique, 0x100001e6, 4) | (unique, 0x100001e2, 4) | inferred |
| 469 | 0x4bbf9c | (unique, 0x100001ea, 4) = float_mult((register, 0x5160, 4), (unique, 0x100001e6, 4)) | (unique, 0x100001ea, 4) | (register, 0x5160, 4), (unique, 0x100001e6, 4) | inferred |
| 470 | 0x4bbfa0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (unique, 0x100001ea, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100001ea, 4) | inferred |
| 471 | 0x4bbfa8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f333333, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 472 | 0x4bbfa8 | if ((unique, 0x2800, 1)) goto (ram, 0x4bbd8c, 1) |  | (ram, 0x4bbd8c, 1), (unique, 0x2800, 1) | inferred |
| 473 | 0x4bbfac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 474 | 0x4bbfb0 | if ((register, 0x108, 1)) goto (ram, 0x4bbd8c, 1) |  | (ram, 0x4bbd8c, 1), (register, 0x108, 1) | inferred |
| 475 | 0x4bbfc4 | (register, 0x4050, 8) = int_right((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 476 | 0x4bbfc4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 477 | 0x4bbfc4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 478 | 0x4bbfc4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 479 | 0x4bbfc4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000563, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000563, 4) | inferred |
| 480 | 0x4bbfc4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 481 | 0x4bbfc4 | (unique, 0x10000684, 4) = phi((unique, 0x1000052e, 4), (register, 0x5100, 4)) | (unique, 0x10000684, 4) | (unique, 0x1000052e, 4), (register, 0x5100, 4) | inferred |
| 482 | 0x4bbfc4 | (stack, 0xffffffffffffff20, 4) = phi((register, 0x5020, 4), (register, 0x5240, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 483 | 0x4bbfc4 | (stack, 0xffffffffffffff24, 4) = phi((register, 0x5080, 4), (register, 0x5220, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 484 | 0x4bbfc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 485 | 0x4bbfc8 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 486 | 0x4bbfd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x4bbfd0 | (unique, 0x1000078d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000078d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 488 | 0x4bbfd0 | (unique, 0x10000f7d, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x1248, 8)) | (unique, 0x10000f7d, 8) | (unique, 0x1000078d, 8), (const, 0x1248, 8) | inferred |
| 489 | 0x4bbfd0 | (unique, 0x100016ce, 8) = (unique, 0x100016c6, 8) + (register, 0x4050, 8) | (unique, 0x100016ce, 8) | (unique, 0x100016c6, 8), (register, 0x4050, 8) | exact |
| 490 | 0x4bbfd0 | (unique, 0x100016c6, 8) = cast((unique, 0x10000f7d, 8)) | (unique, 0x100016c6, 8) | (unique, 0x10000f7d, 8) | inferred |
| 491 | 0x4bbfd0 | (unique, 0xc200, 8) = cast((unique, 0x100016ce, 8)) | (unique, 0xc200, 8) | (unique, 0x100016ce, 8) | inferred |
| 492 | 0x4bbfd4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 493 | 0x4bbfdc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 494 | 0x4bbfe0 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 495 | 0x4bbfe0 | (unique, 0x100016d6, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (unique, 0x100016d6, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 496 | 0x4bbfe0 | (register, 0x4040, 8) = cast((unique, 0x100016d6, 8)) | (register, 0x4040, 8) | (unique, 0x100016d6, 8) | inferred |
| 497 | 0x4bbfe4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 498 | 0x4bbfe4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 499 | 0x4bbfe8 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 108 | **Edges:** 160

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbb14\n0x4bbb68"]
    BB1["Block 1\n0x4bbb78\n0x4bbb78"]
    BB2["Block 2\n0x4bbb6c\n0x4bbb74"]
    BB3["Block 3\n0x4bbb7c\n0x4bbb94"]
    BB4["Block 4\n0x4bbb98\n0x4bbba8"]
    BB5["Block 5\n0x4bbde4\n0x4bbe24"]
    BB6["Block 6\n0x4bbbac\n0x4bbca8"]
    BB7["Block 7\n0x4bbca8\n0x4bbcac"]
    BB8["Block 8\n0x4bbcb0\n0x4bbcb4"]
    BB9["Block 9\n0x4bbcb4\n0x4bbcb4"]
    BB10["Block 10\n0x4bbcb4\n0x4bbd08"]
    BB11["Block 11\n0x4bbd0c\n0x4bbd7c"]
    BB12["Block 12\n0x4bbd80\n0x4bbd88"]
    BB13["Block 13\n0x4bbf88\n0x4bbfa8"]
    BB14["Block 14\n0x4bbfac\n0x4bbfb0"]
    BB15["Block 15\n0x4bbd8c\n0x4bbd94"]
    BB16["Block 16\n0x4bbd98\n0x4bbdb8"]
    BB17["Block 17\n0x4bbdbc\n0x4bbddc"]
    BB18["Block 18\n0x4bbddc\n0x4bbddc"]
    BB19["Block 19\n0x4bc620\n0x4bc620"]
    BB20["Block 20\n0x4bc5f8\n0x4bc5fc"]
    BB21["Block 21\n0x4bc5ec\n0x4bc5f4"]
    BB22["Block 22\n0x4bc600\n0x4bc614"]
    BB23["Block 23\n0x4bc614\n0x4bc614"]
    BB24["Block 24\n0x4bc618\n0x4bc61c"]
    BB25["Block 25\n0x4bc5d8\n0x4bc5e0"]
    BB26["Block 26\n0x4bc5c8\n0x4bc5d4"]
    BB27["Block 27\n0x4bc5e4\n0x4bc5e8"]
    BB28["Block 28\n0x4bc5c0\n0x4bc5c4"]
    BB29["Block 29\n0x4bbe28\n0x4bbe38"]
    BB30["Block 30\n0x4bbe3c\n0x4bbe50"]
    BB31["Block 31\n0x4bbdf8\n0x4bbf84"]
    BB32["Block 32\n0x4bbe54\n0x4bbef0"]
    BB33["Block 33\n0x4bbef0\n0x4bbef0"]
    BB34["Block 34\n0x4bbef0\n0x4bbf64"]
    BB35["Block 35\n0x4bbfc4\n0x4bc030"]
    BB36["Block 36\n0x4bc030\n0x4bc034"]
    BB37["Block 37\n0x4bc038\n0x4bc040"]
    BB38["Block 38\n0x4bc040\n0x4bc040"]
    BB39["Block 39\n0x4bc040\n0x4bc074"]
    BB40["Block 40\n0x4bc078\n0x4bc088"]
    BB41["Block 41\n0x4bc08c\n0x4bc0a4"]
    BB42["Block 42\n0x4bc0a8\n0x4bc0bc"]
    BB43["Block 43\n0x4bc0bc\n0x4bc0bc"]
    BB44["Block 44\n0x4bc0c8\n0x4bc0d0"]
    BB45["Block 45\n0x4bc0e4\n0x4bc0e4"]
    BB46["Block 46\n0x4bc0f0\n0x4bc0f8"]
    BB47["Block 47\n0x4bc0fc\n0x4bc158"]
    BB48["Block 48\n0x4bc158\n0x4bc158"]
    BB49["Block 49\n0x4bc15c\n0x4bc178"]
    BB50["Block 50\n0x4bc17c\n0x4bc18c"]
    BB51["Block 51\n0x4bc190\n0x4bc1a4"]
    BB52["Block 52\n0x4bc1a8\n0x4bc1b0"]
    BB53["Block 53\n0x4bc1b4\n0x4bc1c4"]
    BB54["Block 54\n0x4bc1c8\n0x4bc1d8"]
    BB55["Block 55\n0x4bc1dc\n0x4bc1e4"]
    BB56["Block 56\n0x4bc1e8\n0x4bc1f0"]
    BB57["Block 57\n0x4bc1f4\n0x4bc1fc"]
    BB58["Block 58\n0x4bc200\n0x4bc288"]
    BB59["Block 59\n0x4bc288\n0x4bc288"]
    BB60["Block 60\n0x4bc288\n0x4bc2b8"]
    BB61["Block 61\n0x4bc2b8\n0x4bc2b8"]
    BB62["Block 62\n0x4bc2c4\n0x4bc2cc"]
    BB63["Block 63\n0x4bc2d0\n0x4bc2dc"]
    BB64["Block 64\n0x4bc2dc\n0x4bc2dc"]
    BB65["Block 65\n0x4bc2e8\n0x4bc2f0"]
    BB66["Block 66\n0x4bc2f4\n0x4bc338"]
    BB67["Block 67\n0x4bc338\n0x4bc338"]
    BB68["Block 68\n0x4bc33c\n0x4bc348"]
    BB69["Block 69\n0x4bc348\n0x4bc348"]
    BB70["Block 70\n0x4bc34c\n0x4bc370"]
    BB71["Block 71\n0x4bc370\n0x4bc370"]
    BB72["Block 72\n0x4bc37c\n0x4bc384"]
    BB73["Block 73\n0x4bc388\n0x4bc3a0"]
    BB74["Block 74\n0x4bc3a0\n0x4bc3a0"]
    BB75["Block 75\n0x4bc3b8\n0x4bc3c0"]
    BB76["Block 76\n0x4bc3d4\n0x4bc3e4"]
    BB77["Block 77\n0x4bc3e8\n0x4bc3ec"]
    BB78["Block 78\n0x4bc3f0\n0x4bc41c"]
    BB79["Block 79\n0x4bc41c\n0x4bc41c"]
    BB80["Block 80\n0x4bc420\n0x4bc438"]
    BB81["Block 81\n0x4bc438\n0x4bc438"]
    BB82["Block 82\n0x4bc43c\n0x4bc440"]
    BB83["Block 83\n0x4bc444\n0x4bc470"]
    BB84["Block 84\n0x4bc474\n0x4bc480"]
    BB85["Block 85\n0x4bc494\n0x4bc498"]
    BB86["Block 86\n0x4bc4ec\n0x4bc500"]
    BB87["Block 87\n0x4bc49c\n0x4bc4a8"]
    BB88["Block 88\n0x4bc4a8\n0x4bc4a8"]
    BB89["Block 89\n0x4bc4ac\n0x4bc4c4"]
    BB90["Block 90\n0x4bc4c8\n0x4bc4d0"]
    BB91["Block 91\n0x4bc4d4\n0x4bc4dc"]
    BB92["Block 92\n0x4bc4e0\n0x4bc4e8"]
    BB93["Block 93\n0x4bc484\n0x4bc490"]
    BB94["Block 94\n0x4bc504\n0x4bc518"]
    BB95["Block 95\n0x4bc51c\n0x4bc520"]
    BB96["Block 96\n0x4bc524\n0x4bc53c"]
    BB97["Block 97\n0x4bc53c\n0x4bc53c"]
    BB98["Block 98\n0x4bc53c\n0x4bc56c"]
    BB99["Block 99\n0x4bc570\n0x4bc594"]
    BB100["Block 100\n0x4bbdf8\n0x4bc5b4"]
    BB101["Block 101\n0x4bbdf8\n0x4bbe24"]
    BB102["Block 102\n0x4bbdf8\n0x4bbe24"]
    BB103["Block 103\n0x4bbdf8\n0x4bbe24"]
    BB104["Block 104\n0x4bbdf8\n0x4bbe24"]
    BB105["Block 105\n0x4bc5b8\n0x4bc5bc"]
    BB106["Block 106\n0x4bc624\n0x4bc62c"]
    BB107["Block 107\n0x4bc630\n0x4bc670"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"switch case"| BB105
    BB16 -->|"switch case"| BB29
    BB16 -->|"switch case"| BB28
    BB16 -->|"switch case"| BB26
    BB16 -->|"switch case"| BB25
    BB16 -->|"switch case"| BB21
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB106
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB107
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB107
    BB28 -->|"fallthrough"| BB106
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB104
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB104
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB45
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB61
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB64
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB71
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB74
    BB76 -->|"branch false"| BB83
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB83
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"branch false"| BB93
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB94
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB94
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB104
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB104
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB104
    BB99 -->|"branch false"| BB104
    BB99 -->|"branch true"| BB104
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbb14 | 0x4bbb68 | 0 | 2 |
| 1 | 0x4bbb78 | 0x4bbb78 | 1 | 1 |
| 2 | 0x4bbb6c | 0x4bbb74 | 1 | 1 |
| 3 | 0x4bbb7c | 0x4bbb94 | 2 | 2 |
| 4 | 0x4bbb98 | 0x4bbba8 | 1 | 2 |
| 5 | 0x4bbde4 | 0x4bbe24 | 2 | 0 |
| 6 | 0x4bbbac | 0x4bbca8 | 1 | 2 |
| 7 | 0x4bbca8 | 0x4bbcac | 1 | 1 |
| 8 | 0x4bbcb0 | 0x4bbcb4 | 2 | 2 |
| 9 | 0x4bbcb4 | 0x4bbcb4 | 1 | 1 |
| 10 | 0x4bbcb4 | 0x4bbd08 | 2 | 2 |
| 11 | 0x4bbd0c | 0x4bbd7c | 1 | 2 |
| 12 | 0x4bbd80 | 0x4bbd88 | 1 | 2 |
| 13 | 0x4bbf88 | 0x4bbfa8 | 2 | 2 |
| 14 | 0x4bbfac | 0x4bbfb0 | 1 | 2 |
| 15 | 0x4bbd8c | 0x4bbd94 | 4 | 2 |
| 16 | 0x4bbd98 | 0x4bbdb8 | 1 | 9 |
| 17 | 0x4bbdbc | 0x4bbddc | 1 | 2 |
| 18 | 0x4bbddc | 0x4bbddc | 1 | 1 |
| 19 | 0x4bc620 | 0x4bc620 | 1 | 1 |
| 20 | 0x4bc5f8 | 0x4bc5fc | 1 | 1 |
| 21 | 0x4bc5ec | 0x4bc5f4 | 1 | 1 |
| 22 | 0x4bc600 | 0x4bc614 | 2 | 2 |
| 23 | 0x4bc614 | 0x4bc614 | 1 | 1 |
| 24 | 0x4bc618 | 0x4bc61c | 4 | 1 |
| 25 | 0x4bc5d8 | 0x4bc5e0 | 1 | 1 |
| 26 | 0x4bc5c8 | 0x4bc5d4 | 1 | 1 |
| 27 | 0x4bc5e4 | 0x4bc5e8 | 2 | 1 |
| 28 | 0x4bc5c0 | 0x4bc5c4 | 1 | 1 |
| 29 | 0x4bbe28 | 0x4bbe38 | 2 | 2 |
| 30 | 0x4bbe3c | 0x4bbe50 | 1 | 2 |
| 31 | 0x4bbdf8 | 0x4bbf84 | 2 | 0 |
| 32 | 0x4bbe54 | 0x4bbef0 | 1 | 2 |
| 33 | 0x4bbef0 | 0x4bbef0 | 1 | 1 |
| 34 | 0x4bbef0 | 0x4bbf64 | 2 | 1 |
| 35 | 0x4bbfc4 | 0x4bc030 | 2 | 2 |
| 36 | 0x4bc030 | 0x4bc034 | 1 | 1 |
| 37 | 0x4bc038 | 0x4bc040 | 2 | 2 |
| 38 | 0x4bc040 | 0x4bc040 | 1 | 1 |
| 39 | 0x4bc040 | 0x4bc074 | 2 | 2 |
| 40 | 0x4bc078 | 0x4bc088 | 1 | 2 |
| 41 | 0x4bc08c | 0x4bc0a4 | 1 | 1 |
| 42 | 0x4bc0a8 | 0x4bc0bc | 3 | 1 |
| 43 | 0x4bc0bc | 0x4bc0bc | 2 | 2 |
| 44 | 0x4bc0c8 | 0x4bc0d0 | 1 | 1 |
| 45 | 0x4bc0e4 | 0x4bc0e4 | 2 | 2 |
| 46 | 0x4bc0f0 | 0x4bc0f8 | 1 | 1 |
| 47 | 0x4bc0fc | 0x4bc158 | 1 | 2 |
| 48 | 0x4bc158 | 0x4bc158 | 1 | 1 |
| 49 | 0x4bc15c | 0x4bc178 | 2 | 2 |
| 50 | 0x4bc17c | 0x4bc18c | 1 | 2 |
| 51 | 0x4bc190 | 0x4bc1a4 | 1 | 1 |
| 52 | 0x4bc1a8 | 0x4bc1b0 | 3 | 2 |
| 53 | 0x4bc1b4 | 0x4bc1c4 | 1 | 2 |
| 54 | 0x4bc1c8 | 0x4bc1d8 | 1 | 2 |
| 55 | 0x4bc1dc | 0x4bc1e4 | 1 | 1 |
| 56 | 0x4bc1e8 | 0x4bc1f0 | 4 | 2 |
| 57 | 0x4bc1f4 | 0x4bc1fc | 1 | 1 |
| 58 | 0x4bc200 | 0x4bc288 | 2 | 2 |
| 59 | 0x4bc288 | 0x4bc288 | 1 | 1 |
| 60 | 0x4bc288 | 0x4bc2b8 | 2 | 1 |
| 61 | 0x4bc2b8 | 0x4bc2b8 | 2 | 2 |
| 62 | 0x4bc2c4 | 0x4bc2cc | 1 | 1 |
| 63 | 0x4bc2d0 | 0x4bc2dc | 1 | 1 |
| 64 | 0x4bc2dc | 0x4bc2dc | 2 | 2 |
| 65 | 0x4bc2e8 | 0x4bc2f0 | 1 | 1 |
| 66 | 0x4bc2f4 | 0x4bc338 | 1 | 2 |
| 67 | 0x4bc338 | 0x4bc338 | 1 | 1 |
| 68 | 0x4bc33c | 0x4bc348 | 2 | 2 |
| 69 | 0x4bc348 | 0x4bc348 | 1 | 1 |
| 70 | 0x4bc34c | 0x4bc370 | 2 | 1 |
| 71 | 0x4bc370 | 0x4bc370 | 2 | 2 |
| 72 | 0x4bc37c | 0x4bc384 | 1 | 1 |
| 73 | 0x4bc388 | 0x4bc3a0 | 1 | 1 |
| 74 | 0x4bc3a0 | 0x4bc3a0 | 2 | 2 |
| 75 | 0x4bc3b8 | 0x4bc3c0 | 1 | 1 |
| 76 | 0x4bc3d4 | 0x4bc3e4 | 1 | 2 |
| 77 | 0x4bc3e8 | 0x4bc3ec | 1 | 2 |
| 78 | 0x4bc3f0 | 0x4bc41c | 1 | 2 |
| 79 | 0x4bc41c | 0x4bc41c | 1 | 1 |
| 80 | 0x4bc420 | 0x4bc438 | 2 | 2 |
| 81 | 0x4bc438 | 0x4bc438 | 1 | 1 |
| 82 | 0x4bc43c | 0x4bc440 | 2 | 1 |
| 83 | 0x4bc444 | 0x4bc470 | 3 | 2 |
| 84 | 0x4bc474 | 0x4bc480 | 1 | 2 |
| 85 | 0x4bc494 | 0x4bc498 | 2 | 2 |
| 86 | 0x4bc4ec | 0x4bc500 | 1 | 1 |
| 87 | 0x4bc49c | 0x4bc4a8 | 1 | 2 |
| 88 | 0x4bc4a8 | 0x4bc4a8 | 1 | 1 |
| 89 | 0x4bc4ac | 0x4bc4c4 | 2 | 2 |
| 90 | 0x4bc4c8 | 0x4bc4d0 | 1 | 2 |
| 91 | 0x4bc4d4 | 0x4bc4dc | 1 | 2 |
| 92 | 0x4bc4e0 | 0x4bc4e8 | 1 | 1 |
| 93 | 0x4bc484 | 0x4bc490 | 1 | 1 |
| 94 | 0x4bc504 | 0x4bc518 | 6 | 2 |
| 95 | 0x4bc51c | 0x4bc520 | 1 | 2 |
| 96 | 0x4bc524 | 0x4bc53c | 1 | 2 |
| 97 | 0x4bc53c | 0x4bc53c | 1 | 1 |
| 98 | 0x4bc53c | 0x4bc56c | 2 | 2 |
| 99 | 0x4bc570 | 0x4bc594 | 1 | 2 |
| 100 | 0x4bbdf8 | 0x4bc5b4 | 1 | 0 |
| 101 | 0x4bbdf8 | 0x4bbe24 | 1 | 0 |
| 102 | 0x4bbdf8 | 0x4bbe24 | 1 | 0 |
| 103 | 0x4bbdf8 | 0x4bbe24 | 1 | 0 |
| 104 | 0x4bbdf8 | 0x4bbe24 | 1 | 0 |
| 105 | 0x4bc5b8 | 0x4bc5bc | 1 | 1 |
| 106 | 0x4bc624 | 0x4bc62c | 3 | 1 |
| 107 | 0x4bc630 | 0x4bc670 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbb14\n0x4bbb6b"]
    BB1["Block 1\n0x4bbb6c\n0x4bbb77"]
    BB2["Block 2\n0x4bbb78\n0x4bbb7b"]
    BB3["Block 3\n0x4bbb7c\n0x4bbb97"]
    BB4["Block 4\n0x4bbb98\n0x4bbbab"]
    BB5["Block 5\n0x4bbbac\n0x4bbd0b"]
    BB6["Block 6\n0x4bbd0c\n0x4bbd7f"]
    BB7["Block 7\n0x4bbd80\n0x4bbd8b"]
    BB8["Block 8\n0x4bbd8c\n0x4bbd97"]
    BB9["Block 9\n0x4bbd98\n0x4bbda7"]
    BB10["Block 10\n0x4bbda8\n0x4bbdb7"]
    BB11["Block 11\n0x4bbdb8\n0x4bbdbb"]
    BB12["Block 12\n0x4bbdbc\n0x4bbde3"]
    BB13["Block 13\n0x4bbde4\n0x4bbdf7"]
    BB14["Block 14\n0x4bbdf8\n0x4bbe27"]
    BB15["Block 15\n0x4bbe28\n0x4bbe3b"]
    BB16["Block 16\n0x4bbe3c\n0x4bbe53"]
    BB17["Block 17\n0x4bbe54\n0x4bbf67"]
    BB18["Block 18\n0x4bbf68\n0x4bbf87"]
    BB19["Block 19\n0x4bbf88\n0x4bbfab"]
    BB20["Block 20\n0x4bbfac\n0x4bbfb3"]
    BB21["Block 21\n0x4bbfb4\n0x4bbfc3"]
    BB22["Block 22\n0x4bbfc4\n0x4bc077"]
    BB23["Block 23\n0x4bc078\n0x4bc08b"]
    BB24["Block 24\n0x4bc08c\n0x4bc0a7"]
    BB25["Block 25\n0x4bc0a8\n0x4bc0bf"]
    BB26["Block 26\n0x4bc0c0\n0x4bc0c7"]
    BB27["Block 27\n0x4bc0c8\n0x4bc0d3"]
    BB28["Block 28\n0x4bc0d4\n0x4bc0e7"]
    BB29["Block 29\n0x4bc0e8\n0x4bc0ef"]
    BB30["Block 30\n0x4bc0f0\n0x4bc0fb"]
    BB31["Block 31\n0x4bc0fc\n0x4bc17b"]
    BB32["Block 32\n0x4bc17c\n0x4bc18f"]
    BB33["Block 33\n0x4bc190\n0x4bc1a7"]
    BB34["Block 34\n0x4bc1a8\n0x4bc1b3"]
    BB35["Block 35\n0x4bc1b4\n0x4bc1c7"]
    BB36["Block 36\n0x4bc1c8\n0x4bc1db"]
    BB37["Block 37\n0x4bc1dc\n0x4bc1e7"]
    BB38["Block 38\n0x4bc1e8\n0x4bc1f3"]
    BB39["Block 39\n0x4bc1f4\n0x4bc1ff"]
    BB40["Block 40\n0x4bc200\n0x4bc2bb"]
    BB41["Block 41\n0x4bc2bc\n0x4bc2c3"]
    BB42["Block 42\n0x4bc2c4\n0x4bc2cf"]
    BB43["Block 43\n0x4bc2d0\n0x4bc2df"]
    BB44["Block 44\n0x4bc2e0\n0x4bc2e7"]
    BB45["Block 45\n0x4bc2e8\n0x4bc2f3"]
    BB46["Block 46\n0x4bc2f4\n0x4bc373"]
    BB47["Block 47\n0x4bc374\n0x4bc37b"]
    BB48["Block 48\n0x4bc37c\n0x4bc387"]
    BB49["Block 49\n0x4bc388\n0x4bc3a3"]
    BB50["Block 50\n0x4bc3a4\n0x4bc3b7"]
    BB51["Block 51\n0x4bc3b8\n0x4bc3c3"]
    BB52["Block 52\n0x4bc3c4\n0x4bc3c7"]
    BB53["Block 53\n0x4bc3c8\n0x4bc3d3"]
    BB54["Block 54\n0x4bc3d4\n0x4bc3e7"]
    BB55["Block 55\n0x4bc3e8\n0x4bc3ef"]
    BB56["Block 56\n0x4bc3f0\n0x4bc443"]
    BB57["Block 57\n0x4bc444\n0x4bc473"]
    BB58["Block 58\n0x4bc474\n0x4bc483"]
    BB59["Block 59\n0x4bc484\n0x4bc493"]
    BB60["Block 60\n0x4bc494\n0x4bc49b"]
    BB61["Block 61\n0x4bc49c\n0x4bc4c7"]
    BB62["Block 62\n0x4bc4c8\n0x4bc4d3"]
    BB63["Block 63\n0x4bc4d4\n0x4bc4df"]
    BB64["Block 64\n0x4bc4e0\n0x4bc4eb"]
    BB65["Block 65\n0x4bc4ec\n0x4bc503"]
    BB66["Block 66\n0x4bc504\n0x4bc51b"]
    BB67["Block 67\n0x4bc51c\n0x4bc523"]
    BB68["Block 68\n0x4bc524\n0x4bc56f"]
    BB69["Block 69\n0x4bc570\n0x4bc597"]
    BB70["Block 70\n0x4bc598\n0x4bc5b7"]
    BB71["Block 71\n0x4bc5b8\n0x4bc5bf"]
    BB72["Block 72\n0x4bc5c0\n0x4bc5c7"]
    BB73["Block 73\n0x4bc5c8\n0x4bc5d7"]
    BB74["Block 74\n0x4bc5d8\n0x4bc5e3"]
    BB75["Block 75\n0x4bc5e4\n0x4bc5eb"]
    BB76["Block 76\n0x4bc5ec\n0x4bc5f7"]
    BB77["Block 77\n0x4bc5f8\n0x4bc5ff"]
    BB78["Block 78\n0x4bc600\n0x4bc617"]
    BB79["Block 79\n0x4bc618\n0x4bc61f"]
    BB80["Block 80\n0x4bc620\n0x4bc623"]
    BB81["Block 81\n0x4bc624\n0x4bc62f"]
    BB82["Block 82\n0x4bc630\n0x4bc673"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB71
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB72
    BB11 -->|"COMPUTED JUMP"| BB73
    BB11 -->|"COMPUTED JUMP"| BB74
    BB11 -->|"COMPUTED JUMP"| BB76
    BB11 -->|"COMPUTED JUMP"| BB77
    BB11 -->|"COMPUTED JUMP"| BB80
    BB11 -->|"COMPUTED JUMP"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB79
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB14
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB66
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB14
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB14
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB14
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB14
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB14
    BB71 -->|"UNCONDITIONAL JUMP"| BB81
    BB72 -->|"UNCONDITIONAL JUMP"| BB81
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB82
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bbb14 | 0x4bbb6b | 22 |
| 1 | 0x4bbb6c | 0x4bbb77 | 3 |
| 2 | 0x4bbb78 | 0x4bbb7b | 1 |
| 3 | 0x4bbb7c | 0x4bbb97 | 7 |
| 4 | 0x4bbb98 | 0x4bbbab | 5 |
| 5 | 0x4bbbac | 0x4bbd0b | 88 |
| 6 | 0x4bbd0c | 0x4bbd7f | 29 |
| 7 | 0x4bbd80 | 0x4bbd8b | 3 |
| 8 | 0x4bbd8c | 0x4bbd97 | 3 |
| 9 | 0x4bbd98 | 0x4bbda7 | 4 |
| 10 | 0x4bbda8 | 0x4bbdb7 | 4 |
| 11 | 0x4bbdb8 | 0x4bbdbb | 1 |
| 12 | 0x4bbdbc | 0x4bbde3 | 10 |
| 13 | 0x4bbde4 | 0x4bbdf7 | 5 |
| 14 | 0x4bbdf8 | 0x4bbe27 | 12 |
| 15 | 0x4bbe28 | 0x4bbe3b | 5 |
| 16 | 0x4bbe3c | 0x4bbe53 | 6 |
| 17 | 0x4bbe54 | 0x4bbf67 | 69 |
| 18 | 0x4bbf68 | 0x4bbf87 | 8 |
| 19 | 0x4bbf88 | 0x4bbfab | 9 |
| 20 | 0x4bbfac | 0x4bbfb3 | 2 |
| 21 | 0x4bbfb4 | 0x4bbfc3 | 4 |
| 22 | 0x4bbfc4 | 0x4bc077 | 45 |
| 23 | 0x4bc078 | 0x4bc08b | 5 |
| 24 | 0x4bc08c | 0x4bc0a7 | 7 |
| 25 | 0x4bc0a8 | 0x4bc0bf | 6 |
| 26 | 0x4bc0c0 | 0x4bc0c7 | 2 |
| 27 | 0x4bc0c8 | 0x4bc0d3 | 3 |
| 28 | 0x4bc0d4 | 0x4bc0e7 | 5 |
| 29 | 0x4bc0e8 | 0x4bc0ef | 2 |
| 30 | 0x4bc0f0 | 0x4bc0fb | 3 |
| 31 | 0x4bc0fc | 0x4bc17b | 32 |
| 32 | 0x4bc17c | 0x4bc18f | 5 |
| 33 | 0x4bc190 | 0x4bc1a7 | 6 |
| 34 | 0x4bc1a8 | 0x4bc1b3 | 3 |
| 35 | 0x4bc1b4 | 0x4bc1c7 | 5 |
| 36 | 0x4bc1c8 | 0x4bc1db | 5 |
| 37 | 0x4bc1dc | 0x4bc1e7 | 3 |
| 38 | 0x4bc1e8 | 0x4bc1f3 | 3 |
| 39 | 0x4bc1f4 | 0x4bc1ff | 3 |
| 40 | 0x4bc200 | 0x4bc2bb | 47 |
| 41 | 0x4bc2bc | 0x4bc2c3 | 2 |
| 42 | 0x4bc2c4 | 0x4bc2cf | 3 |
| 43 | 0x4bc2d0 | 0x4bc2df | 4 |
| 44 | 0x4bc2e0 | 0x4bc2e7 | 2 |
| 45 | 0x4bc2e8 | 0x4bc2f3 | 3 |
| 46 | 0x4bc2f4 | 0x4bc373 | 32 |
| 47 | 0x4bc374 | 0x4bc37b | 2 |
| 48 | 0x4bc37c | 0x4bc387 | 3 |
| 49 | 0x4bc388 | 0x4bc3a3 | 7 |
| 50 | 0x4bc3a4 | 0x4bc3b7 | 5 |
| 51 | 0x4bc3b8 | 0x4bc3c3 | 3 |
| 52 | 0x4bc3c4 | 0x4bc3c7 | 1 |
| 53 | 0x4bc3c8 | 0x4bc3d3 | 3 |
| 54 | 0x4bc3d4 | 0x4bc3e7 | 5 |
| 55 | 0x4bc3e8 | 0x4bc3ef | 2 |
| 56 | 0x4bc3f0 | 0x4bc443 | 21 |
| 57 | 0x4bc444 | 0x4bc473 | 12 |
| 58 | 0x4bc474 | 0x4bc483 | 4 |
| 59 | 0x4bc484 | 0x4bc493 | 4 |
| 60 | 0x4bc494 | 0x4bc49b | 2 |
| 61 | 0x4bc49c | 0x4bc4c7 | 11 |
| 62 | 0x4bc4c8 | 0x4bc4d3 | 3 |
| 63 | 0x4bc4d4 | 0x4bc4df | 3 |
| 64 | 0x4bc4e0 | 0x4bc4eb | 3 |
| 65 | 0x4bc4ec | 0x4bc503 | 6 |
| 66 | 0x4bc504 | 0x4bc51b | 6 |
| 67 | 0x4bc51c | 0x4bc523 | 2 |
| 68 | 0x4bc524 | 0x4bc56f | 19 |
| 69 | 0x4bc570 | 0x4bc597 | 10 |
| 70 | 0x4bc598 | 0x4bc5b7 | 8 |
| 71 | 0x4bc5b8 | 0x4bc5bf | 2 |
| 72 | 0x4bc5c0 | 0x4bc5c7 | 2 |
| 73 | 0x4bc5c8 | 0x4bc5d7 | 4 |
| 74 | 0x4bc5d8 | 0x4bc5e3 | 3 |
| 75 | 0x4bc5e4 | 0x4bc5eb | 2 |
| 76 | 0x4bc5ec | 0x4bc5f7 | 3 |
| 77 | 0x4bc5f8 | 0x4bc5ff | 2 |
| 78 | 0x4bc600 | 0x4bc617 | 6 |
| 79 | 0x4bc618 | 0x4bc61f | 2 |
| 80 | 0x4bc620 | 0x4bc623 | 1 |
| 81 | 0x4bc624 | 0x4bc62f | 3 |
| 82 | 0x4bc630 | 0x4bc673 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 16 | 20 |
| 16 | 21 |
| 16 | 22 |
| 22 | 23 |
| 16 | 24 |
| 16 | 25 |
| 16 | 26 |
| 16 | 27 |
| 16 | 28 |
| 15 | 29 |
| 29 | 30 |
| 30 | 32 |
| 35 | 36 |
| 35 | 37 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 56 | 57 |
| 56 | 58 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 76 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 84 | 93 |
| 83 | 94 |
| 94 | 95 |
| 95 | 96 |
| 98 | 99 |
| 16 | 105 |
| 16 | 106 |
| 16 | 107 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 9 | 0..8 | 105, 29, 28, 26, 25, 21, 20, 19, 17 | out_edges=9 |
| jump_table_candidate | 16 | 0x4bbdb8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pGasPedal | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrakePedal | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x4b1188, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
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

## Call Graph

```mermaid
flowchart LR
    SteerPlayerWhilstCruising["SteerPlayerWhilstCruising"]
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerPlayerWhilstCruising -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerPlayerWhilstCruising -->|"call"| OneWayLaneOffset_callee
    PickNextNodeAccordingStrategy_callee["PickNextNodeAccordingStrategy"]
    SteerPlayerWhilstCruising -->|"call"| PickNextNodeAccordingStrategy_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerPlayerWhilstCruising -->|"call"| OneWayLaneOffset_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerPlayerWhilstCruising -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerPlayerWhilstCruising -->|"call"| GetATanOfXY_callee
    FindAngleToWeaveThroughTraffic_callee["FindAngleToWeaveThroughTraffic"]
    SteerPlayerWhilstCruising -->|"call"| FindAngleToWeaveThroughTraffic_callee
    FindMaximumSpeedForThisCarInTraffic_callee["FindMaximumSpeedForThisCarInTraffic"]
    SteerPlayerWhilstCruising -->|"call"| FindMaximumSpeedForThisCarInTraffic_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    ShouldCarStopForLight_callee["ShouldCarStopForLight"]
    SteerPlayerWhilstCruising -->|"call"| ShouldCarStopForLight_callee
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    SteerPlayerWhilstCruising -->|"call"| CarHasReasonToStop_callee
    ShouldCarStopForBridge_callee["ShouldCarStopForBridge"]
    SteerPlayerWhilstCruising -->|"call"| ShouldCarStopForBridge_callee
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    SteerPlayerWhilstCruising -->|"call"| CarHasReasonToStop_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerPlayerWhilstCruising -->|"call"| OneWayLaneOffset_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerPlayerWhilstCruising -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerPlayerWhilstCruising -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerPlayerWhilstCruising -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    None_callee[""]
    SteerPlayerWhilstCruising -->|"call"| None_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerPlayerWhilstCruising -->|"call"| FindPlayerCoors_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerPlayerWhilstCruising -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bbc20` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bbc54` | No | Yes | OneWayLaneOffset |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` | `0x4bbd90` | No | No |  |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bbe74` | No | Yes | OneWayLaneOffset |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc050` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc060` | No | Yes | GetATanOfXY |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` | `0x4bc0a0` | No | No |  |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` | `0x4bc194` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4bc1a0` | No | No |  |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x31f6d0` | `0x4bc1d0` | No | Yes | ShouldCarStopForLight |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` | `0x4bc1e0` | No | Yes | CarHasReasonToStop |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x32d850` | `0x4bc1ec` | No | Yes | ShouldCarStopForBridge |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` | `0x4bc1f8` | No | Yes | CarHasReasonToStop |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bc230` | No | Yes | OneWayLaneOffset |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc2a8` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bc304` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc358` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc364` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bc444` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bc458` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bc45c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bc4b8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bc4f8` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4bc62c` | No | Yes | FindPlayerCoors |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4bc670` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871528` | — | — | INDIRECTION | No | Yes |
| `0x8b3338` | — | — | DATA | No | Yes |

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

