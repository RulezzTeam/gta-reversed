_Part 1 of 2_ | [Next part](CTrain_ProcessControl_0x7a0a20_2.md)

---

# Function: `ProcessControl`

> **Qualified Name:** `CTrain::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0a20` |
| **Signature** | `void ProcessControl(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1364 |
| **Body Range** | `0x7a0a20` .. `0x7a1f6f` |

## Function Metadata

**Comment:**

train.cpp:809
DWARF DIE: 1186236
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a0a20
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void ProcessControl(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x31d310 | CAEVehicleAudioEntity
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: ProcessBuoyancy @ 0x322380 | cBuoyancy
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: MapCouldMoveInThisArea @ 0x3318f0 | CCarCtrl
 * CALLEE: SkipPhysics @ 0x327480 | CPhysical
 * CALLEE: RemoveRandomPassenger @ 0x7a208c | CTrain
 * CALLEE: AddNearbyPedAsRandomPassenger @ 0x7a2250 | CTrain
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CalcDistanceToForbiddenTrainCrossing @ 0x3239e0 | CGameLogic
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyMoveSpeed @ 0x324d00 | CPhysical
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTrain * | CTrain
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: ulong | ulong
 * TYPE: RwObject * | RwObject
 * TYPE: ushort | ushort
 * TYPE: _func_int * * | _func_int
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady | /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady   ""
   0   UInt8:1(1)   1   bAtStation   ""
   0   UInt8:1(2)   1   bPassengersCanBoard   ""
   0   UInt8:1(3)   1   bEngine   ""
   0   UInt8:1(4)   1   bCaboose   ""
   0   UInt8:1(5)   1   bMissionTrain   ""
   0   UInt8:1(6)   1   bDirection   ""
   0   UInt8:1(7)   1   bStopForStations   ""
   1   UInt8:1(0)   1   bDerailed   ""
   1   UInt8:1(1)   1   bIsForcedToSlowDown   ""
   1   UInt8:1(2)   1   bHasPassengerCarriages   ""
}
Length: 2 Alignment: 1
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:809
   DWARF DIE: 1186236
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CTrain * this) */

void __thiscall CTrain::ProcessControl(CTrain *this)

{
  CTrain **ppCVar1;
  CAEVehicleAudioEntity *this_00;
  RwMatrix *pMatrix;
  RwV3d *pRVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  CPhysicalFlags CVar5;
  uint8 uVar6;
  CEntityInfo CVar7;
  CTrainFlags CVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  CVector vecOffset;
  bool bVar15;
  int16 iVar16;
  int16 iVar17;
  int iVar18;
  CPad *pCVar19;
  CPlayerPed *pCVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  CMatrix *pCVar24;
  CTrain *pCVar25;
  CEntity *pCVar26;
  CPed *this_01;
  CTrainNode *pCVar27;
  ulong uVar28;
  RwObject *pRVar29;
  ushort uVar30;
  _func_int **pp_Var31;
  ulong uVar32;
  uint uVar33;
  long lVar34;
  CTrainNode *pCVar35;
  uint uVar36;
  CVector *pCVar37;
  CTrainNode *pCVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  RwReal RVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  RwReal RVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  float fVar50;
  RwReal RVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  CVector vecForce;
  CVector CVar62;
  CVector CenterPoint;
  CVector local_118;
  CVector local_108;
  CVector local_f8;
  CEntity *pCStack_e8;
  CVector local_e0;
  CColPoint local_d0;
  
                    /* Unresolved local var: float DerailSpeed@[???]
                       Unresolved local var: float BendyLimit@[???]
                       Unresolved local var: CTrainNode * pTrackNodes_T@[???]
                       Unresolved local var: float TotalLengthOfTrack_T@[???]
                       Unresolved local var: float CurrentDist@[???]
                       Unresolved local var: float NextDist@[???]
                       Unresolved local var: float SegmentLength@[???]
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: float PositionOnTrackFront@[???]
                       Unresolved local var: float RearX@[???]
                       Unresolved local var: float RearY@[???]
                       Unresolved local var: float RearZ@[???]
                       Unresolved local var: float FrontX@[???]
                       Unresolved local var: float FrontY@[???]
                       Unresolved local var: float FrontZ@[???]
                       Unresolved local var: CVector TempFront@[???]
                       Unresolved local var: CVector TempUp@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: float fOldHeading@[???]
                       Unresolved local var: UInt16 NextNode@[???]
                       Unresolved local var: UInt16 TempCurrentNode@[???]
                       Unresolved local var: CVector OldPosition@[???]
                       Unresolved local var: Int16 NumTrackNodes_T@[???] */
  this_00 = &(this->super_CVehicle).m_VehicleAudioEntity;
  (this->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffdfff);
  CAEVehicleAudioEntity::Service(this_00);
  if (gbModelViewer != '\0') {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar3 = pCVar4;
  if (pCVar24 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar24->tx;
  }
  fVar57 = (pCVar3->m_translate).super_RwV3d.x;
  fVar58 = (pCVar3->m_translate).super_RwV3d.y;
  fVar60 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  if (pCVar24 == (CMatrix *)0x0) {
    fVar39 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_heading;
    CVar8 = this->m_nTrainFlags;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar39 = atan2f(-pCVar24->xy,pCVar24->yy);
    CVar8 = this->m_nTrainFlags;
  }
  fVar40 = CTimer::ms_fTimeStep;
  if (((ushort)CVar8 >> 8 & 1) != 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: bool bSkipPhysics@[???] */
    if ((*(byte *)&(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags >> 4 & 1) == 0) {
      pCVar37 = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float fMoveSpeedLimit@[???]
                       Unresolved local var: float fTurnSpeedLimit@[???]
                       Unresolved local var: float fDistanceLimit@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      CVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      uVar49 = (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y;
      uVar52 = (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z;
      uVar53 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      uVar55 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      uVar46 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y;
      uVar48 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z;
      uVar54 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
      uVar56 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
      lVar34 = (ulong)((byte)CVar7 < 8) * 4;
      fVar57 = *(float *)(&DAT_00861eb0 + lVar34);
                    /* Begin: inline float GetTimeStep(void) */
      fVar43 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x +
               (pCVar37->super_RwV3d).x) * 0.5;
      fVar40 = ((float)uVar49 + (float)uVar53) * 0.5;
      fVar59 = ((float)uVar52 + (float)uVar55) * 0.5;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar58 = ((this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x +
               (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x) * 0.5;
      fVar60 = ((float)uVar46 + (float)uVar54) * 0.5;
      fVar39 = ((float)uVar48 + (float)uVar56) * 0.5;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x = fVar43;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y = fVar40;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z = fVar59;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x = fVar58;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y = fVar60;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z = fVar39;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((((fVar57 * CTimer::ms_fTimeStep * fVar57 * CTimer::ms_fTimeStep <
             fVar40 * fVar40 + fVar43 * fVar43 + fVar59 * fVar59) ||
           (*(float *)(&DAT_00861ec0 + (ulong)((byte)CVar7 < 8) * 4) * CTimer::ms_fTimeStep *
            *(float *)(&DAT_00861ec0 + (ulong)((byte)CVar7 < 8) * 4) * CTimer::ms_fTimeStep <
            fVar60 * fVar60 + fVar58 * fVar58 + fVar39 * fVar39)) ||
          (*(float *)(&DAT_00861eb8 + lVar34) <=
           (this->super_CVehicle).super_CPhysical.m_fTrueDistanceTravelled)) ||
         (((0.0 < (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude &&
           (pCVar26 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity,
           pCVar26 != (CEntity *)0x0)) && (((byte)pCVar26->m_info & 7) == 3)))) {
        (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
      }
      else {
        bVar21 = (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames + 1;
        (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = bVar21;
        if ((10 < bVar21) &&
           (bVar15 = CCarCtrl::MapCouldMoveInThisArea
                               ((float)(float16)ZEXT416((uint)(pCVar3->m_translate).super_RwV3d.x),
                                (float)(float16)ZEXT416((uint)(pCVar3->m_translate).super_RwV3d.y)),
           !bVar15)) {
          if (10 < (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames) {
            (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\n';
          }
          *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
          (pCVar37->super_RwV3d).x = 0.0;
          (pCVar37->super_RwV3d).y = 0.0;
          CPhysical::SkipPhysics((CPhysical *)this);
          return;
        }
      }
    }
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CVector BuoyancyForce@[???]
                       Unresolved local var: CVector CentreOfBuoyancy@[???] */
    CPhysical::ProcessControl((CPhysical *)this);
    bVar15 = cBuoyancy::ProcessBuoyancy
                       (&mod_Buoyancy,(CPhysical *)this,
                        (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant,
                        &local_d0.m_vecPosition,&local_e0);
    RVar42 = local_e0.super_RwV3d.z;
    if (!bVar15) {
      return;
    }
                    /* Begin: lexical_block_3_1_0
                       Unresolved local var: float fPow@[???]
                       Unresolved local var: float fBuoyancyFraction@[???] */
    fVar57 = (this->super_CVehicle).super_CPhysical.m_fMass;
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags | 0x8000000)
    ;
                    /* Begin: inline float GetTimeStep(void) */
    fVar58 = powf((local_e0.super_RwV3d.z / (fVar57 * -0.008 * CTimer::ms_fTimeStep)) * 0.05 + 1.0,
                  CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar60 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar39 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar40 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar59 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
    fVar57 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
         fVar58 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar58 * fVar60;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar58 * fVar39;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = fVar58 * fVar40;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = fVar58 * fVar59;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = fVar58 * fVar57;
    vecForce.super_RwV3d.y = local_e0.super_RwV3d.y;
    vecForce.super_RwV3d.x = local_e0.super_RwV3d.x;
    vecForce.super_RwV3d.z = RVar42;
    CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
    CVar62.super_RwV3d.y = local_e0.super_RwV3d.y;
    CVar62.super_RwV3d.x = local_e0.super_RwV3d.x;
    CVar62.super_RwV3d.z = local_e0.super_RwV3d.z;
    vecOffset.super_RwV3d.y = local_d0.m_vecPosition.super_RwV3d.y;
    vecOffset.super_RwV3d.x = local_d0.m_vecPosition.super_RwV3d.x;
    vecOffset.super_RwV3d.z = local_d0.m_vecPosition.super_RwV3d.z;
    CPhysical::ApplyTurnForce((CPhysical *)this,CVar62,vecOffset);
    return;
  }
  bVar21 = this->TrainType;
  pCVar38 = pTrackNodes[bVar21];
  fVar59 = TotalLengthOfTrack[bVar21];
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float WagonLength@[???]
                       Unresolved local var: float WheelHeight@[???]
                       Unresolved local var: float light1@[???]
                       Unresolved local var: float light2@[???]
                       Unresolved local var: float fHeadingDiff@[???] */
  sVar9 = (short)NumTrackNodes[bVar21];
  if (((ushort)CVar8 >> 3 & 1) == 0) {
    pCVar25 = this->pLinkedToForward;
    if (pCVar25 == (CTrain *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar43 = powf(0.99,CTimer::ms_fTimeStep);
      fVar43 = fVar43 * this->LinearSpeed;
      this->LinearSpeed = fVar43;
      fVar40 = this->PositionOnTrack + fVar43 * fVar40;
    }
    else {
      this->LinearSpeed = pCVar25->LinearSpeed;
      fVar40 = pCVar25->PositionOnTrack + this->OffsetFromLeader;
    }
    this->PositionOnTrack = fVar40;
    if (((((ushort)CVar8 & 0xb) == 3) && (((ushort)CVar8 >> 5 & 1) == 0)) &&
       ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x23a)) {
      uVar6 = this->m_PassengersMode;
      if (uVar6 == '\x01') {
LAB_007a1044:
        RemoveRandomPassenger(this);
        if ((this->field_0x783 & 0xf) != 0) {
          uVar6 = this->m_PassengersMode;
          goto LAB_007a105c;
        }
        this->m_PassengersMode = '\x02';
LAB_007a1078:
                    /* Begin: lexical_block_2_3
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
        pCVar20 = FindPlayerPed(-1);
        if ((CTrain *)(pCVar20->super_CPed).m_pMyVehicle == this) {
          this->field_0x783 = this->field_0x783 & 0xf;
        }
        else {
          iVar18 = rand();
          this->field_0x783 = ((byte)iVar18 & 3) * '\x10' + 0x10 | this->field_0x783 & 0xf;
        }
        this->m_PassengersMode = '\x03';
      }
      else {
        if (uVar6 == '\0') {
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
          pCVar20 = FindPlayerPed(-1);
          if ((CTrain *)(pCVar20->super_CPed).m_pMyVehicle == this) {
            bVar21 = this->field_0x783 & 0xf0;
          }
          else {
            iVar18 = rand();
            bVar21 = this->field_0x783 & 0xf0 | ((byte)iVar18 & 3) + 1;
          }
          this->field_0x783 = bVar21;
          this->m_PassengersMode = '\x01';
          goto LAB_007a1044;
        }
LAB_007a105c:
        if (uVar6 != '\x03') {
          if (uVar6 != '\x02') goto LAB_007a1654;
          goto LAB_007a1078;
        }
      }
      if (((*(byte *)&this->m_nTrainFlags >> 2 & 1) != 0) &&
         (AddNearbyPedAsRandomPassenger(this),
         (this->field_0x783 & 0xf) == (byte)this->field_0x783 >> 4)) {
        this->m_PassengersMode = '\x04';
      }
    }
  }
  else {
                    /* Begin: lexical_block_2_4 - Disjoint
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: Int32 NumWagons@[???] */
    pCVar19 = CPad::GetPad(0);
    this_01 = (this->super_CVehicle).pDriver;
    if ((this_01 != (CPed *)0x0) && (bVar15 = CPed::IsPlayer(this_01), bVar15)) {
      pCVar19 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CVehicle).pDriver);
    }
    iVar18 = 2;
    pCVar25 = this;
    do {
                    /* Begin: inline Int32 FindNumCarriagesPulled(CTrain * this)
                       Unresolved local var: Int32 Number@[???]
                       Unresolved local var: CTrain * pTrain@[???] */
      pCVar25 = pCVar25->pLinkedToBackward;
      iVar18 = iVar18 + 1;
    } while (pCVar25 != (CTrain *)0x0);
    CVar8 = this->m_nTrainFlags;
    if (((ushort)CVar8 >> 6 & 1) == 0) {
      this->LinearSpeed = -this->LinearSpeed;
    }
    if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
      fVar40 = this->LinearSpeed;
      if (0.001 <= ABS(fVar40)) {
        iVar16 = CPad::GetBrake(pCVar19);
        if (fVar40 <= 0.0) {
          this->Gas = (float)-(int)iVar16;
          iVar16 = CPad::GetAccelerate(pCVar19);
          fVar40 = (float)(int)iVar16;
          goto LAB_007a1244;
        }
        this->Brake = (float)(int)iVar16;
        iVar16 = CPad::GetAccelerate(pCVar19);
        iVar22 = (int)iVar16;
      }
      else {
        this->Brake = 0.0;
        iVar16 = CPad::GetAccelerate(pCVar19);
        iVar17 = CPad::GetBrake(pCVar19);
        iVar22 = (int)iVar16 - (int)iVar17;
      }
      this->Gas = (float)iVar22;
      bVar21 = (this->m_nTrainFlags).field_0x1;
    }
    else {
                    /* Begin: lexical_block_2_4_2 - Disjoint
                       Unresolved local var: int iStopAtStationDuration@[???]
                       Unresolved local var: float DesiredSpeed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar33 = 20000;
      if (((ushort)CVar8 & 0x400) == 0) {
        uVar33 = 10000;
      }
      uVar36 = CTimer::m_snTimeInMilliseconds - this->m_StopAtStationTimer;
      if (uVar36 < uVar33) {
        fVar40 = 0.0;
        if (((ushort)CVar8 >> 1 & 1) == 0) {
                    /* Begin: lexical_block_2_4_2_1
                       Unresolved local var: CTrain * train@[???] */
          pCVar25 = this->pLinkedToBackward;
          this->m_nTrainFlags = (CTrainFlags)((ushort)CVar8 | 6);
          this->m_PassengersMode = '\0';
          for (; pCVar25 != (CTrain *)0x0; pCVar25 = pCVar25->pLinkedToBackward) {
            pCVar25->m_PassengersMode = '\0';
            pCVar25->m_nTrainFlags = (CTrainFlags)((ushort)pCVar25->m_nTrainFlags | 6);
          }
        }
      }
      else if (uVar36 < uVar33 + 8000) {
        fVar40 = 0.0;
        if (((ushort)CVar8 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_2_4_2_2
                       Unresolved local var: CTrain * train@[???] */
          pCVar25 = this->pLinkedToBackward;
          this->m_nTrainFlags = (CTrainFlags)((ushort)CVar8 & 0xfffb);
          this->m_PassengersMode = '\x04';
          for (; pCVar25 != (CTrain *)0x0; pCVar25 = pCVar25->pLinkedToBackward) {
            pCVar25->m_PassengersMode = '\x04';
            pCVar25->m_nTrainFlags = (CTrainFlags)((ushort)pCVar25->m_nTrainFlags & 0xfffb);
          }
        }
      }
      else {
        fVar40 = (float)NEON_ucvtf((uint)(this->super_CVehicle).AutoPilot.CruiseSpeed);
        if (uVar36 < uVar33 + 12000) {
          if (((ushort)CVar8 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_2_4_2_3
                       Unresolved local var: CTrain * train@[???] */
            pCVar25 = this->pLinkedToBackward;
            this->m_nTrainFlags = (CTrainFlags)((ushort)CVar8 & 0xfffd);
            this->m_PassengersMode = '\x04';
            for (; pCVar25 != (CTrain *)0x0; pCVar25 = pCVar25->pLinkedToBackward) {
              pCVar25->m_PassengersMode = '\x04';
              pCVar25->m_nTrainFlags = (CTrainFlags)((ushort)pCVar25->m_nTrainFlags & 0xfffd);
            }
          }
        }
        else if (((ushort)CVar8 >> 7 & 1) != 0) {
                    /* Begin: lexical_block_2_4_2_4 - Disjoint
                       Unresolved local var: float SlowDownSpeed@[???]
                       Begin: inline bool FindMaximumSpeedToStopAtStations(CTrain * this, float *
                       pMaxSpeed)
                       Unresolved local var: float MinDistToStation@[???]
                       Unresolved local var: float DistToStation@[???] */
          if (this->TrainType == '\0') {
            fVar43 = 10000.0;
            lVar34 = 0;
            do {
                    /* Begin: lexical_block_2_4_2_4_0_0
                       Unresolved local var: Int32 Station@[???] */
              for (fVar44 = *(float *)(&DAT_00861ec8 + (ulong)(((ushort)CVar8 & 0x40) == 0) * 4) +
                            (StationDist[lVar34] - this->PositionOnTrack);
                  TotalLengthOfTrack[0] * 0.5 < fVar44; fVar44 = fVar44 - TotalLengthOfTrack[0]) {
              }
              for (; fVar44 < TotalLengthOfTrack[0] * -0.5; fVar44 = TotalLengthOfTrack[0] + fVar44)
              {
              }
              if (((ushort)CVar8 >> 6 & 1) == 0) {
                if (fVar44 < 0.0) {
                  fVar43 = (float)NEON_fminnm(fVar43,-fVar44);
                }
              }
              else if (0.0 < fVar44) {
                fVar43 = (float)NEON_fminnm(fVar44,fVar43);
              }
              lVar34 = lVar34 + 1;
            } while (lVar34 != 6);
            if (500.0 <= fVar43) {
              fVar44 = 100000.0;
            }
            else {
              fVar44 = 50.0 - ((500.0 - fVar43) / 500.0) * 50.0;
            }
            if (fVar43 < 5.0) {
              fVar40 = 0.0;
              this->m_StopAtStationTimer = CTimer::m_snTimeInMilliseconds;
              goto LAB_007a11d8;
            }
          }
          else {
            fVar44 = 50.0;
          }
          fVar40 = (float)NEON_fminnm(fVar44,fVar40);
        }
      }
LAB_007a11d8:
      fVar40 = fVar40 / 50.0 - this->LinearSpeed;
      if (0.0 < fVar40) {
        fVar40 = (float)NEON_fminnm(fVar40 * 30.0,0x3f800000);
        this->Gas = fVar40 * 255.0;
        this->Brake = 0.0;
        bVar21 = (this->m_nTrainFlags).field_0x1;
      }
      else {
        fVar40 = (float)NEON_fminnm(fVar40 * -30.0,0x3f800000);
        fVar40 = fVar40 * 255.0;
        this->Gas = 0.0;
LAB_007a1244:
        this->Brake = fVar40;
        bVar21 = (this->m_nTrainFlags).field_0x1;
      }
    }
    if ((bVar21 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_2_4_3
                       Unresolved local var: CVector VecToBarrier@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)pCVar4;
      if (pCVar24 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar24->tx;
      }
      fVar40 = CGameLogic::CalcDistanceToForbiddenTrainCrossing
                         ((CVector)*pRVar2,
                          (CVector)(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d
                          ,true,&local_d0.m_vecPosition);
      if (fVar40 < 230.0) {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
        pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar24 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
          fVar43 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
                   .m_heading;
                    /* Begin: inline float Sin(float f) */
          fVar40 = sinf(fVar43);
          fVar40 = -fVar40;
                    /* Begin: inline float Cos(float f) */
          fVar43 = cosf(fVar43);
          fVar44 = 0.0;
        }
        else {
          fVar40 = pCVar24->xy;
          fVar43 = pCVar24->yy;
          fVar44 = pCVar24->zy;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar50 = this->Gas;
                    /* Begin: inline float Max(float v1, float v2) */
        bVar15 = fVar50 != 0.0 && fVar50 >= 0.0;
        if (fVar43 * local_d0.m_vecPosition.super_RwV3d.y +
            local_d0.m_vecPosition.super_RwV3d.x * fVar40 +
            local_d0.m_vecPosition.super_RwV3d.z * fVar44 <= 0.0) {
          bVar15 = fVar50 < 0.0;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CMatrix * this) */
        fVar40 = 0.0;
        if (!bVar15) {
          fVar40 = fVar50;
        }
        this->Gas = fVar40;
        pRVar2 = (RwV3d *)pCVar4;
        if (pCVar24 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar24->tx;
        }
        fVar40 = CGameLogic::CalcDistanceToForbiddenTrainCrossing
                           ((CVector)*pRVar2,
                            (CVector)(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.
                                     super_RwV3d,false,&local_d0.m_vecPosition);
        if (fVar40 < 230.0) {
          this->Brake = 512.0;
        }
      }
    }
    fVar40 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
    fVar43 = this->LinearSpeed +
             (this->Gas * 0.00390625 * CTimer::ms_fTimeStep * 0.002) / (float)iVar18;
    this->LinearSpeed = fVar43;
    if (this->Brake != 0.0) {
                    /* Begin: lexical_block_2_4_5
                       Unresolved local var: float AbsSpeed@[???]
                       Unresolved local var: float BrakingThisFrame@[???] */
      fVar44 = (this->Brake * 0.00390625 * fVar40 * 0.006) / (float)iVar18;
      fVar50 = 0.0;
      if (fVar44 <= ABS(fVar43)) {
        if (0.0 <= fVar43) {
          fVar44 = -fVar44;
        }
        fVar50 = fVar43 + fVar44;
      }
      fVar43 = fVar50;
      this->LinearSpeed = fVar43;
    }
                    /* Begin: inline float Pow(float x, float y) */
    fVar44 = powf(0.99975,fVar40);
    fVar44 = fVar44 * fVar43;
    this->LinearSpeed = fVar44;
    if ((*(byte *)&this->m_nTrainFlags >> 6 & 1) == 0) {
      fVar44 = -fVar44;
      this->LinearSpeed = fVar44;
    }
    CVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    this->PositionOnTrack = this->PositionOnTrack + fVar40 * fVar44;
    if ((byte)CVar7 < 8) {
      if (0.95 < ABS(fVar44)) {
        pCVar19 = CPad::GetPad(0);
        CPad::StartShake(pCVar19,300,'F',0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = pCVar4;
        if (pCVar24 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar24->tx;
        }
        CCamera::CamShake(&TheCamera,0.1,(pCVar3->m_translate).super_RwV3d.x,
                          (pCVar3->m_translate).super_RwV3d.y,(pCVar3->m_translate).super_RwV3d.z);
        fVar44 = this->LinearSpeed;
      }
      if (1.0 < ABS(fVar44)) {
                    /* Begin: lexical_block_2_4_9
                       Unresolved local var: Int32 OldNode@[???]
                       Unresolved local var: Int32 VeryOldNode@[???]
                       Unresolved local var: CVector Vector1@[???]
                       Unresolved local var: CVector Vector2@[???]
                       Unresolved local var: float DotPr@[???] */
        uVar30 = this->CurrentNode;
                    /* Begin: inline CVector GetCoors(CTrainNode * this)
                       Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline CVector GetCoors(CTrainNode * this)
                       Begin: inline float GetCoorsX(CTrainNode * this) */
        pCVar27 = pCVar38 + uVar30;
        iVar18 = (int)sVar9;
        if ((ulong)uVar30 != 0) {
          iVar18 = uVar30 - 1;
        }
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
        pCVar35 = pCVar38 + iVar18;
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        iVar22 = (int)sVar9;
        if (0 < iVar18) {
          iVar22 = iVar18 + -1;
        }
        local_e0.super_RwV3d.x =
             (float)(int)pCVar35->CoorX * -0.125 + (float)(int)pCVar27->CoorX * 0.125;
        local_e0.super_RwV3d.y =
             (float)(int)pCVar35->CoorY * -0.125 + (float)(int)pCVar27->CoorY * 0.125;
        local_e0.super_RwV3d.z =
             (float)(int)pCVar35->CoorZ * -0.125 + (float)(int)pCVar27->CoorZ * 0.125;
                    /* Begin: inline CVector GetCoors(CTrainNode * this)
                       Begin: inline float GetCoorsX(CTrainNode * this) */
        pCVar27 = pCVar38 + iVar22;
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
                    /* Begin: inline CVector GetCoors(CTrainNode * this)
                       Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_f8.super_RwV3d.x =
             (float)(int)pCVar27->CoorX * -0.125 + (float)(int)pCVar35->CoorX * 0.125;
        local_f8.super_RwV3d.y =
             (float)(int)pCVar27->CoorY * -0.125 + (float)(int)pCVar35->CoorY * 0.125;
        local_f8.super_RwV3d.z =
             (float)(int)pCVar27->CoorZ * -0.125 + (float)(int)pCVar35->CoorZ * 0.125;
        CVector::Normalise(&local_e0);
        CVector::Normalise(&local_f8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        pCVar25 = this;
        if (local_e0.super_RwV3d.y * local_f8.super_RwV3d.y +
            local_f8.super_RwV3d.x * local_e0.super_RwV3d.x +
            local_e0.super_RwV3d.z * local_f8.super_RwV3d.z < 0.996) {
          do {
                    /* Begin: lexical_block_2_4_9_7
                       Unresolved local var: CTrain * pNextOne@[???]
                       Unresolved local var: bool bInTunnel@[???]
                       Begin: inline bool IsInTunnel(CTrain * this)
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar24 = (pCVar25->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                      m_pMat;
            pCVar3 = &(pCVar25->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                      m_transform;
            if (pCVar24 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar24->tx;
            }
            bVar15 = CWorld::ProcessVerticalLine
                               (&pCVar3->m_translate,(pCVar3->m_translate).super_RwV3d.z + 100.0,
                                &local_d0,(CEntity **)&local_108,true,false,false,false,false,false,
                                (CStoredCollPoly *)0x0);
          } while ((!bVar15) &&
                  (ppCVar1 = &pCVar25->pLinkedToBackward, pCVar25 = *ppCVar1,
                  *ppCVar1 != (CTrain *)0x0));
          pCVar25 = this;
          if (!bVar15) {
            do {
                    /* Begin: lexical_block_2_4_9_7_1
                       Unresolved local var: CTrain * pNextOne@[???] */
              CVar5 = (pCVar25->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
              pp_Var31 = (pCVar25->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         _vptr_CPlaceable;
              pCVar25->m_nTrainFlags = (CTrainFlags)((ushort)pCVar25->m_nTrainFlags | 0x100);
              (pCVar25->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
                   (CPhysicalFlags)((uint)CVar5 & 0xfffdfffb);
              (*pp_Var31[5])(pCVar25,0);
              ppCVar1 = &pCVar25->pLinkedToBackward;
              pCVar25 = *ppCVar1;
            } while (*ppCVar1 != (CTrain *)0x0);
            CPhysical::ProcessControl((CPhysical *)this);
          }
        }
      }
    }
  }
LAB_007a1654:
  fVar40 = this->PositionOnTrack;
  if (fVar40 < 0.0) {
    do {
      fVar40 = fVar59 + fVar40;
    } while (fVar40 < 0.0);
    this->PositionOnTrack = fVar40;
  }
  if (fVar59 <= fVar40) {
    do {
      fVar40 = fVar40 - fVar59;
    } while (fVar59 <= fVar40);
    this->PositionOnTrack = fVar40;
  }
  uVar28 = (ulong)this->CurrentNode;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
  iVar18 = (int)sVar9;
  uVar30 = pCVar38[uVar28].LengthFromStart;
  uVar33 = this->CurrentNode + 1;
  if ((int)(uVar33 & 0xffff) < iVar18) {
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
    uVar32 = uVar28 + 1;
    fVar43 = (float)NEON_ucvtf((uint)pCVar38[uVar33 & 0xffff].LengthFromStart);
    fVar43 = fVar43 / 3.0;
  }
  else {
    uVar32 = 0;
    fVar43 = fVar59;
  }
  bVar15 = fVar40 < (float)uVar30 / 3.0;
  if ((bVar15) || (fVar43 < fVar40)) {
    do {
      if (bVar15) {
        iVar22 = (int)uVar28 + -1;
      }
      else {
        iVar22 = (int)uVar28 + 1;
      }
      sVar10 = 0;
      if (iVar18 != 0) {
        sVar10 = (short)(iVar22 / iVar18);
      }
      this->CurrentNode = (short)iVar22 - sVar10 * sVar9;
      CAEVehicleAudioEntity::AddAudioEvent(this_00,100,0.0);
      uVar28 = (ulong)this->CurrentNode;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
      uVar30 = pCVar38[uVar28].LengthFromStart;
      uVar33 = this->CurrentNode + 1;
      if ((int)(uVar33 & 0xffff) < iVar18) {
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
        uVar32 = uVar28 + 1;
        fVar40 = (float)NEON_ucvtf((uint)pCVar38[uVar33 & 0xffff].LengthFromStart);
        fVar43 = fVar40 / 3.0;
      }
      else {
        uVar32 = 0;
        fVar43 = fVar59;
      }
      fVar40 = this->PositionOnTrack;
      bVar15 = fVar40 < (float)uVar30 / 3.0;
    } while ((bVar15) || (fVar43 < fVar40));
  }
  uVar33 = (uint)uVar28;
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
  pCVar27 = pCVar38 + (uVar32 & 0xffff);
  pCVar35 = pCVar38 + uVar28;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
  sVar9 = pCVar35->CoorX;
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
  sVar10 = pCVar35->CoorY;
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
  sVar11 = pCVar35->CoorZ;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
  fVar43 = (float)NEON_ucvtf((uint)pCVar27->LengthFromStart);
  fVar50 = (float)uVar30 / 3.0;
  fVar44 = fVar43 / 3.0 - fVar50;
  fVar43 = fVar59 + fVar44;
  if (0.0 <= fVar44) {
    fVar43 = fVar44;
  }
  fVar43 = (fVar40 - fVar50) / fVar43;
  fVar61 = 1.0 - fVar43;
  fVar40 = fVar40 + ((CModelInfo::ms_modelInfoPtrs
                      [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->
                      m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
                    (CModelInfo::ms_modelInfoPtrs
                     [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->
                     m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y);
  uVar36 = uVar33 + 1;
  fVar44 = fVar40 - fVar59;
  if (fVar40 <= fVar59) {
    fVar44 = fVar40;
  }
  if ((int)(uVar36 & 0xffff) < iVar18) {
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
    fVar40 = (float)NEON_ucvtf((uint)pCVar38[uVar36 & 0xffff].LengthFromStart);
    fVar40 = fVar40 / 3.0;
  }
  else {
    uVar36 = 0;
    fVar40 = fVar59;
  }
  fVar45 = (float)(int)sVar9 * 0.125 * fVar61 + fVar43 * (float)(int)pCVar27->CoorX * 0.125;
  fVar41 = (float)(int)sVar10 * 0.125 * fVar61 + fVar43 * (float)(int)pCVar27->CoorY * 0.125;
  fVar43 = fVar61 * (float)(int)sVar11 * 0.125 + (float)(int)pCVar27->CoorZ * 0.125 * fVar43;
  if ((fVar40 < fVar44) || (fVar44 < fVar50)) {
    do {
      iVar22 = ((uint)uVar28 & 0xffff) + 1;
      iVar14 = 0;
      if (iVar18 != 0) {
        iVar14 = iVar22 / iVar18;
      }
      uVar33 = iVar22 - iVar14 * iVar18;
      uVar28 = (ulong)uVar33;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
      uVar36 = uVar33 + 1;
      fVar40 = (float)NEON_ucvtf((uint)pCVar38[uVar33 & 0xffff].LengthFromStart);
      if ((int)(uVar36 & 0xffff) < iVar18) {
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
        fVar50 = (float)NEON_ucvtf((uint)pCVar38[uVar36 & 0xffff].LengthFromStart);
        fVar50 = fVar50 / 3.0;
      }
      else {
        uVar36 = 0;
        fVar50 = fVar59;
      }
    } while ((fVar50 < fVar44) || (fVar44 < fVar40 / 3.0));
    pCVar27 = pCVar38 + (uVar33 & 0xffff);
    uVar30 = pCVar27->LengthFromStart;
    sVar9 = pCVar27->CoorX;
    sVar10 = pCVar27->CoorY;
    sVar11 = pCVar27->CoorZ;
  }
  uVar36 = uVar36 & 0xffff;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
  pCVar27 = pCVar38 + uVar36;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
  fVar40 = (float)NEON_ucvtf((uint)pCVar27->LengthFromStart);
  fVar50 = fVar40 / 3.0 - (float)uVar30 / 3.0;
  fVar40 = fVar59 + fVar50;
  if (0.0 <= fVar50) {
    fVar40 = fVar50;
  }
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
  sVar12 = pCVar27->CoorY;
  fVar40 = (fVar44 - (float)uVar30 / 3.0) / fVar40;
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
  fVar59 = 1.0 - fVar40;
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
  sVar13 = pCVar27->CoorZ;
  local_108.super_RwV3d.x =
       (float)(int)sVar9 * 0.125 * fVar59 + fVar40 * (float)(int)pCVar27->CoorX * 0.125;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tx =
       (fVar45 + local_108.super_RwV3d.x) * 0.5;
  local_108.super_RwV3d.y =
       (float)(int)sVar10 * 0.125 * fVar59 + fVar40 * (float)(int)sVar12 * 0.125;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
       (fVar41 + local_108.super_RwV3d.y) * 0.5;
  local_108.super_RwV3d.z =
       fVar59 * (float)(int)sVar11 * 0.125 + (float)(int)sVar13 * 0.125 * fVar40;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
       (fVar43 + local_108.super_RwV3d.z) * 0.5;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_108.super_RwV3d.x = local_108.super_RwV3d.x - fVar45;
  local_108.super_RwV3d.z = local_108.super_RwV3d.z - fVar43;
  pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  local_108.super_RwV3d.y = local_108.super_RwV3d.y - fVar41;
  uVar33 = uVar33 & 0xffff;
  pCVar24->tz = (((this->super_CVehicle).pHandling)->fSuspensionLowerLimit -
                (CModelInfo::ms_modelInfoPtrs
                 [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
                super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z) + pCVar24->tz;
  CVector::Normalise(&local_108);
  if ((*(byte *)&this->m_nTrainFlags >> 6 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v) */
    local_108.super_RwV3d.x = -local_108.super_RwV3d.x;
    local_108.super_RwV3d.y = -local_108.super_RwV3d.y;
    local_108.super_RwV3d.z = -local_108.super_RwV3d.z;
  }
  local_f8.super_RwV3d.x = 0.0;
  local_f8.super_RwV3d.y = 0.0;
  local_f8.super_RwV3d.z = 1.0;
  CVar62 = CrossProduct(&local_108,&local_f8);
  local_118.super_RwV3d.z = CVar62.super_RwV3d.z;
  local_118.super_RwV3d.y = CVar62.super_RwV3d.y;
  local_118.super_RwV3d.x = CVar62.super_RwV3d.x;
  CVector::Normalise(&local_118);
  CVar62 = CrossProduct(&local_118,&local_108);
  local_f8.super_RwV3d.z = CVar62.super_RwV3d.z;
  local_f8.super_RwV3d.y = CVar62.super_RwV3d.y;
  local_f8.super_RwV3d.x = CVar62.super_RwV3d.x;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xx =
       local_118.super_RwV3d.x;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yx =
       local_118.super_RwV3d.y;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx =
       local_118.super_RwV3d.z;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xz =
       local_f8.super_RwV3d.x;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yz =
       local_f8.super_RwV3d.y;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz =
       local_f8.super_RwV3d.z;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xy =
       local_108.super_RwV3d.x;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yy =
       local_108.super_RwV3d.y;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy =
       local_108.super_RwV3d.z;
                    /* Begin: inline uint8 GetLightingFromCollision(CTrainNode * this)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
  if (pCVar38[uVar33].bLightingHasBeenCalculated == false) {
    pCVar35 = pCVar38 + uVar33;
    local_e0.super_RwV3d.x = (float)(int)pCVar35->CoorX * 0.125;
    local_e0.super_RwV3d.y = (float)(int)pCVar35->CoorY * 0.125;
    local_e0.super_RwV3d.z = (float)(int)pCVar35->CoorZ * 0.125 + 1.0;
    bVar15 = CWorld::ProcessVerticalLine
                       (&local_e0,-1000.0,&local_d0,&pCStack_e8,true,false,false,false,false,false,
                        (CStoredCollPoly *)0x0);
    if (bVar15) {
      uVar23 = (uint)local_d0.m_dataB.m_lighting;
      pCVar38[uVar33].lighting = local_d0.m_dataB.m_lighting;
      pCVar38[uVar33].bLightingHasBeenCalculated = true;
    }
    else {
      uVar23 = 0x48;
    }
  }
  else {
    uVar23 = (uint)pCVar38[uVar33].lighting;
  }
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
                    /* Begin: inline uint8 GetLightingFromCollision(CTrainNode * this)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
  fVar59 = ((float)(uVar23 & 0xf) * 0.5) / 15.0;
  fVar59 = (fVar59 - fVar59 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
           (((float)(uVar23 >> 4) * 0.5) / 15.0) * CCustomBuildingDNPipeline::m_fDNBalanceParam;
  if (pCVar38[uVar36].bLightingHasBeenCalculated == false) {
    local_e0.super_RwV3d.x = (float)(int)pCVar27->CoorX * 0.125;
    local_e0.super_RwV3d.y = (float)(int)pCVar27->CoorY * 0.125;
    local_e0.super_RwV3d.z = (float)(int)pCVar27->CoorZ * 0.125 + 1.0;
    bVar15 = CWorld::ProcessVerticalLine
                       (&local_e0,-1000.0,&local_d0,&pCStack_e8,true,false,false,false,false,false,
                        (CStoredCollPoly *)0x0);
    if (bVar15) {
      uVar33 = (uint)local_d0.m_dataB.m_lighting;
      pCVar38[uVar36].lighting = local_d0.m_dataB.m_lighting;
      pCVar38[uVar36].bLightingHasBeenCalculated = true;
    }
    else {
      uVar33 = 0x48;
    }
  }
  else {
    uVar33 = (uint)pCVar38[uVar36].lighting;
  }
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Unresolved local var: float dnBalance@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar43 = ((float)(uVar33 & 0xf) * 0.5) / 15.0;
  pCVar3 = pCVar4;
  if (pCVar24 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar24->tx;
  }
  (this->super_CVehicle).super_CPhysical.m_lightingFromCollision =
       fVar59 + (((fVar43 - fVar43 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                 (((float)(uVar33 >> 4) * 0.5) / 15.0) *
                 CCustomBuildingDNPipeline::m_fDNBalanceParam) - fVar59) * fVar40;
  fVar40 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
  fVar44 = 1.0 / CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar59 = ((pCVar3->m_translate).super_RwV3d.x - fVar57) * fVar44;
  fVar43 = ((pCVar3->m_translate).super_RwV3d.y - fVar58) * fVar44;
  fVar44 = ((pCVar3->m_translate).super_RwV3d.z - fVar60) * fVar44;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = fVar59;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar43;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar44;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  if (pCVar24 == (CMatrix *)0x0) {
    fVar50 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar50 = atan2f(-pCVar24->xy,pCVar24->yy);
  }
  fVar50 = fVar50 - fVar39;
  if (fVar50 <= 3.1415927) {
    if (-3.1415927 <= fVar50) goto LAB_007a1dbc;
    fVar39 = 6.2831855;
  }
  else {
    fVar39 = -6.2831855;
  }
  fVar50 = fVar50 + fVar39;
LAB_007a1dbc:
  bVar21 = (this->m_nTrainFlags).field_0x1;
  fVar50 = fVar50 / fVar40;
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, float x, float y, float z)
                        */
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = fVar50;
  if ((bVar21 & 1) == 0) {
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
    if (fVar59 <= -2.0) {
      fVar59 = -2.0;
    }
    if (fVar43 <= -2.0) {
      fVar43 = -2.0;
    }
                    /* Begin: inline float Max(float v1, float v2) */
    RVar47 = (RwReal)NEON_fminnm(fVar59,0x40000000);
    RVar51 = (RwReal)NEON_fminnm(fVar43,0x40000000);
    RVar42 = (RwReal)NEON_fminnm(fVar44,0x40000000);
                    /* Begin: inline float Min(float v1, float v2) */
    if (fVar50 <= -0.1) {
      fVar50 = -0.1;
    }
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = RVar47;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = RVar51;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = RVar42;
    RVar42 = (RwReal)NEON_fminnm(fVar50,0x3dcccccd);
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = RVar42;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar29 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
  }
  else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, CVector * vecTurnSpeed) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = -fVar59;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = -fVar43;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = -fVar44;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = -0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = -0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = -fVar50;
    CPhysical::ApplyMoveSpeed((CPhysical *)this);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar39 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar40 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar59 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar43 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
    fVar44 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
         -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = -fVar59;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = -fVar39;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = -fVar40;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = -fVar43;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = -fVar44;
    CPhysical::ProcessControl((CPhysical *)this);
    pRVar29 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
  }
  if (pRVar29 != (RwObject *)0x0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar29->parent + 0x20);
    if (pCVar24 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform,
                 pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar24,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)this);
  CPhysical::RemoveAndAdd((CPhysical *)this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
  if (pCVar24 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar24->tx;
  }
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags &
                0xffffffffffffff8f | 0x20);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  CVar8 = this->m_nTrainFlags;
  fVar58 = fVar58 - (pCVar4->m_translate).super_RwV3d.y;
  fVar57 = fVar57 - (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar60 = fVar60 - (pCVar4->m_translate).super_RwV3d.z;
  (this->super_CVehicle).super_CPhysical.m_fTrueDistanceTravelled =
       SQRT(fVar58 * fVar58 + fVar57 * fVar57 + fVar60 * fVar60);
  if (((ushort)CVar8 & 0x18) != 0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: CVector vecFrontPos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar57 = (CModelInfo::ms_modelInfoPtrs
              [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
             super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    CenterPoint.super_RwV3d.x =
         (pCVar4->m_translate).super_RwV3d.x + pCVar24->xy * fVar57 +
         (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
    CenterPoint.super_RwV3d.y =
         (pCVar4->m_translate).super_RwV3d.y + pCVar24->yy * fVar57 +
         (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
    CenterPoint.super_RwV3d.z =
         (pCVar4->m_translate).super_RwV3d.z + pCVar24->zy * fVar57 +
         (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
    MarkSurroundingEntitiesForCollisionWithTrain(CenterPoint,3.0,(CEntity *)this,false);
  }
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x1 >> 5 & 1) == 0) {
    CCarCtrl::ScanForPedDanger(&this->super_CVehicle);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a0a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a0a54` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a0a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a0a58` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a0a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d72, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a0a60` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10003b83, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 6 | `0x7a0a60` | **CAST** | `(unique, 0x10003b83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x7a0a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003b8b, 8)` | Store value to memory address |
| 8 | `0x7a0a64` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7a0a64` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7a0a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7a0a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a0a64` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7a0a64` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a0a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d8a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a0a64` | **CAST** | `(unique, 0x10003b8b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x7a0a68` | **CALL** | `` | `(ram, 0x31d310, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x7a0a68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a0a68` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a0a68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a0a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a0a68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a0a68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a0a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x7a0a78` | **CBRANCH** | `` | `(ram, 0x7a0aac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a0a7c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a0a7c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7a0a7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a0a7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a0a7c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7a0aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x7a0aa8` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 41 | `0x7a0aa8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 42 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 44 | `0x7a0aa8` | **COPY** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1)` | Direct copy/assignment of a value |
| 45 | `0x7a0aa8` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 46 | `0x7a0aa8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 47 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 48 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 49 | `0x7a0aa8` | **COPY** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1)` | Direct copy/assignment of a value |
| 50 | `0x7a0aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x7a0aa8` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 52 | `0x7a0aa8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 53 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 54 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 55 | `0x7a0aa8` | **COPY** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1)` | Direct copy/assignment of a value |
| 56 | `0x7a0aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7a0aa8` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 58 | `0x7a0aa8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 59 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 61 | `0x7a0aa8` | **COPY** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1)` | Direct copy/assignment of a value |
| 62 | `0x7a0aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x7a0aa8` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 64 | `0x7a0aa8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 65 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 66 | `0x7a0aa8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 67 | `0x7a0aa8` | **COPY** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7a0aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x7a0aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7a0aac` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a0aac` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(unique, 0x10000da2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a0aac` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a0aac` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a0aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a0ab0` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a0ab0` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(unique, 0x10000dea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a0ab0` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a0ab0` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(unique, 0x10000e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a0ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a0ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7a0ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x7a0abc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7a0abc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003add, 8), (unique, 0x10003ae5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7a0abc` | **COPY** | `(unique, 0x10003add, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x7a0abc` | **COPY** | `(unique, 0x10003ae5, 8)` | `(unique, 0x10003b93, 8)` | Direct copy/assignment of a value |
| 86 | `0x7a0abc` | **CAST** | `(unique, 0x10003b93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x7a0ac0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10003769, 8)` | Load value from memory address |
| 88 | `0x7a0ac0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x7a0ac0` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a0ac0` | **PTRSUB** | `(unique, 0x100030e8, 8)` | `(unique, 0x10000e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a0ac0` | **PTRSUB** | `(unique, 0x100030f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a0ac0` | **PTRSUB** | `(unique, 0x10003100, 8)` | `(unique, 0x100030f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7a0ac0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7a0ac0` | **PTRSUB** | `(unique, 0x10003769, 8)` | `(unique, 0x100030e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a0ac4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7a0ac4` | **PTRSUB** | `(unique, 0x10003118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a0ac4` | **PTRSUB** | `(unique, 0x10003128, 8)` | `(unique, 0x10003118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a0ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a0ac8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x7a0ac8` | **CBRANCH** | `` | `(ram, 0x7a0b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7a0acc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x7a0acc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x7a0acc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7a0acc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a0ad0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 106 | `0x7a0ad4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 107 | `0x7a0ad4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7a0ad4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7a0ad4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7a0ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7a0ad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7a0ad4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7a0adc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x7a0adc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7a0ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x7a0ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a0ae4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x7a0ae4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x7a0ae4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x7a0b04` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x7a0b04` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7a0b04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d42, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7a0b08` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 133 | `0x7a0b08` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(const, 0x0, 8), (const, 0xdb3048, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a0b08` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000d52, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7a0b0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x7a0b0c` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7a0b0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d3a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7a0b10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000aa2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 139 | `0x7a0b10` | **CBRANCH** | `` | `(ram, 0x7a0d38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7a0b10` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x7a0b10` | **INT_RIGHT** | `(unique, 0x10000aa0, 2)` | `(unique, 0x10003c48, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x7a0b10` | **INT_AND** | `(unique, 0x10000aa2, 2)` | `(unique, 0x10000aa0, 2), (const, 0x1, 2)` | Bitwise AND |
| 143 | `0x7a0b10` | **CAST** | `(unique, 0x10003c48, 2)` | `(unique, 0x10000cb9, 2)` | Type cast without changing bit representation |
| 144 | `0x7a0b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x7a0b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x790, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7a0b18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x7a0b18` | **CBRANCH** | `` | `(ram, 0x7a0e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7a0b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x7a0b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7a0b20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x7a0b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7a0b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 153 | `0x7a0b24` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10000cbc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7a0b24` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7a0b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7a0b24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7a0b24` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7a0b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7a0b28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7a0b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7a0b2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 162 | `0x7a0b30` | **BRANCH** | `` | `(ram, 0x7a0e64, 1)` | Unconditional jump to target address |
| 163 | `0x7a0b34` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x7a0b34` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7a0b34` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7a0b34` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7a0b34` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(unique, 0x10000ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7a0b34` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(unique, 0x10000ee2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7a0b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7a0b38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x7a0b38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7a0b3c` | **INT_NOTEQUAL** | `(unique, 0x10000cbb, 1)` | `(unique, 0x10000cee, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 173 | `0x7a0b3c` | **CBRANCH** | `` | `(ram, 0x7a0ae4, 1), (unique, 0x10000cbb, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7a0b3c` | **INT_RIGHT** | `(unique, 0x10000cf0, 2)` | `(unique, 0x10003b9b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x7a0b3c` | **INT_AND** | `(unique, 0x10000cee, 2)` | `(unique, 0x10000cf0, 2), (const, 0x1, 2)` | Bitwise AND |
| 176 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cb5, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cb9, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cbc, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cc9, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000ccd, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cd1, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cd5, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cd9, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000cdd, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000ce1, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000ce5, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000ce9, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7a0b3c` | **MULTIEQUAL** | `(unique, 0x10000ced, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7a0b3c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7a0b3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7a0b3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7a0b3c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7a0b3c` | **COPY** | `(unique, 0x10003a5d, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 194 | `0x7a0b3c` | **CAST** | `(unique, 0x10003b9b, 2)` | `(unique, 0x10000cb9, 2)` | Type cast without changing bit representation |
| 195 | `0x7a0b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003b9d, 8)` | Load value from memory address |
| 196 | `0x7a0b40` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a0b40` | **PTRSUB** | `(unique, 0x10000f22, 8)` | `(unique, 0x10000f12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a0b40` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(unique, 0x10000f22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a0b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f32, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7a0b40` | **CAST** | `(unique, 0x10003b9d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 201 | `0x7a0b44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a5e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x7a0b44` | **CBRANCH** | `` | `(ram, 0x7a0c60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7a0b44` | **INT_RIGHT** | `(unique, 0x10000a5d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x7a0b44` | **INT_AND** | `(unique, 0x10000a5e, 1)` | `(unique, 0x10000a5d, 1), (const, 0x1, 1)` | Bitwise AND |
| 205 | `0x7a0b4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003140, 8)` | Load value from memory address |
| 206 | `0x7a0b4c` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7a0b4c` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7a0b4c` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(unique, 0x10000f4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7a0b4c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000f62, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7a0b4c` | **PTRSUB** | `(unique, 0x10003140, 8)` | `(unique, 0x10000f5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7a0b5c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 212 | `0x7a0b5c` | **PTRSUB** | `(unique, 0x10000f7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7a0b5c` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(unique, 0x10000f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7a0b5c` | **PTRSUB** | `(unique, 0x10000f9a, 8)` | `(unique, 0x10000f8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7a0b5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f9a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7a0b60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10003148, 8)` | Load value from memory address |
| 217 | `0x7a0b60` | **PTRSUB** | `(unique, 0x10000fb2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7a0b60` | **PTRSUB** | `(unique, 0x10000fc2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7a0b60` | **PTRSUB** | `(unique, 0x10000fca, 8)` | `(unique, 0x10000fb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a0b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fca, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7a0b60` | **PTRSUB** | `(unique, 0x10003148, 8)` | `(unique, 0x10000fc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7a0b64` | **PTRSUB** | `(unique, 0x10000fe2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037bb, 8)` | `(unique, 0x10000fe2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037c3, 8)` | `(unique, 0x100037bb, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037cb, 8)` | `(unique, 0x100037c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037d3, 8)` | `(unique, 0x100037cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037db, 8)` | `(unique, 0x10000fe2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037e3, 8)` | `(unique, 0x100037db, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037eb, 8)` | `(unique, 0x100037e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7a0b64` | **PTRSUB** | `(unique, 0x100037f3, 8)` | `(unique, 0x100037eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7a0b64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100037d3, 8)` | Load value from memory address |
| 232 | `0x7a0b64` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100037f3, 8)` | Load value from memory address |
| 233 | `0x7a0b68` | **PTRSUB** | `(unique, 0x1000102a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7a0b68` | **PTRSUB** | `(unique, 0x100037fb, 8)` | `(unique, 0x1000102a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7a0b68` | **PTRSUB** | `(unique, 0x10003803, 8)` | `(unique, 0x100037fb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7a0b68` | **PTRSUB** | `(unique, 0x1000380b, 8)` | `(unique, 0x10003803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a0b68` | **PTRSUB** | `(unique, 0x10003813, 8)` | `(unique, 0x1000380b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7a0b68` | **PTRSUB** | `(unique, 0x1000381b, 8)` | `(unique, 0x1000102a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7a0b68` | **PTRSUB** | `(unique, 0x10003823, 8)` | `(unique, 0x1000381b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7a0b68` | **PTRSUB** | `(unique, 0x1000382b, 8)` | `(unique, 0x10003823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7a0b68` | **PTRSUB** | `(unique, 0x10003833, 8)` | `(unique, 0x1000382b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7a0b68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003813, 8)` | Load value from memory address |
| 243 | `0x7a0b68` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10003833, 8)` | Load value from memory address |
| 244 | `0x7a0b6c` | **LOAD** | `(unique, 0x10000335, 4)` | `(const, 0x1b1, 4), (unique, 0x10003150, 8)` | Load value from memory address |
| 245 | `0x7a0b6c` | **PTRSUB** | `(unique, 0x10001072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7a0b6c` | **PTRSUB** | `(unique, 0x10001082, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7a0b6c` | **PTRSUB** | `(unique, 0x1000108a, 8)` | `(unique, 0x10001072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7a0b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000108a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7a0b6c` | **PTRSUB** | `(unique, 0x10003150, 8)` | `(unique, 0x10001082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7a0b70` | **LOAD** | `(unique, 0x1000047f, 4)` | `(const, 0x1b1, 4), (unique, 0x10003158, 8)` | Load value from memory address |
| 251 | `0x7a0b70` | **PTRSUB** | `(unique, 0x100010a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7a0b70` | **PTRSUB** | `(unique, 0x100010b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a0b70` | **PTRSUB** | `(unique, 0x100010ba, 8)` | `(unique, 0x100010a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a0b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010ba, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a0b70` | **PTRSUB** | `(unique, 0x10003158, 8)` | `(unique, 0x100010b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a0b74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10003ba5, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 257 | `0x7a0b74` | **CAST** | `(unique, 0x10003ba5, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 258 | `0x7a0b78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 259 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x100010d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x1000383b, 8)` | `(unique, 0x100010d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x10003843, 8)` | `(unique, 0x1000383b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x1000384b, 8)` | `(unique, 0x10003843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x10003853, 8)` | `(unique, 0x1000384b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x1000385b, 8)` | `(unique, 0x100010d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x10003863, 8)` | `(unique, 0x1000385b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x1000386b, 8)` | `(unique, 0x10003863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7a0b7c` | **PTRSUB** | `(unique, 0x10003873, 8)` | `(unique, 0x1000386b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7a0b7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10003853, 8)` | Load value from memory address |
| 269 | `0x7a0b7c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10003873, 8)` | Load value from memory address |
| 270 | `0x7a0b80` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10003ba6, 4), (unique, 0x10003baa, 4)` | Floating-point addition |
| 271 | `0x7a0b80` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(unique, 0x10003bae, 4), (unique, 0x10003bb2, 4)` | Floating-point addition |
| 272 | `0x7a0b80` | **CAST** | `(unique, 0x10003ba6, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 273 | `0x7a0b80` | **CAST** | `(unique, 0x10003baa, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 274 | `0x7a0b80` | **CAST** | `(unique, 0x10003bae, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 275 | `0x7a0b80` | **CAST** | `(unique, 0x10003bb2, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 276 | `0x7a0b84` | **PTRSUB** | `(unique, 0x1000111a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7a0b84` | **PTRSUB** | `(unique, 0x1000387b, 8)` | `(unique, 0x1000111a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7a0b84` | **PTRSUB** | `(unique, 0x10003883, 8)` | `(unique, 0x1000387b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7a0b84` | **PTRSUB** | `(unique, 0x1000388b, 8)` | `(unique, 0x10003883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7a0b84` | **PTRSUB** | `(unique, 0x10003893, 8)` | `(unique, 0x1000388b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7a0b84` | **PTRSUB** | `(unique, 0x1000389b, 8)` | `(unique, 0x1000111a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7a0b84` | **PTRSUB** | `(unique, 0x100038a3, 8)` | `(unique, 0x1000389b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7a0b84` | **PTRSUB** | `(unique, 0x100038ab, 8)` | `(unique, 0x100038a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7a0b84` | **PTRSUB** | `(unique, 0x100038b3, 8)` | `(unique, 0x100038ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7a0b84` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003893, 8)` | Load value from memory address |
| 286 | `0x7a0b84` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100038b3, 8)` | Load value from memory address |
| 287 | `0x7a0b88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x7a0b8c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 289 | `0x7a0b90` | **FLOAT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000335, 4), (unique, 0x1000047f, 4)` | Floating-point addition |
| 290 | `0x7a0b94` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000cf2, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x7a0b94` | **LOAD** | `(unique, 0x10000483, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bb6, 8)` | Load value from memory address |
| 292 | `0x7a0b94` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(const, 0x0, 8), (const, 0x861eb0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7a0b94` | **CAST** | `(unique, 0x10003bb6, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 294 | `0x7a0ba4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10003bbe, 4), (unique, 0x10003bc2, 4)` | Floating-point addition |
| 295 | `0x7a0ba4` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(unique, 0x10003bc6, 4), (unique, 0x10003bca, 4)` | Floating-point addition |
| 296 | `0x7a0ba4` | **CAST** | `(unique, 0x10003bbe, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 297 | `0x7a0ba4` | **CAST** | `(unique, 0x10003bc2, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 298 | `0x7a0ba4` | **CAST** | `(unique, 0x10003bc6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 299 | `0x7a0ba4` | **CAST** | `(unique, 0x10003bca, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 300 | `0x7a0ba8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 301 | `0x7a0bac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 302 | `0x7a0bac` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 303 | `0x7a0bb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000339, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 304 | `0x7a0bb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 305 | `0x7a0bb4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 306 | `0x7a0bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003160, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 307 | `0x7a0bb8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10000cbc, 4), (const, 0x1426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7a0bb8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7a0bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7a0bb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7a0bb8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7a0bb8` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7a0bb8` | **PTRSUB** | `(unique, 0x10001172, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7a0bb8` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(unique, 0x10001162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7a0bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117a, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7a0bb8` | **PTRSUB** | `(unique, 0x10003160, 8)` | `(unique, 0x10001172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7a0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038d3, 8), (register, 0x5080, 4)` | Store value to memory address |
| 318 | `0x7a0bbc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7a0bbc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7a0bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7a0bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7a0bbc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x10001192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038bb, 8)` | `(unique, 0x10001192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038c3, 8)` | `(unique, 0x100038bb, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038cb, 8)` | `(unique, 0x100038c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038d3, 8)` | `(unique, 0x100038cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038db, 8)` | `(unique, 0x10001192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038e3, 8)` | `(unique, 0x100038db, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038eb, 8)` | `(unique, 0x100038e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7a0bbc` | **PTRSUB** | `(unique, 0x100038f3, 8)` | `(unique, 0x100038eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7a0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038f3, 8), (register, 0x5084, 4)` | Store value to memory address |
| 333 | `0x7a0bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003168, 8), (register, 0x5000, 4)` | Store value to memory address |
| 334 | `0x7a0bc0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7a0bc0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7a0bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7a0bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7a0bc0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x142a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7a0bc0` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7a0bc0` | **PTRSUB** | `(unique, 0x100011ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7a0bc0` | **PTRSUB** | `(unique, 0x100011f2, 8)` | `(unique, 0x100011da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7a0bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011f2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7a0bc0` | **PTRSUB** | `(unique, 0x10003168, 8)` | `(unique, 0x100011ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7a0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003913, 8), (register, 0x5040, 4)` | Store value to memory address |
| 345 | `0x7a0bc4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7a0bc4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7a0bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7a0bc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7a0bc4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x1000120a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x100038fb, 8)` | `(unique, 0x1000120a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x10003903, 8)` | `(unique, 0x100038fb, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x1000390b, 8)` | `(unique, 0x10003903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x10003913, 8)` | `(unique, 0x1000390b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x1000391b, 8)` | `(unique, 0x1000120a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x10003923, 8)` | `(unique, 0x1000391b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x1000392b, 8)` | `(unique, 0x10003923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7a0bc4` | **PTRSUB** | `(unique, 0x10003933, 8)` | `(unique, 0x1000392b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7a0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003933, 8), (register, 0x5044, 4)` | Store value to memory address |
| 360 | `0x7a0bcc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 361 | `0x7a0bcc` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 362 | `0x7a0bd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 363 | `0x7a0bd0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x7a0bd8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5064, 4)` | Floating-point addition |
| 365 | `0x7a0bdc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10000483, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 366 | `0x7a0be0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 367 | `0x7a0be8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 368 | `0x7a0be8` | **CBRANCH** | `` | `(ram, 0x7a0c5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7a0bec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10003bce, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 370 | `0x7a0bec` | **CAST** | `(unique, 0x10003bce, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 371 | `0x7a0bf8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x7a0bfc` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 373 | `0x7a0bfc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000d02, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7a0bfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bcf, 8)` | Load value from memory address |
| 375 | `0x7a0bfc` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(const, 0x0, 8), (const, 0x861ec0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7a0bfc` | **CAST** | `(unique, 0x10003bcf, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 377 | `0x7a0c00` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 378 | `0x7a0c00` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 379 | `0x7a0c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 380 | `0x7a0c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 381 | `0x7a0c0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 382 | `0x7a0c10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 383 | `0x7a0c14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 384 | `0x7a0c1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 385 | `0x7a0c1c` | **CBRANCH** | `` | `(ram, 0x7a0c5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 386 | `0x7a0c28` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000cfa, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7a0c28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bd7, 8)` | Load value from memory address |
| 388 | `0x7a0c28` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(const, 0x0, 8), (const, 0x861eb8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7a0c28` | **CAST** | `(unique, 0x10003bd7, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 390 | `0x7a0c2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x7a0c2c` | **PTRSUB** | `(unique, 0x10001252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7a0c2c` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(unique, 0x10001252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7a0c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001262, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7a0c30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 395 | `0x7a0c34` | **CBRANCH** | `` | `(ram, 0x7a0c5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7a0c38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x7a0c38` | **PTRSUB** | `(unique, 0x1000127a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7a0c38` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(unique, 0x1000127a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7a0c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128a, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7a0c40` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 401 | `0x7a0c40` | **CBRANCH** | `` | `(ram, 0x7a0fcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7a0c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x7a0c44` | **PTRSUB** | `(unique, 0x100012a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7a0c44` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x100012a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7a0c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012b2, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7a0c48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 407 | `0x7a0c48` | **CBRANCH** | `` | `(ram, 0x7a0fcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 408 | `0x7a0c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x7a0c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7a0c50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003bdf, 1), (const, 0x7, 1)` | Bitwise AND |
| 411 | `0x7a0c50` | **CAST** | `(unique, 0x10003bdf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 412 | `0x7a0c54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 413 | `0x7a0c58` | **CBRANCH** | `` | `(ram, 0x7a0fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7a0c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x7a0c5c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7a0c5c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7a0c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7a0c5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7a0c5c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7a0c5c` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7a0c5c` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x100012d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7a0c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012e2, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7a0c60` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(unique, 0x10000cbc, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7a0c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000cd5, 4), (unique, 0x10000cd5, 4), (unique, 0x10000cd5...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7a0c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000cd9, 4), (unique, 0x10000cd9, 4), (unique, 0x10000cd9...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7a0c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000cdd, 4), (unique, 0x10000cdd, 4), (unique, 0x10000cdd...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7a0c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000ce1, 4), (unique, 0x10000ce1, 4), (unique, 0x10000ce1...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7a0c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000ce5, 4), (unique, 0x10000ce5, 4), (unique, 0x10000ce5...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7a0c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000ce9, 4), (unique, 0x10000ce9, 4), (unique, 0x10000ce9...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7a0c60` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7a0c60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7a0c60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7a0c60` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7a0c64` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10003c18, 8)` | Direct function call |
| 435 | `0x7a0c64` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7a0c64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7a0c64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7a0c64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7a0c64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7a0c64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7a0c64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7a0c64` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7a0c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7a0c64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7a0c64` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7a0c64` | **CAST** | `(unique, 0x10003c18, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 447 | `0x7a0c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7a0c6c` | **PTRSUB** | `(unique, 0x100012fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7a0c6c` | **PTRSUB** | `(unique, 0x1000130a, 8)` | `(unique, 0x100012fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7a0c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000130a, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7a0c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7a0c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7a0c80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322380, 8), (unique, 0x10000d32, 8), (unique, 0x10003c20, 8),...` | Direct function call |
| 454 | `0x7a0c80` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7a0c80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7a0c80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7a0c80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7a0c80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7a0c80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7a0c80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7a0c80` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7a0c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7a0c80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7a0c80` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7a0c80` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7a0c80` | **COPY** | `(unique, 0x10003a69, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 467 | `0x7a0c80` | **CAST** | `(unique, 0x10003c20, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 468 | `0x7a0c80` | **PTRSUB** | `(unique, 0x10003c28, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x7a0c84` | **CBRANCH** | `` | `(ram, 0x7a0a7c, 1), (unique, 0x100037b9, 1)` | Conditional branch based on boolean condition |
| 470 | `0x7a0c84` | **BOOL_NEGATE** | `(unique, 0x100037b9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 471 | `0x7a0c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x7a0c88` | **PTRSUB** | `(unique, 0x10001332, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7a0c88` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x10001332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7a0c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001342, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7a0c8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x7a0c8c` | **PTRSUB** | `(unique, 0x1000135a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7a0c8c` | **PTRSUB** | `(unique, 0x1000136a, 8)` | `(unique, 0x1000135a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7a0c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000136a, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7a0c98` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10003c30, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 480 | `0x7a0c98` | **CAST** | `(unique, 0x10003c30, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 481 | `0x7a0c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003c34, 4)` | Store value to memory address |
| 482 | `0x7a0c9c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7a0c9c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7a0c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7a0c9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7a0c9c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x152c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7a0c9c` | **PTRSUB** | `(unique, 0x10001382, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7a0c9c` | **PTRSUB** | `(unique, 0x10001392, 8)` | `(unique, 0x10001382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7a0c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001392, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7a0c9c` | **CAST** | `(unique, 0x10003c34, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 491 | `0x7a0cbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 492 | `0x7a0cc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 493 | `0x7a0ccc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)` | Floating-point division |
| 494 | `0x7a0cd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 495 | `0x7a0cd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 496 | `0x7a0cd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 497 | `0x7a0cd8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7a0cd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7a0cd8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7a0cd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7a0cd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7a0cd8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7a0cd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7a0cd8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7a0cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7a0cd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7a0cd8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x156d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7a0cdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003170, 8)` | Load value from memory address |
| 509 | `0x7a0cdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 510 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x100013aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x100013c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x100013d2, 8)` | `(unique, 0x100013aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(unique, 0x100013c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7a0cdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100013d2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x100013fa, 8)` | `(unique, 0x100013e2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x1000140a, 8)` | `(unique, 0x100013fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000140a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7a0cdc` | **PTRSUB** | `(unique, 0x10003170, 8)` | `(unique, 0x100013ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7a0ce0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 521 | `0x7a0ce0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10003178, 8)` | Load value from memory address |
| 522 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x10001422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x10001442, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10001422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(unique, 0x10001432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x1000146a, 8)` | `(unique, 0x1000144a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000145a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x1000146a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7a0ce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7a0ce0` | **PTRSUB** | `(unique, 0x10003178, 8)` | `(unique, 0x10001442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7a0ce4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 533 | `0x7a0ce4` | **LOAD** | `(unique, 0x1000033d, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 534 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x1000149a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x100014aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x100014ba, 8)` | `(unique, 0x1000149a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x100014ca, 8)` | `(unique, 0x100014aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x100014da, 8)` | `(unique, 0x100014ba, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x100014ea, 8)` | `(unique, 0x100014ca, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x100014fa, 8)` | `(unique, 0x100014da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x1000150a, 8)` | `(unique, 0x100014ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7a0ce4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7a0ce4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000150a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7a0cec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 545 | `0x7a0cf0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 546 | `0x7a0cf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 547 | `0x7a0cf8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 548 | `0x7a0cfc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 549 | `0x7a0d00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000033d, 4)` | Floating-point multiplication |
| 550 | `0x7a0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003180, 8), (register, 0x5020, 4)` | Store value to memory address |
| 551 | `0x7a0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 552 | `0x7a0d04` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7a0d04` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7a0d04` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7a0d04` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7a0d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7a0d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7a0d04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7a0d04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7a0d04` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7a0d04` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7a0d04` | **PTRSUB** | `(unique, 0x1000152a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7a0d04` | **PTRSUB** | `(unique, 0x1000153a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7a0d04` | **PTRSUB** | `(unique, 0x10001542, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7a0d04` | **PTRSUB** | `(unique, 0x10001552, 8)` | `(unique, 0x1000152a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7a0d04` | **PTRSUB** | `(unique, 0x10001562, 8)` | `(unique, 0x10001542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7a0d04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001552, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7a0d04` | **PTRSUB** | `(unique, 0x1000157a, 8)` | `(unique, 0x10001562, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7a0d04` | **PTRSUB** | `(unique, 0x1000158a, 8)` | `(unique, 0x1000157a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7a0d04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000158a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x7a0d04` | **PTRSUB** | `(unique, 0x10003180, 8)` | `(unique, 0x1000153a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7a0d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 573 | `0x7a0d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003188, 8), (register, 0x5080, 4)` | Store value to memory address |
| 574 | `0x7a0d08` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7a0d08` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7a0d08` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7a0d08` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7a0d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7a0d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7a0d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7a0d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7a0d08` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7a0d08` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7a0d08` | **PTRSUB** | `(unique, 0x100015a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7a0d08` | **PTRSUB** | `(unique, 0x100015b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7a0d08` | **PTRSUB** | `(unique, 0x100015c2, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7a0d08` | **PTRSUB** | `(unique, 0x100015ca, 8)` | `(unique, 0x100015a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x7a0d08` | **PTRSUB** | `(unique, 0x100015da, 8)` | `(unique, 0x100015b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7a0d08` | **PTRSUB** | `(unique, 0x100015ea, 8)` | `(unique, 0x100015ca, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7a0d08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100015da, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7a0d08` | **PTRSUB** | `(unique, 0x10001602, 8)` | `(unique, 0x100015ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7a0d08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001602, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7a0d08` | **PTRSUB** | `(unique, 0x10003188, 8)` | `(unique, 0x100015c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7a0d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 595 | `0x7a0d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 596 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7a0d0c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7a0d0c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7a0d0c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000161a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000162a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000163a, 8)` | `(unique, 0x1000161a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000164a, 8)` | `(unique, 0x1000162a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000165a, 8)` | `(unique, 0x1000163a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000166a, 8)` | `(unique, 0x1000164a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000167a, 8)` | `(unique, 0x1000165a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x1000168a, 8)` | `(unique, 0x1000166a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7a0d0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000167a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7a0d0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000168a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7a0d10` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 617 | `0x7a0d10` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 618 | `0x7a0d10` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 619 | `0x7a0d18` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10003c38, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 620 | `0x7a0d18` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 621 | `0x7a0d18` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7a0d18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7a0d18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7a0d18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7a0d18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7a0d18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7a0d18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7a0d18` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7a0d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7a0d18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7a0d18` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7a0d18` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10003a69, 4)` | Direct copy/assignment of a value |
| 633 | `0x7a0d18` | **CAST** | `(unique, 0x10003c38, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 634 | `0x7a0d20` | **PIECE** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000bd1, 4), (unique, 0x10000bcd, 4)` | Concatenate two values into a larger one |
| 635 | `0x7a0d20` | **PIECE** | `(unique, 0x10000bcd, 12)` | `(unique, 0x10000bd5, 4), (unique, 0x10000bcd, 8)` | Concatenate two values into a larger one |
| 636 | `0x7a0d20` | **COPY** | `(unique, 0x10000bd5, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 637 | `0x7a0d20` | **COPY** | `(unique, 0x10000bd1, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 638 | `0x7a0d20` | **COPY** | `(unique, 0x10000bcd, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 639 | `0x7a0d28` | **PIECE** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000bed, 4), (unique, 0x10000be9, 4)` | Concatenate two values into a larger one |
| 640 | `0x7a0d28` | **PIECE** | `(unique, 0x10000be9, 12)` | `(unique, 0x10000bf1, 4), (unique, 0x10000be9, 8)` | Concatenate two values into a larger one |
| 641 | `0x7a0d28` | **COPY** | `(unique, 0x10000bf1, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 642 | `0x7a0d28` | **COPY** | `(unique, 0x10000bed, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 643 | `0x7a0d28` | **COPY** | `(unique, 0x10000be9, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 644 | `0x7a0d30` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10003c40, 8), (unique, 0x10000bcd, 12)...` | Direct function call |
| 645 | `0x7a0d30` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7a0d30` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7a0d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7a0d30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7a0d30` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7a0d30` | **CAST** | `(unique, 0x10003c40, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 651 | `0x7a0d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 652 | `0x7a0d3c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10000cbc, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000cc9, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000ccd, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000cd1, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000cd5, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000cd9, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000cdd, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000ce1, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000ce5, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000ce9, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x10000ced, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7a0d3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7a0d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7a0d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7a0d3c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7a0d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x7a0d40` | **PTRSUB** | `(unique, 0x100016aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7a0d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016aa, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7a0d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x7a0d48` | **CBRANCH** | `` | `(ram, 0x7a0d64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 672 | `0x7a0d50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4040, 8)` | Direct function call |
| 673 | `0x7a0d50` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7a0d50` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7a0d50` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7a0d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7a0d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7a0d50` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7a0d54` | **CBRANCH** | `` | `(ram, 0x7a0d64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 689 | `0x7a0d58` | **LOAD** | `(unique, 0x10003c4a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x7a0d58` | **PTRSUB** | `(unique, 0x100016c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7a0d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016c2, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x7a0d58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003c4a, 8)` | Type cast without changing bit representation |
| 693 | `0x7a0d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 694 | `0x7a0d5c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7a0d5c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7a0d5c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7a0d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7a0d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7a0d5c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7a0d64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7a0d64` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 711 | `0x7a0d64` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7a0d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7a0d64` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7a0d64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7a0d64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7a0d64` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7a0d68` | **COPY** | `(unique, 0x10003aed, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 727 | `0x7a0d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x7a0d6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10003aed, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7a0d6c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7a0d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7a0d70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 732 | `0x7a0d74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 733 | `0x7a0d74` | **CBRANCH** | `` | `(ram, 0x7a0d6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 734 | `0x7a0d78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 735 | `0x7a0d78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7a0d7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a69, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 737 | `0x7a0d7c` | **CBRANCH** | `` | `(ram, 0x7a0d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 738 | `0x7a0d7c` | **INT_RIGHT** | `(unique, 0x10000a67, 2)` | `(unique, 0x10003c52, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 739 | `0x7a0d7c` | **INT_AND** | `(unique, 0x10000a69, 2)` | `(unique, 0x10000a67, 2), (const, 0x1, 2)` | Bitwise AND |
| 740 | `0x7a0d7c` | **CAST** | `(unique, 0x10003c52, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 741 | `0x7a0d80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 742 | `0x7a0d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7a0d84` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 744 | `0x7a0d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 745 | `0x7a0d88` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7a0d88` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7a0d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7a0d88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7a0d88` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7a0d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7a0d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 752 | `0x7a0d8c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7a0d8c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7a0d8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7a0d8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7a0d8c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7a0d8c` | **PTRSUB** | `(unique, 0x100016fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7a0d8c` | **PTRSUB** | `(unique, 0x1000170a, 8)` | `(unique, 0x100016fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7a0d8c` | **PTRSUB** | `(unique, 0x1000171a, 8)` | `(unique, 0x1000170a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7a0d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000171a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7a0d94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10003c54, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 762 | `0x7a0d94` | **CBRANCH** | `` | `(ram, 0x7a0dd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 763 | `0x7a0d94` | **CAST** | `(unique, 0x10003c54, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 764 | `0x7a0d98` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 765 | `0x7a0d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x7a0da4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 767 | `0x7a0da8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 768 | `0x7a0dac` | **CBRANCH** | `` | `(ram, 0x7a0ec8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 769 | `0x7a0db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 770 | `0x7a0db4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7a0db4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7a0db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7a0db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7a0db4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7a0db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x7a0db8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 777 | `0x7a0db8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7a0db8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7a0db8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7a0db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7a0db8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7a0db8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7a0dbc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 793 | `0x7a0dc4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x40a8, 8)` | Direct function call |
| 794 | `0x7a0dc4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7a0dc4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7a0dc4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7a0dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7a0dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7a0dc4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7a0dc8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 810 | `0x7a0dc8` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 811 | `0x7a0dcc` | **BRANCH** | `` | `(ram, 0x7a0ef0, 1)` | Unconditional jump to target address |
| 812 | `0x7a0dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 813 | `0x7a0dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x774, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7a0ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005cd, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 815 | `0x7a0ddc` | **INT_AND** | `(unique, 0x100005cd, 2)` | `(unique, 0x10003c55, 2), (const, 0x400, 2)` | Bitwise AND |
| 816 | `0x7a0ddc` | **CAST** | `(unique, 0x10003c55, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 817 | `0x7a0dec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 818 | `0x7a0dec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7a0dec` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 820 | `0x7a0dec` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| 821 | `0x7a0df0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 822 | `0x7a0df4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 823 | `0x7a0df8` | **CBRANCH** | `` | `(ram, 0x7a0f04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 824 | `0x7a0dfc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 825 | `0x7a0e00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 826 | `0x7a0e00` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 827 | `0x7a0e00` | **INT_RIGHT** | `(unique, 0x100005e7, 2)` | `(unique, 0x10003c89, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 828 | `0x7a0e00` | **INT_AND** | `(unique, 0x100005e9, 2)` | `(unique, 0x100005e7, 2), (const, 0x1, 2)` | Bitwise AND |
| 829 | `0x7a0e00` | **CAST** | `(unique, 0x10003c89, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 830 | `0x7a0e04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 831 | `0x7a0e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7a0e08` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10003c8b, 2), (const, 0x6, 2)` | Bitwise OR |
| 833 | `0x7a0e08` | **CAST** | `(unique, 0x10003c8b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 834 | `0x7a0e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003c8d, 2)` | Store value to memory address |
| 835 | `0x7a0e0c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7a0e0c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7a0e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7a0e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7a0e0c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7a0e0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x7a0e0c` | **CAST** | `(unique, 0x10003c8d, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 842 | `0x7a0e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 843 | `0x7a0e10` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7a0e10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7a0e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7a0e10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7a0e10` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7a0e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7a0e14` | **INT_NOTEQUAL** | `(unique, 0x10003053, 1)` | `(unique, 0x1000304b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 850 | `0x7a0e14` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x10003053, 1)` | Conditional branch based on boolean condition |
| 851 | `0x7a0e14` | **MULTIEQUAL** | `(unique, 0x1000304b, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7a0e14` | **MULTIEQUAL** | `(unique, 0x10003054, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7a0e14` | **MULTIEQUAL** | `(unique, 0x10003058, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7a0e14` | **MULTIEQUAL** | `(unique, 0x1000305c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7a0e14` | **MULTIEQUAL** | `(unique, 0x10003060, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7a0e14` | **MULTIEQUAL** | `(unique, 0x10003064, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7a0e18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 858 | `0x7a0e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000304b, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x7a0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 860 | `0x7a0e1c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10003054, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7a0e1c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10003058, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7a0e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000305c, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7a0e1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10003060, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7a0e1c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x10003064, 1), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7a0e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000304b, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7a0e20` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x10003c8f, 2), (const, 0x6, 2)` | Bitwise OR |
| 867 | `0x7a0e20` | **CAST** | `(unique, 0x10003c8f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 868 | `0x7a0e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003c91, 2)` | Store value to memory address |
| 869 | `0x7a0e24` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7a0e24` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7a0e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7a0e24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7a0e24` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7a0e24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000304b, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7a0e24` | **CAST** | `(unique, 0x10003c91, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 876 | `0x7a0e28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 877 | `0x7a0e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000304b, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7a0e4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7d70a4, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 879 | `0x7a0e4c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10000cbc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000cc9, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000ccd, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000cd1, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000cd5, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000cd9, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000cdd, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x10000ced, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7a0e4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7a0e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7a0e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7a0e4c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7a0e50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 892 | `0x7a0e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x7a0e54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 894 | `0x7a0e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x7a0e58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 896 | `0x7a0e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 897 | `0x7a0e5c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7a0e5c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7a0e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7a0e5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7a0e5c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7a0e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7a0e60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10003a5d, 4)` | Floating-point multiplication |
| 904 | `0x7a0e60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 905 | `0x7a0e64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x7a0e64` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000cc9, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000ccd, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000cd1, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000cd5, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000cd9, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000cdd, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7a0e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x10000ced, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7a0e64` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7a0e64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7a0e64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7a0e64` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7a0e68` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x10003d40, 2), (const, 0xb, 2)` | Bitwise AND |
| 919 | `0x7a0e68` | **CAST** | `(unique, 0x10003d40, 2)` | `(unique, 0x10000cb9, 2)` | Type cast without changing bit representation |
| 920 | `0x7a0e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 921 | `0x7a0e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 922 | `0x7a0e70` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7a0e70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7a0e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7a0e70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7a0e70` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7a0e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x7a0e74` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x7a0e78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ac2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 930 | `0x7a0e78` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 931 | `0x7a0e78` | **INT_RIGHT** | `(unique, 0x10000ac0, 2)` | `(unique, 0x10003d42, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 932 | `0x7a0e78` | **INT_AND** | `(unique, 0x10000ac2, 2)` | `(unique, 0x10000ac0, 2), (const, 0x1, 2)` | Bitwise AND |
| 933 | `0x7a0e78` | **CAST** | `(unique, 0x10003d42, 2)` | `(unique, 0x10000cb9, 2)` | Type cast without changing bit representation |
| 934 | `0x7a0e7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 935 | `0x7a0e7c` | **PTRSUB** | `(unique, 0x100017a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x7a0e7c` | **PTRSUB** | `(unique, 0x100017b2, 8)` | `(unique, 0x100017a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x7a0e7c` | **PTRSUB** | `(unique, 0x100017c2, 8)` | `(unique, 0x100017b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x7a0e7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100017c2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x7a0e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23a, 2)` | Integer equality comparison (==) |
| 940 | `0x7a0e84` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x7a0e88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 942 | `0x7a0e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x7a0e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 944 | `0x7a0e90` | **CBRANCH** | `` | `(ram, 0x7a1044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 945 | `0x7a0e94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 946 | `0x7a0e94` | **CBRANCH** | `` | `(ram, 0x7a105c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 947 | `0x7a0e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 948 | `0x7a0e9c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7a0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7a0e9c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7a0e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7a0e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7a0e9c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7a0ea0` | **LOAD** | `(unique, 0x10003d44, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 961 | `0x7a0ea0` | **PTRSUB** | `(unique, 0x100017e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7a0ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017e2, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x7a0ea0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003d44, 8)` | Type cast without changing bit representation |
| 964 | `0x7a0ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 965 | `0x7a0ea8` | **CBRANCH** | `` | `(ram, 0x7a1030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 966 | `0x7a0eac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 967 | `0x7a0eac` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7a0eac` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7a0eac` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7a0eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7a0eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7a0eac` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7a0eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 980 | `0x7a0eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x7a0eb4` | **INT_AND** | `(unique, 0x10000b3c, 1)` | `(unique, 0x10000b3e, 1), (const, 0x3, 1)` | Bitwise AND |
| 982 | `0x7a0eb8` | **INT_ADD** | `(unique, 0x10000b39, 1)` | `(unique, 0x10000b3c, 1), (const, 0x1, 1)` | Integer addition |
| 983 | `0x7a0ebc` | **INT_AND** | `(unique, 0x10000b38, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 984 | `0x7a0ec0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10000b38, 1), (unique, 0x10000b39, 1)` | Bitwise OR |
| 985 | `0x7a0ec0` | **SUBPIECE** | `(unique, 0x10000b3e, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 986 | `0x7a0ec4` | **BRANCH** | `` | `(ram, 0x7a1038, 1)` | Unconditional jump to target address |
| 987 | `0x7a0ecc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x40a8, 8)` | Direct function call |
| 988 | `0x7a0ecc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7a0ecc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7a0ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7a0ecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7a0ecc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7a0ed4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1004 | `0x7a0ed4` | **CBRANCH** | `` | `(ram, 0x7a0f54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x7a0ed8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1006 | `0x7a0edc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1007 | `0x7a0ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1008 | `0x7a0ee4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7a0ee4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7a0ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7a0ee4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7a0ee4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7a0ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7a0ee8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1015 | `0x7a0ee8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7a0ee8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7a0ee8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7a0ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7a0ee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7a0ee8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7a0eec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1031 | `0x7a0ef0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1032 | `0x7a0ef0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78100, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7a0ef0` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x7a0ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7a0ef0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x7a0ef0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7a0ef0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7a0ef0` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7a0ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1049 | `0x7a0ef4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7a0ef4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7a0ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7a0ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7a0ef4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7a0ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x7a0ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1056 | `0x7a0ef8` | **PTRSUB** | `(unique, 0x10001812, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x7a0ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001812, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7a0f08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f40, 4)` | Integer addition |
| 1059 | `0x7a0f0c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 1060 | `0x7a0f10` | **CBRANCH** | `` | `(ram, 0x7a0f78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x7a0f14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1062 | `0x7a0f18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000627, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1063 | `0x7a0f18` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x7a0f18` | **INT_RIGHT** | `(unique, 0x10000625, 2)` | `(unique, 0x10003c7f, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1065 | `0x7a0f18` | **INT_AND** | `(unique, 0x10000627, 2)` | `(unique, 0x10000625, 2), (const, 0x1, 2)` | Bitwise AND |
| 1066 | `0x7a0f18` | **CAST** | `(unique, 0x10003c7f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1067 | `0x7a0f1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1068 | `0x7a0f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x7a0f24` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x10003c81, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 1070 | `0x7a0f24` | **CAST** | `(unique, 0x10003c81, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1071 | `0x7a0f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003c83, 2)` | Store value to memory address |
| 1072 | `0x7a0f28` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7a0f28` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7a0f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7a0f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7a0f28` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7a0f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7a0f28` | **CAST** | `(unique, 0x10003c83, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 1079 | `0x7a0f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1080 | `0x7a0f30` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7a0f30` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7a0f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7a0f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7a0f30` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7a0f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7a0f34` | **INT_NOTEQUAL** | `(unique, 0x10003039, 1)` | `(unique, 0x10003031, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1087 | `0x7a0f34` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x10003039, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x7a0f34` | **MULTIEQUAL** | `(unique, 0x10003031, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7a0f34` | **MULTIEQUAL** | `(unique, 0x1000303a, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7a0f34` | **MULTIEQUAL** | `(unique, 0x1000303e, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x7a0f34` | **MULTIEQUAL** | `(unique, 0x10003042, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7a0f34` | **MULTIEQUAL** | `(unique, 0x10003046, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x7a0f34` | **MULTIEQUAL** | `(unique, 0x1000304a, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7a0f38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1095 | `0x7a0f38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003031, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x7a0f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1097 | `0x7a0f3c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x1000303a, 4), (const, 0x122c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7a0f3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x1000303e, 4), (const, 0x122c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7a0f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10003042, 4), (const, 0x122c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7a0f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10003046, 4), (const, 0x122c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7a0f3c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x1000304a, 1), (const, 0x122c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7a0f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003031, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x7a0f40` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x10003c85, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 1104 | `0x7a0f40` | **CAST** | `(unique, 0x10003c85, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1105 | `0x7a0f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003c87, 2)` | Store value to memory address |
| 1106 | `0x7a0f44` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7a0f44` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7a0f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7a0f44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7a0f44` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7a0f44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003031, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x7a0f44` | **CAST** | `(unique, 0x10003c87, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 1113 | `0x7a0f48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1114 | `0x7a0f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003031, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x7a0f58` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1116 | `0x7a0f58` | **INT_2COMP** | `(unique, 0x10000629, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 1117 | `0x7a0f5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000629, 4)` | P-code operation |
| 1118 | `0x7a0f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1119 | `0x7a0f64` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7a0f64` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7a0f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7a0f64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7a0f64` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7a0f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7a0f68` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1126 | `0x7a0f68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7a0f68` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7a0f68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7a0f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7a0f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7a0f68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7a0f6c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1142 | `0x7a0f70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1143 | `0x7a0f74` | **BRANCH** | `` | `(ram, 0x7a1244, 1)` | Unconditional jump to target address |
| 1144 | `0x7a0f78` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1145 | `0x7a0f78` | **PTRSUB** | `(unique, 0x1000186a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x7a0f78` | **PTRSUB** | `(unique, 0x1000187a, 8)` | `(unique, 0x1000186a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x7a0f78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000187a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7a0f80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (const, 0x2ee0, 4)` | Integer addition |
| 1149 | `0x7a0f84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 1150 | `0x7a0f88` | **CALLOTHER** | `(unique, 0x10003c57, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1151 | `0x7a0f88` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1152 | `0x7a0f88` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003c57, 4)` | Type cast without changing bit representation |
| 1153 | `0x7a0f8c` | **CBRANCH** | `` | `(ram, 0x7a1018, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x7a0f90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000063b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1155 | `0x7a0f90` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x7a0f90` | **INT_RIGHT** | `(unique, 0x10000639, 2)` | `(unique, 0x10003c75, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1157 | `0x7a0f90` | **INT_AND** | `(unique, 0x1000063b, 2)` | `(unique, 0x10000639, 2), (const, 0x1, 2)` | Bitwise AND |
| 1158 | `0x7a0f90` | **CAST** | `(unique, 0x10003c75, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1159 | `0x7a0f94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1160 | `0x7a0f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x7a0f9c` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x10003c77, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 1162 | `0x7a0f9c` | **CAST** | `(unique, 0x10003c77, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1163 | `0x7a0fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003c79, 2)` | Store value to memory address |
| 1164 | `0x7a0fa0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7a0fa0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7a0fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7a0fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7a0fa0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7a0fa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x7a0fa0` | **CAST** | `(unique, 0x10003c79, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 1171 | `0x7a0fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1172 | `0x7a0fa8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7a0fa8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7a0fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7a0fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7a0fa8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7a0fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x7a0fac` | **INT_NOTEQUAL** | `(unique, 0x1000301f, 1)` | `(unique, 0x10003017, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1179 | `0x7a0fac` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x1000301f, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x7a0fac` | **MULTIEQUAL** | `(unique, 0x10003017, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7a0fac` | **MULTIEQUAL** | `(unique, 0x10003020, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7a0fac` | **MULTIEQUAL** | `(unique, 0x10003024, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7a0fac` | **MULTIEQUAL** | `(unique, 0x10003028, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7a0fac` | **MULTIEQUAL** | `(unique, 0x1000302c, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7a0fac` | **MULTIEQUAL** | `(unique, 0x10003030, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7a0fb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1187 | `0x7a0fb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003017, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x7a0fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1189 | `0x7a0fb4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10003020, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7a0fb4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10003024, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7a0fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10003028, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7a0fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000302c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7a0fb4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x10003030, 1), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7a0fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003017, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x7a0fb8` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x10003c7b, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 1196 | `0x7a0fb8` | **CAST** | `(unique, 0x10003c7b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1197 | `0x7a0fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003c7d, 2)` | Store value to memory address |
| 1198 | `0x7a0fbc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7a0fbc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7a0fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7a0fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7a0fbc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7a0fbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003017, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x7a0fbc` | **CAST** | `(unique, 0x10003c7d, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 1205 | `0x7a0fc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x7a0fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003017, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x7a0fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1208 | `0x7a0fcc` | **PTRSUB** | `(unique, 0x100018ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x7a0fcc` | **PTRSUB** | `(unique, 0x100018da, 8)` | `(unique, 0x100018ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7a0fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018da, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7a0fd0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 1212 | `0x7a0fd8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 1213 | `0x7a0fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1214 | `0x7a0fdc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x160e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7a0fdc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x160e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7a0fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7a0fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7a0fdc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x160e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7a0fdc` | **PTRSUB** | `(unique, 0x100018f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x7a0fdc` | **PTRSUB** | `(unique, 0x10001902, 8)` | `(unique, 0x100018f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x7a0fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001902, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x7a0fe0` | **CBRANCH** | `` | `(ram, 0x7a0c60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x7a0fe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003771, 8)` | Load value from memory address |
| 1224 | `0x7a0fe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1225 | `0x7a0fe4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10003be0, 4)` | Zero-extend integer to a larger bit-width |
| 1226 | `0x7a0fe4` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10003be4, 4)` | Zero-extend integer to a larger bit-width |
| 1227 | `0x7a0fe4` | **PTRSUB** | `(unique, 0x1000191a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x7a0fe4` | **PTRSUB** | `(unique, 0x10003190, 8)` | `(unique, 0x1000191a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7a0fe4` | **PTRSUB** | `(unique, 0x10003198, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x7a0fe4` | **PTRSUB** | `(unique, 0x100031a8, 8)` | `(unique, 0x10003198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x7a0fe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100031a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x7a0fe4` | **PTRSUB** | `(unique, 0x10003771, 8)` | `(unique, 0x10003190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x7a0fe4` | **CAST** | `(unique, 0x10003be0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1234 | `0x7a0fe4` | **CAST** | `(unique, 0x10003be4, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1235 | `0x7a0fe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3318f0, 8), (VARIABLE, 0x30, 4), (VARIABLE, 0x20, 4)` | Direct function call |
| 1236 | `0x7a0fe8` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10003be8, 16)` | P-code operation |
| 1237 | `0x7a0fe8` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10003bf8, 16)` | P-code operation |
| 1238 | `0x7a0fe8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7a0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000cd5, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7a0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000cd9, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7a0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000cdd, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7a0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000ce1, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7a0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000ce5, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7a0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000ce9, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7a0fe8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7a0fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7a0fe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7a0fe8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7a0fe8` | **CAST** | `(unique, 0x10003be8, 16)` | `(register, 0x5020, 16)` | Type cast without changing bit representation |
| 1250 | `0x7a0fe8` | **CAST** | `(unique, 0x10003bf8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1251 | `0x7a0fec` | **CBRANCH** | `` | `(ram, 0x7a0c60, 1), (unique, 0x10000c22, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x7a0fec` | **BOOL_NEGATE** | `(unique, 0x10000c22, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1253 | `0x7a0ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1254 | `0x7a0ff0` | **PTRSUB** | `(unique, 0x1000192a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x7a0ff0` | **PTRSUB** | `(unique, 0x1000193a, 8)` | `(unique, 0x1000192a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x7a0ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000193a, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x7a0ff4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 1258 | `0x7a0ff8` | **CBRANCH** | `` | `(ram, 0x7a1004, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x7a1000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 1260 | `0x7a1000` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7a1000` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7a1000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7a1000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7a1000` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7a1000` | **PTRSUB** | `(unique, 0x10001952, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x7a1000` | **PTRSUB** | `(unique, 0x10001962, 8)` | `(unique, 0x10001952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x7a1000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001962, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x7a1004` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7a1004` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x7a1004` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x7a1004` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x7a1004` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x7a1008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c08, 8), (const, 0x0, 8)` | Store value to memory address |
| 1274 | `0x7a1008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003953, 8), (const, 0x0, 4)` | Store value to memory address |
| 1275 | `0x7a1008` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7a1008` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7a1008` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7a1008` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7a1008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7a1008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7a1008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7a1008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7a1008` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7a1008` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x163f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000197a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000198a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000199a, 8)` | `(unique, 0x1000197a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x7a1008` | **PTRSUB** | `(unique, 0x100019ba, 8)` | `(unique, 0x1000199a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x7a1008` | **PTRSUB** | `(unique, 0x100019da, 8)` | `(unique, 0x100019ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x7a1008` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100019da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000393b, 8)` | `(unique, 0x1000198a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x7a1008` | **PTRSUB** | `(unique, 0x10003943, 8)` | `(unique, 0x1000393b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000394b, 8)` | `(unique, 0x10003943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x7a1008` | **PTRSUB** | `(unique, 0x10003953, 8)` | `(unique, 0x1000394b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000395b, 8)` | `(unique, 0x1000198a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x7a1008` | **PTRSUB** | `(unique, 0x10003963, 8)` | `(unique, 0x1000395b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x7a1008` | **PTRSUB** | `(unique, 0x1000396b, 8)` | `(unique, 0x10003963, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x7a1008` | **PTRSUB** | `(unique, 0x10003973, 8)` | `(unique, 0x1000396b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x7a1008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003973, 8), (const, 0x0, 4)` | Store value to memory address |
| 1300 | `0x7a1008` | **CAST** | `(unique, 0x10003c08, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1301 | `0x7a100c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003983, 8), (const, 0x0, 4)` | Store value to memory address |
| 1302 | `0x7a100c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7a100c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7a100c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7a100c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7a100c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7a100c` | **PTRSUB** | `(unique, 0x1000397b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x7a100c` | **PTRSUB** | `(unique, 0x10003983, 8)` | `(unique, 0x1000397b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x7a100c` | **PTRSUB** | `(unique, 0x1000398b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x7a100c` | **PTRSUB** | `(unique, 0x10003993, 8)` | `(unique, 0x1000398b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x7a100c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003993, 8), (const, 0x0, 4)` | Store value to memory address |
| 1312 | `0x7a1010` | **CALL** | `` | `(ram, 0x327480, 8), (unique, 0x10003c10, 8)` | Direct function call |
| 1313 | `0x7a1010` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7a1010` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7a1010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7a1010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7a1010` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7a1010` | **CAST** | `(unique, 0x10003c10, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1319 | `0x7a1018` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000063f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1320 | `0x7a1018` | **CBRANCH** | `` | `(ram, 0x7a11d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x7a1018` | **INT_RIGHT** | `(unique, 0x1000063d, 2)` | `(unique, 0x10003c5b, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1322 | `0x7a1018` | **INT_AND** | `(unique, 0x1000063f, 2)` | `(unique, 0x1000063d, 2), (const, 0x1, 2)` | Bitwise AND |
| 1323 | `0x7a1018` | **CAST** | `(unique, 0x10003c5b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1324 | `0x7a101c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1325 | `0x7a101c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x7a1024` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1327 | `0x7a1024` | **CBRANCH** | `` | `(ram, 0x7a10ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x7a1028` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 1329 | `0x7a102c` | **BRANCH** | `` | `(ram, 0x7a11d4, 1)` | Unconditional jump to target address |
| 1330 | `0x7a1030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1331 | `0x7a1030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x7a1034` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 1333 | `0x7a1038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1334 | `0x7a1038` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x5a100, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x7a1038` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7a1038` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x7a1038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x7a1038` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7a1038` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7a1038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7a1038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7a1038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7a1038` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7a1038` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7a1038` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7a1038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x7a1040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1354 | `0x7a1040` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7a1040` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7a1040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7a1040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7a1040` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7a1040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x7a1044` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7a1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7a1044` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7a1044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7a1044` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7a1044` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7a1048` | **CALL** | `` | `(ram, 0x7a208c, 8), (register, 0x4000, 8)` | Direct function call |
| 1373 | `0x7a1048` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7a1048` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7a1048` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7a1048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7a1048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7a1048` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7a104c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1386 | `0x7a104c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x7a1050` | **INT_AND** | `(unique, 0x10000ad4, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1388 | `0x7a1054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000ad4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1389 | `0x7a1054` | **CBRANCH** | `` | `(ram, 0x7a1070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x7a1058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1391 | `0x7a1058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x7a105c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1393 | `0x7a105c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7a105c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7a105c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7a105c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7a105c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7a105c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7a105c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7a1060` | **CBRANCH** | `` | `(ram, 0x7a10c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x7a1064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1408 | `0x7a1068` | **CBRANCH** | `` | `(ram, 0x7a1078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x7a1074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1410 | `0x7a1074` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7a1074` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7a1074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7a1074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7a1074` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7a1074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x7a1078` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7a1078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7a1078` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7a1078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x7a1078` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x7a1078` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x7a107c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1429 | `0x7a107c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7a107c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7a107c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7a107c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7a107c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7a107c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7a1080` | **LOAD** | `(unique, 0x10003d4c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1442 | `0x7a1080` | **PTRSUB** | `(unique, 0x10001a4a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x7a1080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a4a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x7a1080` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003d4c, 8)` | Type cast without changing bit representation |
| 1445 | `0x7a1084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1446 | `0x7a1088` | **CBRANCH** | `` | `(ram, 0x7a10ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1447 | `0x7a108c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1448 | `0x7a108c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7a108c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7a108c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7a108c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7a108c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7a108c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7a1090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1461 | `0x7a1090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x7a1094` | **INT_AND** | `(unique, 0x10000ade, 1)` | `(unique, 0x10000ae0, 1), (const, 0x3, 1)` | Bitwise AND |
| 1463 | `0x7a1098` | **INT_MULT** | `(unique, 0x10000adb, 1)` | `(unique, 0x10000ade, 1), (const, 0x10, 1)` | Integer multiplication |
| 1464 | `0x7a109c` | **INT_ADD** | `(unique, 0x10000ad7, 1)` | `(unique, 0x10000adb, 1), (const, 0x10, 1)` | Integer addition |
| 1465 | `0x7a10a0` | **INT_AND** | `(unique, 0x10000ad6, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1466 | `0x7a10a0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000ad7, 1), (unique, 0x10000ad6, 1)` | Bitwise OR |
| 1467 | `0x7a10a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1468 | `0x7a10a4` | **SUBPIECE** | `(unique, 0x10000ae0, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1469 | `0x7a10a4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7a10a4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7a10a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7a10a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7a10a4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7a10a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x7a10a8` | **BRANCH** | `` | `(ram, 0x7a10b8, 1)` | Unconditional jump to target address |
| 1476 | `0x7a10ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1477 | `0x7a10ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x7a10b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1479 | `0x7a10b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1480 | `0x7a10b4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7a10b4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7a10b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7a10b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7a10b4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7a10b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x7a10b8` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x7a10b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x7a10b8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x7a10b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x7a10b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x7a10b8` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x7a10bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 1499 | `0x7a10bc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7a10bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7a10bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7a10bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7a10bc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7a10bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x7a10c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003d54, 8)` | Load value from memory address |
| 1506 | `0x7a10c0` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x7a10c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x7a10c0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x7a10c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x7a10c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x7a10c0` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x7a10c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x7a10c0` | **CAST** | `(unique, 0x10003d54, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1520 | `0x7a10c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a6e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1521 | `0x7a10c4` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x7a10c4` | **INT_RIGHT** | `(unique, 0x10000a6d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1523 | `0x7a10c4` | **INT_AND** | `(unique, 0x10000a6e, 1)` | `(unique, 0x10000a6d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1524 | `0x7a10cc` | **CALL** | `` | `(ram, 0x7a2250, 8), (register, 0x4000, 8)` | Direct function call |
| 1525 | `0x7a10cc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7a10cc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7a10cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7a10cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7a10cc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7a10d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1538 | `0x7a10d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x7a10d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1540 | `0x7a10d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (unique, 0x10000655, 1)` | Integer equality comparison (==) |
| 1541 | `0x7a10d8` | **INT_RIGHT** | `(unique, 0x10000655, 1)` | `(unique, 0x10003d5c, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1542 | `0x7a10d8` | **CAST** | `(unique, 0x10003d5c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1543 | `0x7a10dc` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x7a10e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1545 | `0x7a10e4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7a10e4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7a10e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7a10e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7a10e4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7a10e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x7a10e8` | **BRANCH** | `` | `(ram, 0x7a1654, 1)` | Unconditional jump to target address |
| 1552 | `0x7a10ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000065a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1553 | `0x7a10ec` | **INT_AND** | `(unique, 0x1000065a, 2)` | `(unique, 0x10003c5d, 2), (const, 0x40, 2)` | Bitwise AND |
| 1554 | `0x7a10ec` | **CAST** | `(unique, 0x10003c5d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1555 | `0x7a1100` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1556 | `0x7a1108` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 1557 | `0x7a1108` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000d0a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x7a1108` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c5f, 8)` | Load value from memory address |
| 1559 | `0x7a1108` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(const, 0x0, 8), (const, 0x861ec8, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x7a1108` | **CAST** | `(unique, 0x10003c5f, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1561 | `0x7a1110` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1562 | `0x7a1110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x7a1114` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 1564 | `0x7a1124` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1565 | `0x7a1128` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xdb3048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1566 | `0x7a112c` | **FLOAT_MULT** | `(unique, 0x10000345, 4)` | `(ram, 0xdb3048, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1567 | `0x7a1130` | **LOAD** | `(unique, 0x10000487, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1568 | `0x7a1130` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7a1130` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7a1130` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x7a1130` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000d4a, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x7a1134` | **FLOAT_SUB** | `(unique, 0x1000048b, 4)` | `(unique, 0x10000487, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1573 | `0x7a1138` | **FLOAT_ADD** | `(unique, 0x1000048f, 4)` | `(register, 0x5080, 4), (unique, 0x1000048b, 4)` | Floating-point addition |
| 1574 | `0x7a1140` | **FLOAT_LESS** | `(unique, 0x10003012, 1)` | `(register, 0x50a0, 4), (unique, 0x10003013, 4)` | Floating-point less-than |
| 1575 | `0x7a1140` | **CBRANCH** | `` | `(ram, 0x7a1158, 1), (unique, 0x10003012, 1)` | Conditional branch based on boolean condition |
| 1576 | `0x7a1140` | **MULTIEQUAL** | `(unique, 0x10003013, 4)` | `(unique, 0x1000048f, 4), (unique, 0x10000493, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x7a1144` | **FLOAT_SUB** | `(unique, 0x10000493, 4)` | `(unique, 0x10003013, 4), (ram, 0xdb3048, 4)` | Floating-point subtraction |
| 1578 | `0x7a1154` | **FLOAT_ADD** | `(unique, 0x10000497, 4)` | `(ram, 0xdb3048, 4), (unique, 0x10000a73, 4)` | Floating-point addition |
| 1579 | `0x7a1158` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000a73, 4), (unique, 0x10000345, 4)` | Floating-point less-than |
| 1580 | `0x7a1158` | **MULTIEQUAL** | `(unique, 0x10000a73, 4)` | `(unique, 0x10003013, 4), (unique, 0x10000497, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x7a115c` | **CBRANCH** | `` | `(ram, 0x7a1154, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x7a1160` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000066d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1583 | `0x7a1160` | **CBRANCH** | `` | `(ram, 0x7a1178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x7a1160` | **INT_RIGHT** | `(unique, 0x1000066b, 2)` | `(unique, 0x10003c67, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1585 | `0x7a1160` | **INT_AND** | `(unique, 0x1000066d, 2)` | `(unique, 0x1000066b, 2), (const, 0x1, 2)` | Bitwise AND |
| 1586 | `0x7a1160` | **CAST** | `(unique, 0x10003c67, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1587 | `0x7a1164` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000a73, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1588 | `0x7a1168` | **CBRANCH** | `` | `(ram, 0x7a1184, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x7a116c` | **FLOAT_NEG** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000a73, 4)` | Floating-point negation (unary minus) |
| 1590 | `0x7a1170` | **CALLOTHER** | `(unique, 0x10003c6d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x1000049b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1591 | `0x7a1170` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10003c6d, 4)` | Type cast without changing bit representation |
| 1592 | `0x7a1174` | **BRANCH** | `` | `(ram, 0x7a1184, 1)` | Unconditional jump to target address |
| 1593 | `0x7a117c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x10000a73, 4)` | Floating-point less-than |
| 1594 | `0x7a117c` | **CBRANCH** | `` | `(ram, 0x7a1184, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x7a1180` | **CALLOTHER** | `(unique, 0x10003c69, 4)` | `(const, 0xa9, 4), (unique, 0x10000a73, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1596 | `0x7a1180` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10003c69, 4)` | Type cast without changing bit representation |
| 1597 | `0x7a1184` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 1598 | `0x7a1184` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x7a1188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 1600 | `0x7a118c` | **CBRANCH** | `` | `(ram, 0x7a1130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x7a1198` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1602 | `0x7a119c` | **CBRANCH** | `` | `(ram, 0x7a11b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x7a11a4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x43fa0000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1604 | `0x7a11a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 1605 | `0x7a11ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 1606 | `0x7a11ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x42480000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1607 | `0x7a11b0` | **BRANCH** | `` | `(ram, 0x7a11bc, 1)` | Unconditional jump to target address |
| 1608 | `0x7a11b8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 1609 | `0x7a11bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x7a11c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 1611 | `0x7a11c4` | **CBRANCH** | `` | `(ram, 0x7a11d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1612 | `0x7a11c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1613 | `0x7a11cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1614 | `0x7a11cc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7a11cc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7a11cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7a11cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7a11cc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7a11cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x774, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x7a11d0` | **BRANCH** | `` | `(ram, 0x7a11d8, 1)` | Unconditional jump to target address |
| 1621 | `0x7a11d4` | **CALLOTHER** | `(unique, 0x10003c71, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1622 | `0x7a11d4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x7a11d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003c71, 4)` | Type cast without changing bit representation |
| 1624 | `0x7a11d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x7a11d8` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (unique, 0x10003054, 4), (ram, 0xdb3048, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x7a11d8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (unique, 0x10003058, 4), (ram, 0x95ebbc, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x7a11d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000305c, 4), (ram, 0xcdc558, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x7a11d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10003060, 4), (ram, 0xcdc580, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x7a11d8` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (unique, 0x10003064, 1), (ram, 0xd1f9a0, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x7a11e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1631 | `0x7a11e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x7a11e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1633 | `0x7a11e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1634 | `0x7a11f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1635 | `0x7a11f0` | **CBRANCH** | `` | `(ram, 0x7a1224, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1636 | `0x7a1204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1637 | `0x7a1208` | **CALLOTHER** | `(unique, 0x10003c93, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1638 | `0x7a1208` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003c93, 4)` | Type cast without changing bit representation |
| 1639 | `0x7a120c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1640 | `0x7a1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1641 | `0x7a1210` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7a1210` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7a1210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7a1210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7a1210` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7a1210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x7a1214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1648 | `0x7a1214` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7a1214` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7a1214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7a1214` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7a1214` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7a1214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x7a1218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1655 | `0x7a1218` | **PTRSUB** | `(unique, 0x10001ad2, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x7a1218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ad2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x7a1230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 1658 | `0x7a1238` | **CALLOTHER** | `(unique, 0x10003c97, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1659 | `0x7a1238` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003c97, 4)` | Type cast without changing bit representation |
| 1660 | `0x7a123c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1661 | `0x7a1240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1662 | `0x7a1240` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7a1240` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7a1240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7a1240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7a1240` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7a1240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x7a1244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1669 | `0x7a1244` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x7a1244` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7a1244` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x7a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x7a1244` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7a1244` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x7a1244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7a1244` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x7a1244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7a1244` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7a1244` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7a1244` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x7a1244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x7a1248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1692 | `0x7a1248` | **PTRSUB** | `(unique, 0x10001afa, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x7a1248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001afa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x7a124c` | **INT_NOTEQUAL** | `(unique, 0x10003728, 1)` | `(unique, 0x10003767, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1695 | `0x7a124c` | **CBRANCH** | `` | `(ram, 0x7a1330, 1), (unique, 0x10003728, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x7a124c` | **INT_RIGHT** | `(unique, 0x10003768, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1697 | `0x7a124c` | **INT_AND** | `(unique, 0x10003767, 1)` | `(unique, 0x10003768, 1), (const, 0x1, 1)` | Bitwise AND |
| 1698 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003729, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x1000372d, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003731, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003735, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003739, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x1000373d, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003741, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003745, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003749, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x1000374d, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003751, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003752, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x10003756, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x1000375a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x1000375e, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7a124c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7a1250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1715 | `0x7a1250` | **PTRSUB** | `(unique, 0x10001b12, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x7a1250` | **PTRSUB** | `(unique, 0x10001b22, 8)` | `(unique, 0x10001b12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x7a1250` | **PTRSUB** | `(unique, 0x10001b32, 8)` | `(unique, 0x10001b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x7a1250` | **PTRSUB** | `(unique, 0x10001b42, 8)` | `(unique, 0x10001b32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x7a1250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b42, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x7a1254` | **PTRSUB** | `(unique, 0x10001b5a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x7a1254` | **PTRSUB** | `(unique, 0x10001b6a, 8)` | `(unique, 0x10001b5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x7a1254` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b6a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x7a1258` | **LOAD** | `(unique, 0x10000b4c, 12)` | `(const, 0x1b1, 4), (unique, 0x100031c0, 8)` | Load value from memory address |
| 1724 | `0x7a1258` | **PTRSUB** | `(unique, 0x100031c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x7a1260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x7a1264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1727 | `0x7a1268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x7a1268` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003acd, 8), (unique, 0x10003ad5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7a1268` | **COPY** | `(unique, 0x10003acd, 8)` | `(unique, 0x10003c9b, 8)` | Direct copy/assignment of a value |
| 1730 | `0x7a1268` | **COPY** | `(unique, 0x10003ad5, 8)` | `(unique, 0x10003ca3, 8)` | Direct copy/assignment of a value |
| 1731 | `0x7a1268` | **CAST** | `(unique, 0x10003c9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1732 | `0x7a1268` | **CAST** | `(unique, 0x10003ca3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1733 | `0x7a1270` | **LOAD** | `(unique, 0x10000b40, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1734 | `0x7a1274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x7a1278` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3239e0, 8), (unique, 0x10003cab, 12), (unique, 0x10003cb7, 12...` | Direct function call |
| 1736 | `0x7a1278` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x10003729, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000372d, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10003731, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10003735, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10003739, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000373d, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10003741, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10003745, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10003749, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000374d, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7a1278` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x10003751, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7a1278` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10003752, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7a1278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10003756, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7a1278` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000375a, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7a1278` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x1000375e, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7a1278` | **CAST** | `(unique, 0x10003cab, 12)` | `(unique, 0x10000b40, 12)` | Type cast without changing bit representation |
| 1752 | `0x7a1278` | **CAST** | `(unique, 0x10003cb7, 12)` | `(unique, 0x10000b4c, 12)` | Type cast without changing bit representation |
| 1753 | `0x7a1278` | **PTRSUB** | `(unique, 0x10003cc3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1754 | `0x7a1284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43660000, 4)` | Floating-point less-than |
| 1755 | `0x7a1288` | **CBRANCH** | `` | `(ram, 0x7a1330, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1756 | `0x7a128c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1757 | `0x7a128c` | **PTRSUB** | `(unique, 0x10001b92, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x7a128c` | **PTRSUB** | `(unique, 0x10001ba2, 8)` | `(unique, 0x10001b92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x7a128c` | **PTRSUB** | `(unique, 0x10001bb2, 8)` | `(unique, 0x10001ba2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x7a128c` | **PTRSUB** | `(unique, 0x10001bc2, 8)` | `(unique, 0x10001bb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x7a128c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bc2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x7a1290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1763 | `0x7a1290` | **CBRANCH** | `` | `(ram, 0x7a12a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x7a1294` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1765 | `0x7a1294` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1766 | `0x7a1294` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x7a1294` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x7a1298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1769 | `0x7a1298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x7a129c` | **BRANCH** | `` | `(ram, 0x7a12bc, 1)` | Unconditional jump to target address |
| 1771 | `0x7a12a0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1772 | `0x7a12a0` | **PTRSUB** | `(unique, 0x10001bf2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x7a12a0` | **PTRSUB** | `(unique, 0x10001c02, 8)` | `(unique, 0x10001bf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x7a12a0` | **PTRSUB** | `(unique, 0x10001c12, 8)` | `(unique, 0x10001c02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x7a12a0` | **PTRSUB** | `(unique, 0x10001c22, 8)` | `(unique, 0x10001c12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x7a12a0` | **PTRSUB** | `(unique, 0x10001c32, 8)` | `(unique, 0x10001c22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x7a12a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c32, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x7a12a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 1779 | `0x7a12a8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7a12a8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7a12a8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7a12a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7a12a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7a12a8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7a12ac` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1795 | `0x7a12b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 1796 | `0x7a12b4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7a12b4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7a12b4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7a12b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7a12b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7a12b4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7a12b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1812 | `0x7a12bc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x7a12bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x7a12bc` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7a12bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x7a12bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7a12bc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7a12bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7a12bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7a12bc` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7a12c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1831 | `0x7a12c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x7a12c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x7a12cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 1834 | `0x7a12d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1835 | `0x7a12d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1836 | `0x7a12d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1837 | `0x7a12d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1838 | `0x7a12e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1839 | `0x7a12e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1840 | `0x7a12e4` | **BOOL_AND** | `(unique, 0x5a00, 1)` | `(register, 0x101, 1), (unique, 0x10000b59, 1)` | Boolean AND |
| 1841 | `0x7a12e4` | **BOOL_NEGATE** | `(unique, 0x10000b59, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1842 | `0x7a12ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000b7c, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x7a12ec` | **MULTIEQUAL** | `(unique, 0x10000af6, 1)` | `(unique, 0x10003b6d, 1), (unique, 0x10003b6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7a12ec` | **FLOAT_LESSEQUAL** | `(unique, 0x10000b7c, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1845 | `0x7a12ec` | **COPY** | `(unique, 0x10003b6d, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1846 | `0x7a12ec` | **COPY** | `(unique, 0x10003b6e, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 1847 | `0x7a12f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x7a12f8` | **CBRANCH** | `` | `(ram, 0x7a12fc, 1), (unique, 0x10000c48, 1)` | Conditional branch based on boolean condition |
| 1849 | `0x7a12f8` | **COPY** | `(unique, 0x100002ed, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1850 | `0x7a12f8` | **BOOL_NEGATE** | `(unique, 0x10000c48, 1)` | `(unique, 0x10000af6, 1)` | Boolean NOT (logical negation) |
| 1851 | `0x7a12f8` | **COPY** | `(unique, 0x10003b5d, 4)` | `(unique, 0x100002ed, 4)` | Direct copy/assignment of a value |
| 1852 | `0x7a12f8` | **COPY** | `(unique, 0x10003b61, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1853 | `0x7a12fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1854 | `0x7a12fc` | **MULTIEQUAL** | `(unique, 0x10000a89, 4)` | `(unique, 0x10003b5d, 4), (unique, 0x10003b61, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7a1300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a89, 4)` | Store value to memory address |
| 1856 | `0x7a1300` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x109f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7a1300` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x109f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7a1300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7a1300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7a1300` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x109f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7a1300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x7a1304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x7a1304` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003aad, 8), (unique, 0x10003ab5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x7a1304` | **COPY** | `(unique, 0x10003aad, 8)` | `(unique, 0x10003ccb, 8)` | Direct copy/assignment of a value |
| 1865 | `0x7a1304` | **COPY** | `(unique, 0x10003ab5, 8)` | `(unique, 0x10003cd3, 8)` | Direct copy/assignment of a value |
| 1866 | `0x7a1304` | **CAST** | `(unique, 0x10003ccb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1867 | `0x7a1304` | **CAST** | `(unique, 0x10003cd3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1868 | `0x7a1308` | **PTRSUB** | `(unique, 0x10001c6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x7a1308` | **PTRSUB** | `(unique, 0x10001c7a, 8)` | `(unique, 0x10001c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x7a1308` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001c7a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x7a1310` | **LOAD** | `(unique, 0x10000b60, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1872 | `0x7a1314` | **LOAD** | `(unique, 0x10000b6c, 12)` | `(const, 0x1b1, 4), (unique, 0x100031c8, 8)` | Load value from memory address |
| 1873 | `0x7a1314` | **PTRSUB** | `(unique, 0x100031c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x7a131c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3239e0, 8), (unique, 0x10003cdb, 12), (unique, 0x10003ce7, 12...` | Direct function call |
| 1875 | `0x7a131c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7a131c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7a131c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7a131c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7a131c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7a131c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7a131c` | **CAST** | `(unique, 0x10003cdb, 12)` | `(unique, 0x10000b60, 12)` | Type cast without changing bit representation |
| 1888 | `0x7a131c` | **CAST** | `(unique, 0x10003ce7, 12)` | `(unique, 0x10000b6c, 12)` | Type cast without changing bit representation |
| 1889 | `0x7a131c` | **PTRSUB** | `(unique, 0x10003cf3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1890 | `0x7a1320` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43660000, 4)` | Floating-point less-than |
| 1891 | `0x7a1324` | **CBRANCH** | `` | `(ram, 0x7a1330, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1892 | `0x7a132c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44000000, 4)` | Store value to memory address |
| 1893 | `0x7a132c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x10dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7a132c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x10dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7a132c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7a132c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7a132c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x10dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7a132c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x7a1330` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7a1330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7a1330` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7a1330` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7a1330` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7a1330` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7a1330` | **COPY** | `(unique, 0x10003a61, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1912 | `0x7a133c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1913 | `0x7a133c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x7a1344` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1915 | `0x7a1344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x7a1348` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1917 | `0x7a1348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x7a134c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1919 | `0x7a135c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1920 | `0x7a1360` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1921 | `0x7a1364` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 1922 | `0x7a1368` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 1923 | `0x7a136c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 1924 | `0x7a1370` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1925 | `0x7a1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1926 | `0x7a1374` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7a1374` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7a1374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7a1374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7a1374` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xc81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7a1374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x7a1378` | **CBRANCH** | `` | `(ram, 0x7a13bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1933 | `0x7a1384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1934 | `0x7a1388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10003a61, 4)` | Floating-point multiplication |
| 1935 | `0x7a138c` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 1936 | `0x7a1390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bc49ba6, 4)` | Floating-point multiplication |
| 1937 | `0x7a1394` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1938 | `0x7a1398` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1939 | `0x7a139c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1940 | `0x7a13a0` | **CBRANCH** | `` | `(ram, 0x7a13b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x7a13a0` | **COPY** | `(unique, 0x10003b77, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1942 | `0x7a13a4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1943 | `0x7a13a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1944 | `0x7a13ac` | **CBRANCH** | `` | `(ram, 0x7a13b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1945 | `0x7a13ac` | **COPY** | `(unique, 0x10003b65, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1946 | `0x7a13ac` | **COPY** | `(unique, 0x10003b69, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1947 | `0x7a13b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x10000a8d, 4)` | Floating-point addition |
| 1948 | `0x7a13b0` | **MULTIEQUAL** | `(unique, 0x10000a8d, 4)` | `(unique, 0x10003b65, 4), (unique, 0x10003b69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x7a13b0` | **COPY** | `(unique, 0x10003b7b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1950 | `0x7a13b4` | **MULTIEQUAL** | `(unique, 0x10003b7f, 4)` | `(unique, 0x10003b77, 4), (unique, 0x10003b7b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x7a13b4` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10003b7f, 4)` | Direct copy/assignment of a value |
| 1952 | `0x7a13b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1953 | `0x7a13b8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7a13b8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7a13b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7a13b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7a13b8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7a13b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x7a13bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x7a13bc` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x7a13bc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x7a13bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x7a13bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x7a13bc` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x7a13c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7fef9e, 4), (unique, 0x10003a61, 4)` | Direct function call |
| 1966 | `0x7a13c8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7a13c8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7a13c8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7a13c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7a13c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7a13c8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7a13cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003cfb, 8)` | Load value from memory address |
| 1979 | `0x7a13cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x7a13cc` | **CAST** | `(unique, 0x10003cfb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1981 | `0x7a13d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1982 | `0x7a13d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1983 | `0x7a13d4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7a13d4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7a13d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7a13d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7a13d4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7a13d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x7a13d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a92, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1990 | `0x7a13d8` | **CBRANCH** | `` | `(ram, 0x7a13e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1991 | `0x7a13d8` | **INT_RIGHT** | `(unique, 0x10000a91, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1992 | `0x7a13d8` | **INT_AND** | `(unique, 0x10000a92, 1)` | `(unique, 0x10000a91, 1), (const, 0x1, 1)` | Bitwise AND |
| 1993 | `0x7a13dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1994 | `0x7a13e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1995 | `0x7a13e0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7a13e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7a13e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7a13e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7a13e0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7a13e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x7a13e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2002 | `0x7a13e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x7a13e4` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x7a13e4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x7a13e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x7a13e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x7a13e4` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x7a13e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x7a13e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2010 | `0x7a13e8` | **PTRSUB** | `(unique, 0x10001ce2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x7a13e8` | **PTRSUB** | `(unique, 0x10001cf2, 8)` | `(unique, 0x10001ce2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x7a13e8` | **PTRSUB** | `(unique, 0x10001d02, 8)` | `(unique, 0x10001cf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x7a13e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d02, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x7a13ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10003a61, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2015 | `0x7a13ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2016 | `0x7a13f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2017 | `0x7a13f4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7a13f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7a13f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7a13f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7a13f4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7a13f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x7a13f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10003d03, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 2024 | `0x7a13f8` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2025 | `0x7a13f8` | **CAST** | `(unique, 0x10003d03, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2026 | `0x7a1404` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2027 | `0x7a140c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f733333, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2028 | `0x7a140c` | **CBRANCH** | `` | `(ram, 0x7a1458, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2029 | `0x7a1414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2030 | `0x7a1414` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7a1414` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7a1414` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7a1414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7a1414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7a1414` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7a1424` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0x12c, 2), (const,...` | Direct function call |
| 2043 | `0x7a1424` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7a1424` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7a1424` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x7a1424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7a1424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7a1424` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7a1428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2056 | `0x7a1428` | **PTRSUB** | `(unique, 0x10001d22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x7a1428` | **PTRSUB** | `(unique, 0x10001d32, 8)` | `(unique, 0x10001d22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x7a1428` | **PTRSUB** | `(unique, 0x10001d42, 8)` | `(unique, 0x10001d32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x7a1428` | **PTRSUB** | `(unique, 0x10001d52, 8)` | `(unique, 0x10001d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x7a1428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d52, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x7a1430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x7a1434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2063 | `0x7a1438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x7a1438` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003abd, 8), (unique, 0x10003ac5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x7a1438` | **COPY** | `(unique, 0x10003abd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2066 | `0x7a1438` | **COPY** | `(unique, 0x10003ac5, 8)` | `(unique, 0x10003d04, 8)` | Direct copy/assignment of a value |
| 2067 | `0x7a1438` | **CAST** | `(unique, 0x10003d04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2068 | `0x7a143c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003779, 8)` | Load value from memory address |
| 2069 | `0x7a143c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2070 | `0x7a143c` | **PTRSUB** | `(unique, 0x10001d72, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x7a143c` | **PTRSUB** | `(unique, 0x100031d0, 8)` | `(unique, 0x10001d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x7a143c` | **PTRSUB** | `(unique, 0x100031d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x7a143c` | **PTRSUB** | `(unique, 0x100031e8, 8)` | `(unique, 0x100031d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x7a143c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100031e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x7a143c` | **PTRSUB** | `(unique, 0x10003779, 8)` | `(unique, 0x100031d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x7a1440` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2077 | `0x7a1440` | **PTRSUB** | `(unique, 0x10003200, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x7a1440` | **PTRSUB** | `(unique, 0x10003210, 8)` | `(unique, 0x10003200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x7a1440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x7a1450` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x10000d2a, 8), (const, 0x3dcccccd, 4), ...` | Direct function call |
| 2081 | `0x7a1450` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7a1450` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7a1450` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7a1450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7a1450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7a1450` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7a1450` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x7a1454` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2095 | `0x7a1454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7a1458` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2097 | `0x7a1458` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x7a1458` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x7a1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x7a1458` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x7a1458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x7a1458` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x7a1458` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x7a1464` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2111 | `0x7a1464` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2112 | `0x7a1468` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2113 | `0x7a1468` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2114 | `0x7a1468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x7a146c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 2116 | `0x7a1478` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 2117 | `0x7a1478` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2118 | `0x7a147c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2119 | `0x7a1480` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2120 | `0x7a1484` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2121 | `0x7a1484` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003a75, 4), (unique, 0x10003a79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x7a1484` | **COPY** | `(unique, 0x10003a75, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 2123 | `0x7a1484` | **COPY** | `(unique, 0x10003a79, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2124 | `0x7a1488` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10003230, 8)` | Load value from memory address |
| 2125 | `0x7a1488` | **PTRSUB** | `(unique, 0x10003230, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x7a148c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2127 | `0x7a148c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x7a1490` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2129 | `0x7a1490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x7a1494` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2131 | `0x7a1498` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 2132 | `0x7a1498` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40b8, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2133 | `0x7a149c` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x10003250, 8)` | Load value from memory address |
| 2134 | `0x7a149c` | **PTRSUB** | `(unique, 0x10003250, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x7a14a0` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2136 | `0x7a14a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x7a14a4` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2138 | `0x7a14a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x7a14a8` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 2140 | `0x7a14ac` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 2141 | `0x7a14b8` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 2142 | `0x7a14bc` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 2143 | `0x7a14c0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 2144 | `0x7a14c4` | **INT2FLOAT** | `(unique, 0x10000351, 4)` | `(unique, 0x100002d5, 4)` | P-code operation |
| 2145 | `0x7a14c4` | **INT_SEXT** | `(unique, 0x100002d5, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 2146 | `0x7a14c8` | **INT2FLOAT** | `(unique, 0x100004a3, 4)` | `(unique, 0x100003df, 4)` | P-code operation |
| 2147 | `0x7a14c8` | **INT_SEXT** | `(unique, 0x100003df, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 2148 | `0x7a14d0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2149 | `0x7a14d4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 2150 | `0x7a14d8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 2151 | `0x7a14dc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 2152 | `0x7a14e0` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 2153 | `0x7a14e4` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004a3, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 2154 | `0x7a14e8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 2155 | `0x7a14e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x7a14e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003a6d, 4), (unique, 0x10003a71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x7a14e8` | **COPY** | `(unique, 0x10003a6d, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 2158 | `0x7a14e8` | **COPY** | `(unique, 0x10003a71, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 2159 | `0x7a14ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2160 | `0x7a14ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2161 | `0x7a14f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2162 | `0x7a14f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000355, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2163 | `0x7a14f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2164 | `0x7a14f4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100004a7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2165 | `0x7a14f8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 2166 | `0x7a14f8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2167 | `0x7a1504` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x10003270, 8)` | Load value from memory address |
| 2168 | `0x7a1504` | **PTRSUB** | `(unique, 0x10003270, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x7a1508` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2170 | `0x7a1508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x7a150c` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2172 | `0x7a150c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x7a1510` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10003288, 8)` | Load value from memory address |
| 2174 | `0x7a1510` | **PTRSUB** | `(unique, 0x10003288, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x7a1514` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2176 | `0x7a1514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x7a1518` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2178 | `0x7a1518` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x7a151c` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 2180 | `0x7a1528` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 2181 | `0x7a152c` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 2182 | `0x7a1530` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 2183 | `0x7a1534` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 2184 | `0x7a1538` | **INT2FLOAT** | `(unique, 0x1000035d, 4)` | `(unique, 0x100002e1, 4)` | P-code operation |
| 2185 | `0x7a1538` | **INT_SEXT** | `(unique, 0x100002e1, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 2186 | `0x7a153c` | **INT2FLOAT** | `(unique, 0x100004af, 4)` | `(unique, 0x100003eb, 4)` | P-code operation |
| 2187 | `0x7a153c` | **INT_SEXT** | `(unique, 0x100003eb, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 2188 | `0x7a1540` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2189 | `0x7a1544` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 2190 | `0x7a1548` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 2191 | `0x7a154c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 2192 | `0x7a1550` | **FLOAT_MULT** | `(unique, 0x10000361, 4)` | `(unique, 0x1000035d, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 2193 | `0x7a1554` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100004af, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 2194 | `0x7a1558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2195 | `0x7a1558` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2196 | `0x7a155c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2197 | `0x7a155c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000361, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2198 | `0x7a1560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2199 | `0x7a1560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2200 | `0x7a1564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x7a1570` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2202 | `0x7a1570` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5060, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5060, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5080, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7a1570` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7a1570` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7a1570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7a1570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7a1570` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7a1574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x7a1578` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2216 | `0x7a1578` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7a1578` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7a1578` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7a1578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7a1578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7a1578` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7a1594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| 2229 | `0x7a1594` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 2230 | `0x7a1598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 2231 | `0x7a1598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2232 | `0x7a15a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2233 | `0x7a15a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f7ef9db, 4)` | Floating-point less-than |
| 2234 | `0x7a15a8` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2235 | `0x7a15a8` | **COPY** | `(unique, 0x10003b0d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2236 | `0x7a15b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2237 | `0x7a15b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10003b05, 8), (unique, 0x10003b0d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x7a15b8` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x7a15b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x7a15b8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x7a15b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x7a15b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x7a15b8` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x7a15b8` | **PTRSUB** | `(unique, 0x10001dea, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x7a15b8` | **PTRSUB** | `(unique, 0x10001dfa, 8)` | `(unique, 0x10001dea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x7a15b8` | **PTRSUB** | `(unique, 0x10001e0a, 8)` | `(unique, 0x10001dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x7a15b8` | **PTRSUB** | `(unique, 0x10001e1a, 8)` | `(unique, 0x10001e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x7a15b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e1a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x7a15bc` | **PTRSUB** | `(unique, 0x10001e32, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x7a15bc` | **PTRSUB** | `(unique, 0x10001e42, 8)` | `(unique, 0x10001e32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x7a15bc` | **PTRSUB** | `(unique, 0x10001e52, 8)` | `(unique, 0x10001e42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x7a15bc` | **PTRSUB** | `(unique, 0x10001e62, 8)` | `(unique, 0x10001e52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x7a15bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x7a15c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x7a15c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x7a15c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x7a15cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2264 | `0x7a15d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x7a15d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003a9d, 8), (unique, 0x10003aa5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7a15d0` | **COPY** | `(unique, 0x10003a9d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2267 | `0x7a15d0` | **COPY** | `(unique, 0x10003aa5, 8)` | `(unique, 0x10003d0c, 8)` | Direct copy/assignment of a value |
| 2268 | `0x7a15d0` | **CAST** | `(unique, 0x10003d0c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2269 | `0x7a15d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ea2, 8)` | Load value from memory address |
| 2270 | `0x7a15d4` | **PTRSUB** | `(unique, 0x10003d14, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x7a15d4` | **PTRSUB** | `(unique, 0x10001ea2, 8)` | `(unique, 0x10001e92, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x7a15d4` | **PTRSUB** | `(unique, 0x10001e92, 8)` | `(unique, 0x10003d14, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2273 | `0x7a15e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 2274 | `0x7a15f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10003d1c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 2275 | `0x7a15f8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7a15f8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7a15f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7a15f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7a15f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7a15f8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7a15f8` | **PTRSUB** | `(unique, 0x10003d1c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2288 | `0x7a15f8` | **CAST** | `(unique, 0x10003d24, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2289 | `0x7a15fc` | **CBRANCH** | `` | `(ram, 0x7a1608, 1), (unique, 0x10000c66, 1)` | Conditional branch based on boolean condition |
| 2290 | `0x7a15fc` | **BOOL_NEGATE** | `(unique, 0x10000c66, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2291 | `0x7a1600` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2292 | `0x7a1600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x7a1604` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2294 | `0x7a1604` | **CBRANCH** | `` | `(ram, 0x7a15b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2295 | `0x7a1604` | **COPY** | `(unique, 0x10003b05, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 2296 | `0x7a1608` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (unique, 0x10000c67, 1)` | Conditional branch based on boolean condition |
| 2297 | `0x7a1608` | **BOOL_NEGATE** | `(unique, 0x10000c67, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2298 | `0x7a1608` | **COPY** | `(unique, 0x10003afd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2299 | `0x7a1618` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2300 | `0x7a1618` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10003af5, 8), (unique, 0x10003afd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x7a1618` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x7a1618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x7a1618` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x7a1618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x7a1618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x7a1618` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x7a1618` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x7a161c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2315 | `0x7a161c` | **PTRSUB** | `(unique, 0x10001eca, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x7a161c` | **PTRSUB** | `(unique, 0x10001eda, 8)` | `(unique, 0x10001eca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x7a161c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001eda, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x7a1620` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100037a9, 8)` | Load value from memory address |
| 2319 | `0x7a1620` | **PTRSUB** | `(unique, 0x10001ef2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x7a1620` | **PTRSUB** | `(unique, 0x100032a8, 8)` | `(unique, 0x10001ef2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x7a1620` | **PTRSUB** | `(unique, 0x10003781, 8)` | `(unique, 0x100032a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x7a1620` | **PTRSUB** | `(unique, 0x100037a1, 8)` | `(unique, 0x10003781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x7a1620` | **PTRSUB** | `(unique, 0x100037a9, 8)` | `(unique, 0x100037a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x7a1628` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x10003d2c, 2), (const, 0x100, 2)` | Bitwise OR |
| 2325 | `0x7a1628` | **CAST** | `(unique, 0x10003d2c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 2326 | `0x7a162c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10003d2e, 4), (const, 0xfffdfffb, 4)` | Bitwise AND |
| 2327 | `0x7a162c` | **CAST** | `(unique, 0x10003d2e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2328 | `0x7a1630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10003d32, 2)` | Store value to memory address |
| 2329 | `0x7a1630` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7a1630` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7a1630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7a1630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7a1630` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7a1630` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x7a1630` | **CAST** | `(unique, 0x10003d32, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 2336 | `0x7a1634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003d34, 4)` | Store value to memory address |
| 2337 | `0x7a1634` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7a1634` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7a1634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7a1634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7a1634` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7a1634` | **PTRSUB** | `(unique, 0x10001f02, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x7a1634` | **PTRSUB** | `(unique, 0x10001f12, 8)` | `(unique, 0x10001f02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x7a1634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f12, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x7a1634` | **CAST** | `(unique, 0x10003d34, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 2346 | `0x7a1638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2347 | `0x7a1638` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2348 | `0x7a1640` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2349 | `0x7a1640` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7a1640` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7a1640` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x7a1640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7a1640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x7a1640` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7a1644` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2362 | `0x7a1644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x7a1648` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2364 | `0x7a1648` | **CBRANCH** | `` | `(ram, 0x7a1618, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x7a1648` | **COPY** | `(unique, 0x10003af5, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 2366 | `0x7a1650` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10003d38, 8)` | Direct function call |
| 2367 | `0x7a1650` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7a1650` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7a1650` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x7a1650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7a1650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x7a1650` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xfaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7a1650` | **CAST** | `(unique, 0x10003d38, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2380 | `0x7a1654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2381 | `0x7a1654` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x7a1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x7a1654` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x7a1654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x7a1654` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x7a1654` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x7a1654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x7a1658` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2395 | `0x7a165c` | **CBRANCH** | `` | `(ram, 0x7a1670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2396 | `0x7a1660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2397 | `0x7a1660` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x7a1664` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2399 | `0x7a1668` | **CBRANCH** | `` | `(ram, 0x7a1660, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2400 | `0x7a166c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2401 | `0x7a166c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x7a166c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7a166c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7a166c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7a166c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7a166c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x7a1670` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2408 | `0x7a1670` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x7a1670` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x7a1670` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x7a1670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x7a1670` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x7a1670` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x7a1678` | **CBRANCH** | `` | `(ram, 0x7a1684, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2415 | `0x7a1684` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2416 | `0x7a1684` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x7a1688` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2418 | `0x7a168c` | **CBRANCH** | `` | `(ram, 0x7a1684, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2419 | `0x7a1694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2420 | `0x7a1694` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7a1694` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x7a1694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x7a1694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x7a1694` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x7a1694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 2426 | `0x7a1698` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2427 | `0x7a1698` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2428 | `0x7a1698` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7a1698` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x7a1698` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x7a1698` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x7a1698` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x7a1698` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x7a1698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x7a16a4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 2436 | `0x7a16ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2437 | `0x7a16ac` | **PTRADD** | `(unique, 0x100032b8, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2438 | `0x7a16ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100032b8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x7a16b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2440 | `0x7a16b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2441 | `0x7a16b4` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2442 | `0x7a16b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000c71, 4)` | P-code operation |
| 2443 | `0x7a16b8` | **INT_ZEXT** | `(unique, 0x10000c71, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2444 | `0x7a16bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2445 | `0x7a16c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10003d5d, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 2446 | `0x7a16c0` | **CBRANCH** | `` | `(ram, 0x7a16e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2447 | `0x7a16c0` | **CAST** | `(unique, 0x10003d5d, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 2448 | `0x7a16c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2449 | `0x7a16c8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2450 | `0x7a16cc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2451 | `0x7a16cc` | **PTRADD** | `(unique, 0x100032d0, 8)` | `(register, 0x40b8, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2452 | `0x7a16cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100032d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x7a16d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2454 | `0x7a16d4` | **CALLOTHER** | `(unique, 0x10003d61, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2455 | `0x7a16d4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 2456 | `0x7a16d4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10003d61, 4)` | Type cast without changing bit representation |
| 2457 | `0x7a16d8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2458 | `0x7a16dc` | **BRANCH** | `` | `(ram, 0x7a16e8, 1)` | Unconditional jump to target address |
| 2459 | `0x7a16dc` | **COPY** | `(unique, 0x10003b2d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2460 | `0x7a16e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2461 | `0x7a16e4` | **COPY** | `(unique, 0x10003b31, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2462 | `0x7a16e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x7a16e8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10003b2d, 4), (unique, 0x10003b31, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x7a16e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2465 | `0x7a16f0` | **CBRANCH** | `` | `(ram, 0x7a16fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2466 | `0x7a16f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2467 | `0x7a16f8` | **CBRANCH** | `` | `(ram, 0x7a1790, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2468 | `0x7a1700` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x7a1700` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x7a1700` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x7a1700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x7a1700` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x7a1700` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x7a1700` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x7a1700` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x7a1704` | **CBRANCH** | `` | `(ram, 0x7a1710, 1), (register, 0x4058, 1)` | Conditional branch based on boolean condition |
| 2483 | `0x7a1704` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2484 | `0x7a1708` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2485 | `0x7a170c` | **BRANCH** | `` | `(ram, 0x7a1714, 1)` | Unconditional jump to target address |
| 2486 | `0x7a1710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2487 | `0x7a1714` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2488 | `0x7a1714` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 2489 | `0x7a1714` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Signed integer division |
| 2490 | `0x7a1714` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x7a1714` | **COPY** | `(unique, 0x6bf00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2492 | `0x7a1714` | **SUBPIECE** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2493 | `0x7a1714` | **MULTIEQUAL** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 2), (unique, 0x6bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x7a1718` | **INT_MULT** | `(unique, 0x10000b13, 2)` | `(unique, 0x6bf00, 2), (unique, 0x7c800, 2)` | Integer multiplication |
| 2495 | `0x7a1718` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x10000b0f, 2), (unique, 0x10000b13, 2)` | Integer subtraction |
| 2496 | `0x7a1728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2497 | `0x7a1728` | **SUBPIECE** | `(unique, 0x10000b0f, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2498 | `0x7a1728` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7a1728` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7a1728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7a1728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7a1728` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7a1728` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x7a172c` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x64, 4), (const, 0...` | Direct function call |
| 2505 | `0x7a172c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7a172c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7a172c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7a172c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7a172c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7a172c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7a1730` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2518 | `0x7a1730` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2519 | `0x7a1730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x7a173c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2521 | `0x7a173c` | **PTRADD** | `(unique, 0x100032e8, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2522 | `0x7a173c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100032e8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x7a1740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2524 | `0x7a1740` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2525 | `0x7a1744` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2526 | `0x7a1748` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000c7d, 4)` | P-code operation |
| 2527 | `0x7a1748` | **INT_ZEXT** | `(unique, 0x10000c7d, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2528 | `0x7a174c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2529 | `0x7a1750` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10003d65, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 2530 | `0x7a1750` | **CBRANCH** | `` | `(ram, 0x7a1770, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2531 | `0x7a1750` | **CAST** | `(unique, 0x10003d65, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 2532 | `0x7a1754` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2533 | `0x7a1758` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2534 | `0x7a175c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2535 | `0x7a175c` | **PTRADD** | `(unique, 0x10003300, 8)` | `(register, 0x40b8, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2536 | `0x7a175c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003300, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x7a1760` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2538 | `0x7a1764` | **CALLOTHER** | `(unique, 0x10003d69, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2539 | `0x7a1764` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 2540 | `0x7a1764` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003d69, 4)` | Type cast without changing bit representation |
| 2541 | `0x7a1768` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2542 | `0x7a176c` | **BRANCH** | `` | `(ram, 0x7a1778, 1)` | Unconditional jump to target address |
| 2543 | `0x7a176c` | **COPY** | `(unique, 0x10003b25, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2544 | `0x7a1770` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2545 | `0x7a1774` | **COPY** | `(unique, 0x10003b29, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2546 | `0x7a1778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2547 | `0x7a1778` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x7a1778` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10003b25, 4), (unique, 0x10003b29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x7a1778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x7a177c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2551 | `0x7a1784` | **CBRANCH** | `` | `(ram, 0x7a1700, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2552 | `0x7a178c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2553 | `0x7a178c` | **CBRANCH** | `` | `(ram, 0x7a1700, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2554 | `0x7a1790` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 2555 | `0x7a1790` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x7a1790` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x7a1790` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2558 | `0x7a1790` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x7a1790` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x7a1790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x7a1790` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x7a1790` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x7a1790` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x7a1790` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x7a1790` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x7a1798` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2573 | `0x7a179c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2574 | `0x7a17a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2575 | `0x7a17a4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2576 | `0x7a17a4` | **PTRSUB** | `(unique, 0x10001f6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x7a17a4` | **PTRSUB** | `(unique, 0x10001f7a, 8)` | `(unique, 0x10001f6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x7a17a4` | **PTRSUB** | `(unique, 0x10001f8a, 8)` | `(unique, 0x10001f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x7a17a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f8a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x7a17a8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2581 | `0x7a17a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x7a17ac` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x10003328, 8)` | Load value from memory address |
| 2583 | `0x7a17ac` | **PTRSUB** | `(unique, 0x10003328, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x7a17b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10003330, 8)` | Load value from memory address |
| 2585 | `0x7a17b0` | **PTRSUB** | `(unique, 0x10003330, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x7a17b4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2587 | `0x7a17b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x7a17b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2589 | `0x7a17b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x7a17bc` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2591 | `0x7a17bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x7a17c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2593 | `0x7a17c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x7a17c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000c75, 4)` | P-code operation |
| 2595 | `0x7a17c8` | **INT_ZEXT** | `(unique, 0x10000c75, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2596 | `0x7a17cc` | **CALLOTHER** | `(unique, 0x10003d6d, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2597 | `0x7a17cc` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 2598 | `0x7a17cc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10003d6d, 4)` | Type cast without changing bit representation |
| 2599 | `0x7a17d0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2600 | `0x7a17d4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2601 | `0x7a17d4` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x7a17d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d12, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2603 | `0x7a17d8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2604 | `0x7a17dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2605 | `0x7a17e0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2606 | `0x7a17e4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2607 | `0x7a17e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x7a17e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2609 | `0x7a17ec` | **CBRANCH** | `` | `(ram, 0x7a17f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2610 | `0x7a17ec` | **COPY** | `(unique, 0x10003b35, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 2611 | `0x7a17ec` | **COPY** | `(unique, 0x10003b39, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2612 | `0x7a17f0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2613 | `0x7a17f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10003b35, 4), (unique, 0x10003b39, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x7a17f4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2615 | `0x7a17f4` | **PTRSUB** | `(unique, 0x10003360, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x7a17f4` | **PTRSUB** | `(unique, 0x10003370, 8)` | `(unique, 0x10003360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x7a17f4` | **PTRSUB** | `(unique, 0x10003380, 8)` | `(unique, 0x10003370, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x7a17f4` | **PTRSUB** | `(unique, 0x10003390, 8)` | `(unique, 0x10003380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x7a17f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x7a17f8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2621 | `0x7a17f8` | **PTRSUB** | `(unique, 0x100033a8, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x7a17f8` | **PTRSUB** | `(unique, 0x100033b8, 8)` | `(unique, 0x100033a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x7a17f8` | **PTRSUB** | `(unique, 0x100033c8, 8)` | `(unique, 0x100033b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x7a17f8` | **PTRSUB** | `(unique, 0x100033d8, 8)` | `(unique, 0x100033c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x7a17f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100033d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2626 | `0x7a17fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2627 | `0x7a1800` | **INT2FLOAT** | `(unique, 0x100004b3, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2628 | `0x7a1804` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2629 | `0x7a1808` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 2630 | `0x7a180c` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 2631 | `0x7a1810` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 2632 | `0x7a1820` | **INT2FLOAT** | `(unique, 0x10000513, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2633 | `0x7a1824` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2634 | `0x7a1828` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 2635 | `0x7a182c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 2636 | `0x7a1830` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2637 | `0x7a1834` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 2638 | `0x7a1838` | **FLOAT_MULT** | `(unique, 0x10000365, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2639 | `0x7a183c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000513, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2640 | `0x7a1840` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2641 | `0x7a1844` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point addition |
| 2642 | `0x7a1848` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2643 | `0x7a184c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2644 | `0x7a1850` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 2645 | `0x7a1854` | **FLOAT_MULT** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2646 | `0x7a1858` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2647 | `0x7a185c` | **FLOAT_MULT** | `(unique, 0x10000517, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2648 | `0x7a1860` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2649 | `0x7a1868` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2650 | `0x7a186c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2651 | `0x7a1870` | **FLOAT_MULT** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2652 | `0x7a1874` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 2653 | `0x7a1874` | **CBRANCH** | `` | `(ram, 0x7a1878, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2654 | `0x7a1874` | **COPY** | `(unique, 0x10003b3d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2655 | `0x7a1874` | **COPY** | `(unique, 0x10003b41, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2656 | `0x7a1878` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2657 | `0x7a1878` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10003b3d, 4), (unique, 0x10003b41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x7a187c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2659 | `0x7a1880` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10003d71, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 2660 | `0x7a1880` | **CBRANCH** | `` | `(ram, 0x7a189c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2661 | `0x7a1880` | **CAST** | `(unique, 0x10003d71, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 2662 | `0x7a1884` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2663 | `0x7a1888` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2664 | `0x7a188c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2665 | `0x7a188c` | **PTRADD** | `(unique, 0x100033f8, 8)` | `(register, 0x40b8, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2666 | `0x7a188c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100033f8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x7a1890` | **CALLOTHER** | `(unique, 0x10003d75, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2668 | `0x7a1890` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 2669 | `0x7a1890` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003d75, 4)` | Type cast without changing bit representation |
| 2670 | `0x7a1894` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2671 | `0x7a1898` | **BRANCH** | `` | `(ram, 0x7a18a4, 1)` | Unconditional jump to target address |
| 2672 | `0x7a1898` | **COPY** | `(unique, 0x10003b1d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 2673 | `0x7a189c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2674 | `0x7a18a0` | **COPY** | `(unique, 0x10003b21, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2675 | `0x7a18a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2676 | `0x7a18a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100004bb, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2677 | `0x7a18a4` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10003b1d, 4), (unique, 0x10003b21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x7a18a4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x7a18a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x10000365, 4)` | Floating-point multiplication |
| 2680 | `0x7a18a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000517, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2681 | `0x7a18b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2682 | `0x7a18b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2683 | `0x7a18b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 2684 | `0x7a18b4` | **CBRANCH** | `` | `(ram, 0x7a18c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2685 | `0x7a18b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 2686 | `0x7a18bc` | **CBRANCH** | `` | `(ram, 0x7a1940, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2687 | `0x7a18c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2688 | `0x7a18c4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2689 | `0x7a18c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x7a18c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 2691 | `0x7a18cc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2692 | `0x7a18cc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2693 | `0x7a18cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 2694 | `0x7a18cc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (unique, 0x7cb00, 4)` | Signed integer division |
| 2695 | `0x7a18cc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x7a18d0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 2697 | `0x7a18d0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 2698 | `0x7a18d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 2699 | `0x7a18d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2700 | `0x7a18d8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2701 | `0x7a18dc` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2702 | `0x7a18dc` | **PTRADD** | `(unique, 0x10003410, 8)` | `(register, 0x40b8, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2703 | `0x7a18dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003410, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x7a18e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 2705 | `0x7a18e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2706 | `0x7a18ec` | **CALLOTHER** | `(unique, 0x10003d79, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2707 | `0x7a18ec` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 2708 | `0x7a18ec` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10003d79, 4)` | Type cast without changing bit representation |
| 2709 | `0x7a18f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10003d7d, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 2710 | `0x7a18f0` | **CBRANCH** | `` | `(ram, 0x7a1908, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2711 | `0x7a18f0` | **CAST** | `(unique, 0x10003d7d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2712 | `0x7a18f4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2713 | `0x7a18f8` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2714 | `0x7a18f8` | **PTRADD** | `(unique, 0x10003428, 8)` | `(register, 0x40b8, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2715 | `0x7a18f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003428, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2716 | `0x7a18fc` | **CALLOTHER** | `(unique, 0x10003d81, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2717 | `0x7a18fc` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Zero-extend integer to a larger bit-width |
| 2718 | `0x7a18fc` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10003d81, 4)` | Type cast without changing bit representation |
| 2719 | `0x7a1900` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2720 | `0x7a1904` | **BRANCH** | `` | `(ram, 0x7a1910, 1)` | Unconditional jump to target address |
| 2721 | `0x7a1904` | **COPY** | `(unique, 0x10003b15, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2722 | `0x7a1908` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2723 | `0x7a190c` | **COPY** | `(unique, 0x10003b19, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2724 | `0x7a1910` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10003b15, 4), (unique, 0x10003b19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x7a1910` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x7a1914` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2727 | `0x7a1918` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 2728 | `0x7a1918` | **CBRANCH** | `` | `(ram, 0x7a18c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2729 | `0x7a191c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 2730 | `0x7a1920` | **CBRANCH** | `` | `(ram, 0x7a18c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2731 | `0x7a1924` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2732 | `0x7a192c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2733 | `0x7a192c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40b8, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2734 | `0x7a1930` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2735 | `0x7a1930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x7a1934` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10003448, 8)` | Load value from memory address |
| 2737 | `0x7a1934` | **PTRSUB** | `(unique, 0x10003448, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x7a1938` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2739 | `0x7a1938` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x7a193c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2741 | `0x7a193c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x7a1940` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2743 | `0x7a1940` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x7a1940` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x7a1940` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x7a1940` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x7a1940` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x7a1940` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x7a1940` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2750 | `0x7a1940` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2751 | `0x7a1940` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2752 | `0x7a1940` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2753 | `0x7a1948` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 2754 | `0x7a194c` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2755 | `0x7a194c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x7a1950` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000c79, 4)` | P-code operation |
| 2757 | `0x7a1950` | **INT_ZEXT** | `(unique, 0x10000c79, 4)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 2758 | `0x7a1954` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2759 | `0x7a1958` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2760 | `0x7a195c` | **CALLOTHER** | `(unique, 0x10003d85, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2761 | `0x7a195c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Zero-extend integer to a larger bit-width |
| 2762 | `0x7a195c` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10003d85, 4)` | Type cast without changing bit representation |
| 2763 | `0x7a1960` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2764 | `0x7a1964` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2765 | `0x7a1968` | **FLOAT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x51a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2766 | `0x7a196c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 2767 | `0x7a1970` | **CBRANCH** | `` | `(ram, 0x7a1974, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2768 | `0x7a1970` | **COPY** | `(unique, 0x10003b45, 4)` | `(unique, 0x1000051b, 4)` | Direct copy/assignment of a value |
| 2769 | `0x7a1970` | **COPY** | `(unique, 0x10003b49, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2770 | `0x7a1974` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0x10003470, 8)` | Load value from memory address |
| 2771 | `0x7a1974` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10003b45, 4), (unique, 0x10003b49, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x7a1974` | **PTRSUB** | `(unique, 0x10003470, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x7a1978` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2774 | `0x7a197c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2775 | `0x7a1984` | **INT2FLOAT** | `(unique, 0x10000369, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2776 | `0x7a1988` | **INT2FLOAT** | `(unique, 0x100004bf, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2777 | `0x7a198c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2778 | `0x7a198c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x7a1990` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 2780 | `0x7a1994` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2781 | `0x7a1998` | **FLOAT_MULT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2782 | `0x7a199c` | **FLOAT_MULT** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004bf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2783 | `0x7a19a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2784 | `0x7a19a4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2785 | `0x7a19a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x1000036d, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2786 | `0x7a19ac` | **FLOAT_MULT** | `(unique, 0x10000371, 4)` | `(unique, 0x100004c3, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2787 | `0x7a19b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2788 | `0x7a19bc` | **INT2FLOAT** | `(unique, 0x100004cb, 4)` | `(unique, 0x100003b3, 4)` | P-code operation |
| 2789 | `0x7a19bc` | **INT_SEXT** | `(unique, 0x100003b3, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 2790 | `0x7a19c0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 2791 | `0x7a19c0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x7a19c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2793 | `0x7a19c8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 2794 | `0x7a19c8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 2795 | `0x7a19cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2796 | `0x7a19cc` | **PTRSUB** | `(unique, 0x10002002, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x7a19cc` | **PTRSUB** | `(unique, 0x10002012, 8)` | `(unique, 0x10002002, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x7a19cc` | **PTRSUB** | `(unique, 0x10002022, 8)` | `(unique, 0x10002012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x7a19cc` | **PTRSUB** | `(unique, 0x10002032, 8)` | `(unique, 0x10002022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x7a19cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002032, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x7a19d0` | **FLOAT_MULT** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2802 | `0x7a19d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (unique, 0x100004cf, 4)` | Floating-point multiplication |
| 2803 | `0x7a19d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2804 | `0x7a19dc` | **FLOAT_ADD** | `(unique, 0x100004d3, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2805 | `0x7a19e0` | **FLOAT_MULT** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004d3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2806 | `0x7a19e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004d7, 4)` | Store value to memory address |
| 2807 | `0x7a19e4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x7a19e4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x7a19e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x7a19e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x7a19e4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x7a19e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x7a19e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2814 | `0x7a19ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2815 | `0x7a19ec` | **PTRSUB** | `(unique, 0x10002052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x7a19ec` | **PTRSUB** | `(unique, 0x10002062, 8)` | `(unique, 0x10002052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x7a19ec` | **PTRSUB** | `(unique, 0x10002072, 8)` | `(unique, 0x10002062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2818 | `0x7a19ec` | **PTRSUB** | `(unique, 0x10002082, 8)` | `(unique, 0x10002072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x7a19ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002082, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x7a19f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2821 | `0x7a19f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10000371, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2822 | `0x7a19f4` | **FLOAT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 2823 | `0x7a19f8` | **FLOAT_MULT** | `(unique, 0x10000379, 4)` | `(unique, 0x10000375, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2824 | `0x7a19fc` | **INT2FLOAT** | `(unique, 0x100004db, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 2825 | `0x7a19fc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 2826 | `0x7a1a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000379, 4)` | Store value to memory address |
| 2827 | `0x7a1a00` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x7a1a00` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x7a1a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x7a1a00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x7a1a00` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x7a1a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x7a1a04` | **FLOAT_MULT** | `(unique, 0x100004df, 4)` | `(unique, 0x100004db, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 2834 | `0x7a1a08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2835 | `0x7a1a08` | **PTRSUB** | `(unique, 0x100020a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x7a1a08` | **PTRSUB** | `(unique, 0x100020b2, 8)` | `(unique, 0x100020a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2837 | `0x7a1a08` | **PTRSUB** | `(unique, 0x100020c2, 8)` | `(unique, 0x100020b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2838 | `0x7a1a08` | **PTRSUB** | `(unique, 0x100020d2, 8)` | `(unique, 0x100020c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x7a1a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x7a1a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004df, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2841 | `0x7a1a0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2842 | `0x7a1a10` | **FLOAT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2843 | `0x7a1a14` | **FLOAT_MULT** | `(unique, 0x10000381, 4)` | `(unique, 0x1000037d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2844 | `0x7a1a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000381, 4)` | Store value to memory address |
| 2845 | `0x7a1a18` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x7a1a18` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x7a1a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x7a1a18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x7a1a18` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x7a1a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x7a1a1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2852 | `0x7a1a1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2853 | `0x7a1a1c` | **PTRSUB** | `(unique, 0x100020f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x7a1a1c` | **PTRSUB** | `(unique, 0x10002102, 8)` | `(unique, 0x100020f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2855 | `0x7a1a1c` | **PTRSUB** | `(unique, 0x10002112, 8)` | `(unique, 0x10002102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2856 | `0x7a1a1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002112, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2857 | `0x7a1a20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2858 | `0x7a1a20` | **PTRSUB** | `(unique, 0x1000212a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2859 | `0x7a1a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000212a, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x7a1a24` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2861 | `0x7a1a28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2862 | `0x7a1a2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2863 | `0x7a1a2c` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x7a1a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d1a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2865 | `0x7a1a30` | **LOAD** | `(unique, 0x10000385, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2866 | `0x7a1a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x7a1a34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2868 | `0x7a1a34` | **PTRSUB** | `(unique, 0x10002152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x7a1a34` | **PTRSUB** | `(unique, 0x10002162, 8)` | `(unique, 0x10002152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2870 | `0x7a1a34` | **PTRSUB** | `(unique, 0x10002172, 8)` | `(unique, 0x10002162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2871 | `0x7a1a34` | **PTRSUB** | `(unique, 0x10002182, 8)` | `(unique, 0x10002172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2872 | `0x7a1a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002182, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x7a1a38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2874 | `0x7a1a3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2875 | `0x7a1a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x7a1a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x7a1a44` | **LOAD** | `(unique, 0x100004e3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2878 | `0x7a1a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x7a1a48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2880 | `0x7a1a48` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2881 | `0x7a1a48` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2882 | `0x7a1a48` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2883 | `0x7a1a48` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2884 | `0x7a1a4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2885 | `0x7a1a4c` | **PTRSUB** | `(unique, 0x10003490, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x7a1a4c` | **PTRSUB** | `(unique, 0x100034a0, 8)` | `(unique, 0x10003490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x7a1a4c` | **PTRSUB** | `(unique, 0x100034b0, 8)` | `(unique, 0x100034a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2888 | `0x7a1a4c` | **PTRSUB** | `(unique, 0x100034c0, 8)` | `(unique, 0x100034b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x7a1a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100034c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2890 | `0x7a1a50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000385, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2891 | `0x7a1a54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x100004e3, 4)` | Floating-point addition |
| 2892 | `0x7a1a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2893 | `0x7a1a58` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x7a1a58` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x7a1a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x7a1a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x7a1a58` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x7a1a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2899 | `0x7a1a64` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2900 | `0x7a1a64` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x7a1a64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x7a1a64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5000, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x7a1a64` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x7a1a64` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x7a1a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x7a1a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x7a1a64` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x7a1a68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003d89, 8)` | Load value from memory address |
| 2916 | `0x7a1a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x7a1a68` | **CAST** | `(unique, 0x10003d89, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2918 | `0x7a1a6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a94, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2919 | `0x7a1a6c` | **CBRANCH** | `` | `(ram, 0x7a1a8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2920 | `0x7a1a6c` | **INT_RIGHT** | `(unique, 0x10000a93, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2921 | `0x7a1a6c` | **INT_AND** | `(unique, 0x10000a94, 1)` | `(unique, 0x10000a93, 1), (const, 0x1, 1)` | Bitwise AND |
| 2922 | `0x7a1a78` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Floating-point negation (unary minus) |
| 2923 | `0x7a1a7c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Floating-point negation (unary minus) |
| 2924 | `0x7a1a80` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff00, 4)` | Floating-point negation (unary minus) |
| 2925 | `0x7a1a8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x7a1a8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x7a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x7a1a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x7a1a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x7a1a98` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2931 | `0x7a1a98` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2932 | `0x7a1a9c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2933 | `0x7a1aa0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2934 | `0x7a1aa0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2935 | `0x7a1aa0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2936 | `0x7a1aa0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2937 | `0x7a1aa0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x7a1aa0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x7a1aa0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x7a1aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x7a1aa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x7a1aa0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x7a1aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 2953 | `0x7a1ab0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2954 | `0x7a1ab0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5000, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5020, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5040, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x7a1ab0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x7a1ab0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x7a1ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x7a1ab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x7a1ab0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x7a1ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 2973 | `0x7a1ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x7a1abc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2975 | `0x7a1abc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2976 | `0x7a1abc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2977 | `0x7a1abc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2978 | `0x7a1abc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x7a1abc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x7a1abc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x7a1abc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x7a1abc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x7a1abc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x7a1abc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x7a1abc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x7a1abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x7a1abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x7a1abc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x7a1acc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2997 | `0x7a1acc` | **PTRSUB** | `(unique, 0x100021e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2998 | `0x7a1acc` | **PTRSUB** | `(unique, 0x100021f2, 8)` | `(unique, 0x100021e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2999 | `0x7a1acc` | **PTRSUB** | `(unique, 0x10002202, 8)` | `(unique, 0x100021f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x7a1acc` | **PTRSUB** | `(unique, 0x10002212, 8)` | `(unique, 0x10002202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3001 | `0x7a1acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002212, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x7a1ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000222a, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 3003 | `0x7a1ad0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x7a1ad0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x7a1ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x7a1ad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x7a1ad0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x7a1ad0` | **PTRSUB** | `(unique, 0x1000222a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3009 | `0x7a1ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3010 | `0x7a1ad8` | **PTRSUB** | `(unique, 0x10002232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x7a1ad8` | **PTRSUB** | `(unique, 0x10002242, 8)` | `(unique, 0x10002232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3012 | `0x7a1ad8` | **PTRSUB** | `(unique, 0x10002252, 8)` | `(unique, 0x10002242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3013 | `0x7a1ad8` | **PTRSUB** | `(unique, 0x10002262, 8)` | `(unique, 0x10002252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3014 | `0x7a1ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002262, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x7a1adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffeec, 4)` | Store value to memory address |
| 3016 | `0x7a1adc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x7a1adc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x7a1adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x7a1adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x7a1adc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x7a1adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3022 | `0x7a1ae4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3023 | `0x7a1ae4` | **PTRSUB** | `(unique, 0x10002282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3024 | `0x7a1ae4` | **PTRSUB** | `(unique, 0x10002292, 8)` | `(unique, 0x10002282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3025 | `0x7a1ae4` | **PTRSUB** | `(unique, 0x100022a2, 8)` | `(unique, 0x10002292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x7a1ae4` | **PTRSUB** | `(unique, 0x100022b2, 8)` | `(unique, 0x100022a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x7a1ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x7a1ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffef0, 4)` | Store value to memory address |
| 3029 | `0x7a1ae8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x7a1ae8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x7a1ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x7a1ae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x7a1ae8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x7a1ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x7a1af0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3036 | `0x7a1af0` | **PTRSUB** | `(unique, 0x100022d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x7a1af0` | **PTRSUB** | `(unique, 0x100022e2, 8)` | `(unique, 0x100022d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x7a1af0` | **PTRSUB** | `(unique, 0x100022f2, 8)` | `(unique, 0x100022e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x7a1af0` | **PTRSUB** | `(unique, 0x10002302, 8)` | `(unique, 0x100022f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x7a1af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002302, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x7a1af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3042 | `0x7a1af4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x7a1af4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x7a1af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x7a1af4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x7a1af4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x7a1af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x7a1afc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3049 | `0x7a1afc` | **PTRSUB** | `(unique, 0x10002322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3050 | `0x7a1afc` | **PTRSUB** | `(unique, 0x10002332, 8)` | `(unique, 0x10002322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x7a1afc` | **PTRSUB** | `(unique, 0x10002342, 8)` | `(unique, 0x10002332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x7a1afc` | **PTRSUB** | `(unique, 0x10002352, 8)` | `(unique, 0x10002342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x7a1afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002352, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x7a1b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3055 | `0x7a1b00` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x7a1b00` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x7a1b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x7a1b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x7a1b00` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x7a1b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x7a1b08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3062 | `0x7a1b08` | **PTRSUB** | `(unique, 0x10002372, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x7a1b08` | **PTRSUB** | `(unique, 0x10002382, 8)` | `(unique, 0x10002372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x7a1b08` | **PTRSUB** | `(unique, 0x10002392, 8)` | `(unique, 0x10002382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x7a1b08` | **PTRSUB** | `(unique, 0x100023a2, 8)` | `(unique, 0x10002392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x7a1b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x7a1b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3068 | `0x7a1b0c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x7a1b0c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x7a1b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x7a1b0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x7a1b0c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x7a1b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x7a1b14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3075 | `0x7a1b14` | **PTRSUB** | `(unique, 0x100023c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3076 | `0x7a1b14` | **PTRSUB** | `(unique, 0x100023d2, 8)` | `(unique, 0x100023c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x7a1b14` | **PTRSUB** | `(unique, 0x100023e2, 8)` | `(unique, 0x100023d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x7a1b14` | **PTRSUB** | `(unique, 0x100023f2, 8)` | `(unique, 0x100023e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x7a1b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x7a1b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffef8, 4)` | Store value to memory address |
| 3081 | `0x7a1b18` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x7a1b18` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x7a1b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x7a1b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x7a1b18` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x7a1b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3087 | `0x7a1b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3088 | `0x7a1b20` | **PTRSUB** | `(unique, 0x10002412, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x7a1b20` | **PTRSUB** | `(unique, 0x10002422, 8)` | `(unique, 0x10002412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x7a1b20` | **PTRSUB** | `(unique, 0x10002432, 8)` | `(unique, 0x10002422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3091 | `0x7a1b20` | **PTRSUB** | `(unique, 0x10002442, 8)` | `(unique, 0x10002432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3092 | `0x7a1b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002442, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x7a1b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffefc, 4)` | Store value to memory address |
| 3094 | `0x7a1b24` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x7a1b24` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x7a1b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x7a1b24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x7a1b24` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x7a1b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3100 | `0x7a1b2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3101 | `0x7a1b2c` | **PTRSUB** | `(unique, 0x10002462, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x7a1b2c` | **PTRSUB** | `(unique, 0x10002472, 8)` | `(unique, 0x10002462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x7a1b2c` | **PTRSUB** | `(unique, 0x10002482, 8)` | `(unique, 0x10002472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x7a1b2c` | **PTRSUB** | `(unique, 0x10002492, 8)` | `(unique, 0x10002482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x7a1b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002492, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x7a1b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff00, 4)` | Store value to memory address |
| 3107 | `0x7a1b30` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x7a1b30` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x7a1b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x7a1b30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x7a1b30` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x7a1b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x7a1b3c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3114 | `0x7a1b3c` | **PTRADD** | `(unique, 0x100034e0, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3115 | `0x7a1b3c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100034e0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x7a1b40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3117 | `0x7a1b40` | **CBRANCH** | `` | `(ram, 0x7a1b54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3118 | `0x7a1b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3119 | `0x7a1b4c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3120 | `0x7a1b4c` | **PTRADD** | `(unique, 0x100034f8, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3121 | `0x7a1b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100034f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x7a1b50` | **BRANCH** | `` | `(ram, 0x7a1bf4, 1)` | Unconditional jump to target address |
| 3123 | `0x7a1b54` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3124 | `0x7a1b58` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10003510, 8)` | Load value from memory address |
| 3125 | `0x7a1b58` | **PTRSUB** | `(unique, 0x10003510, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x7a1b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x7a1b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x7a1b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3129 | `0x7a1b68` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3130 | `0x7a1b6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3131 | `0x7a1b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3132 | `0x7a1b78` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3133 | `0x7a1b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3134 | `0x7a1b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 3135 | `0x7a1b88` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3136 | `0x7a1b8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3137 | `0x7a1b90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3138 | `0x7a1b98` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3139 | `0x7a1ba8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3140 | `0x7a1bac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3141 | `0x7a1bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3142 | `0x7a1bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3143 | `0x7a1bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 3144 | `0x7a1bd0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x7a1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x7a1bd0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x7a1bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x7a1bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x7a1bd0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x7a1bd4` | **CBRANCH** | `` | `(ram, 0x7a1bf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3163 | `0x7a1bd8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff55, 1)` | Zero-extend integer to a larger bit-width |
| 3164 | `0x7a1be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff55, 1)` | Store value to memory address |
| 3165 | `0x7a1be4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x7a1be4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x7a1be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x7a1be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x7a1be4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x7a1be4` | **PTRADD** | `(unique, 0x10003530, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3171 | `0x7a1be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003530, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x7a1be8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1)` | Store value to memory address |
| 3173 | `0x7a1be8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x7a1be8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x7a1be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x7a1be8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x7a1be8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x7a1bec` | **BRANCH** | `` | `(ram, 0x7a1bf4, 1)` | Unconditional jump to target address |
| 3179 | `0x7a1bf0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 3180 | `0x7a1bf4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x7a1bf4` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x7a1bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x7a1bf4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x7a1bf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x7a1bf4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x7a1bf4` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x7a1bfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 3200 | `0x7a1c00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3201 | `0x7a1c0c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3202 | `0x7a1c18` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 3203 | `0x7a1c1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3204 | `0x7a1c20` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3205 | `0x7a1c20` | **PTRADD** | `(unique, 0x10003548, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3206 | `0x7a1c20` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10003548, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 3207 | `0x7a1c24` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 3208 | `0x7a1c28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3209 | `0x7a1c2c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 3210 | `0x7a1c30` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 3211 | `0x7a1c30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3212 | `0x7a1c34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 3213 | `0x7a1c34` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3214 | `0x7a1c38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3215 | `0x7a1c38` | **CBRANCH** | `` | `(ram, 0x7a1c4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3216 | `0x7a1c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3217 | `0x7a1c44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3218 | `0x7a1c44` | **PTRADD** | `(unique, 0x10003560, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3219 | `0x7a1c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003560, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x7a1c48` | **BRANCH** | `` | `(ram, 0x7a1ce4, 1)` | Unconditional jump to target address |
| 3221 | `0x7a1c4c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10003570, 8)` | Load value from memory address |
| 3222 | `0x7a1c4c` | **PTRSUB** | `(unique, 0x10003570, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x7a1c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3224 | `0x7a1c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x7a1c5c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3226 | `0x7a1c60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3227 | `0x7a1c64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3228 | `0x7a1c6c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 3229 | `0x7a1c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x7a1c7c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3231 | `0x7a1c80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3232 | `0x7a1c84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3233 | `0x7a1c8c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3234 | `0x7a1c9c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3235 | `0x7a1ca0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3236 | `0x7a1ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3237 | `0x7a1ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3238 | `0x7a1cbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 3239 | `0x7a1cbc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x7a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x7a1cbc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x7a1cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x7a1cbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x7a1cbc` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x7a1cc0` | **CBRANCH** | `` | `(ram, 0x7a1cdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3258 | `0x7a1cc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff55, 1)` | Zero-extend integer to a larger bit-width |
| 3259 | `0x7a1cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff55, 1)` | Store value to memory address |
| 3260 | `0x7a1cd0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x7a1cd0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x7a1cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x7a1cd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x7a1cd0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x7a1cd0` | **PTRADD** | `(unique, 0x10003580, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 3266 | `0x7a1cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x7a1cd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1)` | Store value to memory address |
| 3268 | `0x7a1cd4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x7a1cd4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x7a1cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x7a1cd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x7a1cd4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x7a1cd8` | **BRANCH** | `` | `(ram, 0x7a1ce0, 1)` | Unconditional jump to target address |
| 3274 | `0x7a1cdc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 3275 | `0x7a1ce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 3276 | `0x7a1ce4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x7a1ce4` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x7a1ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x7a1ce4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x7a1ce4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x7a1ce4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x7a1ce4` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x7a1ce8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3295 | `0x7a1cec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3296 | `0x7a1cf0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 3297 | `0x7a1cf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3298 | `0x7a1cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3299 | `0x7a1cf8` | **PTRSUB** | `(unique, 0x100024f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3300 | `0x7a1cf8` | **PTRSUB** | `(unique, 0x10002502, 8)` | `(unique, 0x100024f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x7a1cf8` | **PTRSUB** | `(unique, 0x10002512, 8)` | `(unique, 0x10002502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3302 | `0x7a1cf8` | **PTRSUB** | `(unique, 0x10002522, 8)` | `(unique, 0x10002512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3303 | `0x7a1cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002522, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x7a1cfc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3305 | `0x7a1d00` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 3306 | `0x7a1d04` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 3307 | `0x7a1d08` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 3308 | `0x7a1d08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3309 | `0x7a1d0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 3310 | `0x7a1d0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3311 | `0x7a1d10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3312 | `0x7a1d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x7a1d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3314 | `0x7a1d1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3315 | `0x7a1d1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3316 | `0x7a1d20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3317 | `0x7a1d20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003a8d, 8), (unique, 0x10003a95, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x7a1d20` | **COPY** | `(unique, 0x10003a8d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3319 | `0x7a1d20` | **COPY** | `(unique, 0x10003a95, 8)` | `(unique, 0x10003d91, 8)` | Direct copy/assignment of a value |
| 3320 | `0x7a1d20` | **CAST** | `(unique, 0x10003d91, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3321 | `0x7a1d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3322 | `0x7a1d24` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x7a1d24` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x7a1d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x7a1d24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x7a1d24` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x7a1d24` | **PTRSUB** | `(unique, 0x10002542, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3328 | `0x7a1d24` | **PTRSUB** | `(unique, 0x10002552, 8)` | `(unique, 0x10002542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3329 | `0x7a1d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002552, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 3330 | `0x7a1d24` | **COPY** | `(unique, 0x10003a65, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3331 | `0x7a1d2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003789, 8)` | Load value from memory address |
| 3332 | `0x7a1d2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3333 | `0x7a1d2c` | **PTRSUB** | `(unique, 0x1000256a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3334 | `0x7a1d2c` | **PTRSUB** | `(unique, 0x10003590, 8)` | `(unique, 0x1000256a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x7a1d2c` | **PTRSUB** | `(unique, 0x10003598, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x7a1d2c` | **PTRSUB** | `(unique, 0x100035a8, 8)` | `(unique, 0x10003598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x7a1d2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100035a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x7a1d2c` | **PTRSUB** | `(unique, 0x10003789, 8)` | `(unique, 0x10003590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3339 | `0x7a1d30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3340 | `0x7a1d30` | **PTRSUB** | `(unique, 0x100035c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3341 | `0x7a1d30` | **PTRSUB** | `(unique, 0x100035d0, 8)` | `(unique, 0x100035c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x7a1d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100035d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x7a1d3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 3344 | `0x7a1d40` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 3345 | `0x7a1d48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 3346 | `0x7a1d4c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 3347 | `0x7a1d50` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3348 | `0x7a1d54` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3349 | `0x7a1d58` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3350 | `0x7a1d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035e8, 8), (register, 0x5140, 4)` | Store value to memory address |
| 3351 | `0x7a1d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 3352 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x7a1d5c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x7a1d5c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x7a1d5c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x10002582, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x10002592, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x1000259a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x100025aa, 8)` | `(unique, 0x10002582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x100025ba, 8)` | `(unique, 0x1000259a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x7a1d5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100025aa, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x100025d2, 8)` | `(unique, 0x100025ba, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x100025e2, 8)` | `(unique, 0x100025d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100025e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3371 | `0x7a1d5c` | **PTRSUB** | `(unique, 0x100035e8, 8)` | `(unique, 0x10002592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x7a1d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 3373 | `0x7a1d60` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x7a1d60` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x7a1d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x7a1d60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x7a1d60` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x7a1d60` | **PTRSUB** | `(unique, 0x100025fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x7a1d60` | **PTRSUB** | `(unique, 0x1000260a, 8)` | `(unique, 0x100025fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x7a1d60` | **PTRSUB** | `(unique, 0x1000261a, 8)` | `(unique, 0x1000260a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x7a1d60` | **PTRSUB** | `(unique, 0x1000262a, 8)` | `(unique, 0x1000261a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x7a1d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000262a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x7a1d64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3384 | `0x7a1d64` | **CBRANCH** | `` | `(ram, 0x7a1d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3385 | `0x7a1d68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3386 | `0x7a1d68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3387 | `0x7a1d68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x7a1d68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x7a1d6c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3390 | `0x7a1d70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 3391 | `0x7a1d70` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x7a1d70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x7a1d70` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x7a1d70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x7a1d70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x7a1d70` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x7a1d70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x7a1d70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x7a1d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x7a1d70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x7a1d70` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x7a1d74` | **BRANCH** | `` | `(ram, 0x7a1d7c, 1)` | Unconditional jump to target address |
| 3409 | `0x7a1d78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3410 | `0x7a1d78` | **PTRSUB** | `(unique, 0x10002652, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x7a1d78` | **PTRSUB** | `(unique, 0x10002662, 8)` | `(unique, 0x10002652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3412 | `0x7a1d78` | **PTRSUB** | `(unique, 0x10002672, 8)` | `(unique, 0x10002662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x7a1d78` | **PTRSUB** | `(unique, 0x10002682, 8)` | `(unique, 0x10002672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3414 | `0x7a1d78` | **PTRSUB** | `(unique, 0x10002692, 8)` | `(unique, 0x10002682, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x7a1d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002692, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x7a1d7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x7a1d7c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x7a1d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x7a1d7c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x7a1d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x7a1d7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x7a1d7c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x7a1d88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000cb5, 4)` | Floating-point subtraction |
| 3435 | `0x7a1d90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 3436 | `0x7a1d90` | **CBRANCH** | `` | `(ram, 0x7a1da0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3437 | `0x7a1d98` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 3438 | `0x7a1d9c` | **BRANCH** | `` | `(ram, 0x7a1db8, 1)` | Unconditional jump to target address |
| 3439 | `0x7a1da8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3440 | `0x7a1dac` | **CBRANCH** | `` | `(ram, 0x7a1dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3441 | `0x7a1db4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 3442 | `0x7a1db8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3443 | `0x7a1db8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x7a1dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3445 | `0x7a1dbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x7a1dbc` | **PTRSUB** | `(unique, 0x100026aa, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 3447 | `0x7a1dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100026aa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3448 | `0x7a1dc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10003a65, 4)` | Floating-point division |
| 3449 | `0x7a1dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 3450 | `0x7a1dc4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x7a1dc4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x7a1dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x7a1dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x7a1dc4` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100026c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x1000399b, 8)` | `(unique, 0x100026c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3457 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039a3, 8)` | `(unique, 0x1000399b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039ab, 8)` | `(unique, 0x100039a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039b3, 8)` | `(unique, 0x100039ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3460 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039bb, 8)` | `(unique, 0x100026c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039c3, 8)` | `(unique, 0x100039bb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039cb, 8)` | `(unique, 0x100039c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3463 | `0x7a1dc4` | **PTRSUB** | `(unique, 0x100039d3, 8)` | `(unique, 0x100039cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x7a1dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 3465 | `0x7a1dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3466 | `0x7a1dc8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x7a1dc8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x7a1dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x7a1dc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x7a1dc8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x7a1dc8` | **PTRSUB** | `(unique, 0x100026f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3472 | `0x7a1dc8` | **PTRSUB** | `(unique, 0x10002702, 8)` | `(unique, 0x100026f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3473 | `0x7a1dc8` | **PTRSUB** | `(unique, 0x10002712, 8)` | `(unique, 0x10002702, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x7a1dc8` | **PTRSUB** | `(unique, 0x10002722, 8)` | `(unique, 0x10002712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x7a1dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002722, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x7a1dcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a95, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3477 | `0x7a1dcc` | **CBRANCH** | `` | `(ram, 0x7a1e24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3478 | `0x7a1dcc` | **INT_AND** | `(unique, 0x10000a95, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3479 | `0x7a1ddc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (const, 0xc0000000, 4)` | Floating-point less-than-or-equal |
| 3480 | `0x7a1ddc` | **CBRANCH** | `` | `(ram, 0x7a1de0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3481 | `0x7a1ddc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 3482 | `0x7a1ddc` | **COPY** | `(unique, 0x10003b4d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3483 | `0x7a1ddc` | **COPY** | `(unique, 0x10003b51, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3484 | `0x7a1de0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (const, 0xc0000000, 4)` | Floating-point less-than-or-equal |
| 3485 | `0x7a1de0` | **CBRANCH** | `` | `(ram, 0x7a1de4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x7a1de0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10003b4d, 4), (unique, 0x10003b51, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x7a1de0` | **COPY** | `(unique, 0x10003b55, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3488 | `0x7a1de0` | **COPY** | `(unique, 0x10003b59, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3489 | `0x7a1de4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10003b55, 4), (unique, 0x10003b59, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x7a1de8` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 3491 | `0x7a1df0` | **CALLOTHER** | `(unique, 0x10003da9, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3492 | `0x7a1df0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10003da9, 4)` | Type cast without changing bit representation |
| 3493 | `0x7a1df4` | **CALLOTHER** | `(unique, 0x10003dad, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3494 | `0x7a1df4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10003dad, 4)` | Type cast without changing bit representation |
| 3495 | `0x7a1df8` | **CALLOTHER** | `(unique, 0x10003db1, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3496 | `0x7a1df8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10003db1, 4)` | Type cast without changing bit representation |
| 3497 | `0x7a1e00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than-or-equal |
| 3498 | `0x7a1e00` | **CBRANCH** | `` | `(ram, 0x7a1e04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3499 | `0x7a1e00` | **COPY** | `(unique, 0x10003b6f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3500 | `0x7a1e00` | **COPY** | `(unique, 0x10003b73, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3501 | `0x7a1e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035f0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3502 | `0x7a1e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 3503 | `0x7a1e04` | **MULTIEQUAL** | `(unique, 0x10000b1b, 4)` | `(unique, 0x10003b6f, 4), (unique, 0x10003b73, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x7a1e04` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x7a1e04` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x7a1e04` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x7a1e04` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x7a1e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x7a1e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x7a1e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x7a1e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x7a1e04` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x7a1e04` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x7a1e04` | **PTRSUB** | `(unique, 0x1000273a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x7a1e04` | **PTRSUB** | `(unique, 0x1000274a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3516 | `0x7a1e04` | **PTRSUB** | `(unique, 0x10002752, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3517 | `0x7a1e04` | **PTRSUB** | `(unique, 0x10002762, 8)` | `(unique, 0x1000273a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x7a1e04` | **PTRSUB** | `(unique, 0x10002772, 8)` | `(unique, 0x10002752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x7a1e04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002762, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x7a1e04` | **PTRSUB** | `(unique, 0x1000278a, 8)` | `(unique, 0x10002772, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3521 | `0x7a1e04` | **PTRSUB** | `(unique, 0x1000279a, 8)` | `(unique, 0x1000278a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3522 | `0x7a1e04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000279a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x7a1e04` | **PTRSUB** | `(unique, 0x100035f0, 8)` | `(unique, 0x1000274a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3524 | `0x7a1e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3525 | `0x7a1e08` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x7a1e08` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x7a1e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x7a1e08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x7a1e08` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x7a1e08` | **PTRSUB** | `(unique, 0x100027b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3531 | `0x7a1e08` | **PTRSUB** | `(unique, 0x100027c2, 8)` | `(unique, 0x100027b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3532 | `0x7a1e08` | **PTRSUB** | `(unique, 0x100027d2, 8)` | `(unique, 0x100027c2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3533 | `0x7a1e08` | **PTRSUB** | `(unique, 0x100027e2, 8)` | `(unique, 0x100027d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x7a1e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100027e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x7a1e0c` | **CALLOTHER** | `(unique, 0x10003db5, 4)` | `(const, 0xa9, 4), (unique, 0x10000b1b, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3536 | `0x7a1e0c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003db5, 4)` | Type cast without changing bit representation |
| 3537 | `0x7a1e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 3538 | `0x7a1e10` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x7a1e10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x7a1e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x7a1e10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x7a1e10` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x7a1e10` | **PTRSUB** | `(unique, 0x100027fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3544 | `0x7a1e10` | **PTRSUB** | `(unique, 0x100039db, 8)` | `(unique, 0x100027fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3545 | `0x7a1e10` | **PTRSUB** | `(unique, 0x100039e3, 8)` | `(unique, 0x100039db, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3546 | `0x7a1e10` | **PTRSUB** | `(unique, 0x100039eb, 8)` | `(unique, 0x100039e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3547 | `0x7a1e10` | **PTRSUB** | `(unique, 0x100039f3, 8)` | `(unique, 0x100039eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3548 | `0x7a1e10` | **PTRSUB** | `(unique, 0x100039fb, 8)` | `(unique, 0x100027fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x7a1e10` | **PTRSUB** | `(unique, 0x10003a03, 8)` | `(unique, 0x100039fb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3550 | `0x7a1e10` | **PTRSUB** | `(unique, 0x10003a0b, 8)` | `(unique, 0x10003a03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3551 | `0x7a1e10` | **PTRSUB** | `(unique, 0x10003a13, 8)` | `(unique, 0x10003a0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x7a1e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a13, 8), (const, 0x0, 4)` | Store value to memory address |
| 3553 | `0x7a1e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3554 | `0x7a1e14` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x7a1e14` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x7a1e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x7a1e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x7a1e14` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x7a1e14` | **PTRSUB** | `(unique, 0x1000282a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x7a1e14` | **PTRSUB** | `(unique, 0x1000283a, 8)` | `(unique, 0x1000282a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3561 | `0x7a1e14` | **PTRSUB** | `(unique, 0x1000284a, 8)` | `(unique, 0x1000283a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3562 | `0x7a1e14` | **PTRSUB** | `(unique, 0x1000285a, 8)` | `(unique, 0x1000284a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3563 | `0x7a1e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000285a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x7a1e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3565 | `0x7a1e18` | **PTRSUB** | `(unique, 0x10002872, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x7a1e18` | **PTRSUB** | `(unique, 0x10002882, 8)` | `(unique, 0x10002872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3567 | `0x7a1e18` | **PTRSUB** | `(unique, 0x10002892, 8)` | `(unique, 0x10002882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3568 | `0x7a1e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002892, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3569 | `0x7a1e24` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 3570 | `0x7a1e28` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 3571 | `0x7a1e2c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 3572 | `0x7a1e30` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3573 | `0x7a1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035f8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3574 | `0x7a1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3575 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x7a1e3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x7a1e3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x7a1e3c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100028aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100028ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100028c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3588 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100028d2, 8)` | `(unique, 0x100028aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3589 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100028e2, 8)` | `(unique, 0x100028c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x7a1e3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100028d2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100028fa, 8)` | `(unique, 0x100028e2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x1000290a, 8)` | `(unique, 0x100028fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000290a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x7a1e3c` | **PTRSUB** | `(unique, 0x100035f8, 8)` | `(unique, 0x100028ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x7a1e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3596 | `0x7a1e40` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x7a1e40` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x7a1e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x7a1e40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x7a1e40` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x7a1e40` | **PTRSUB** | `(unique, 0x10002922, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x7a1e40` | **PTRSUB** | `(unique, 0x10002932, 8)` | `(unique, 0x10002922, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x7a1e40` | **PTRSUB** | `(unique, 0x10002942, 8)` | `(unique, 0x10002932, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3604 | `0x7a1e40` | **PTRSUB** | `(unique, 0x10002952, 8)` | `(unique, 0x10002942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3605 | `0x7a1e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002952, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x7a1e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a33, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 3607 | `0x7a1e44` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x7a1e44` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x7a1e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x7a1e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x7a1e44` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x7a1e44` | **PTRSUB** | `(unique, 0x1000296a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3613 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a1b, 8)` | `(unique, 0x1000296a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3614 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a23, 8)` | `(unique, 0x10003a1b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3615 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a2b, 8)` | `(unique, 0x10003a23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a33, 8)` | `(unique, 0x10003a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a3b, 8)` | `(unique, 0x1000296a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3618 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a43, 8)` | `(unique, 0x10003a3b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a4b, 8)` | `(unique, 0x10003a43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x7a1e44` | **PTRSUB** | `(unique, 0x10003a53, 8)` | `(unique, 0x10003a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3621 | `0x7a1e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a53, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 3622 | `0x7a1e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3623 | `0x7a1e48` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x7a1e48` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x7a1e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x7a1e48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x7a1e48` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x7a1e48` | **PTRSUB** | `(unique, 0x1000299a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x7a1e48` | **PTRSUB** | `(unique, 0x100029aa, 8)` | `(unique, 0x1000299a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x7a1e48` | **PTRSUB** | `(unique, 0x100029ba, 8)` | `(unique, 0x100029aa, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3631 | `0x7a1e48` | **PTRSUB** | `(unique, 0x100029ca, 8)` | `(unique, 0x100029ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x7a1e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x7a1e4c` | **CALL** | `` | `(ram, 0x324d00, 8), (unique, 0x10003d99, 8)` | Direct function call |
| 3634 | `0x7a1e4c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x7a1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x7a1e4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x7a1e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x7a1e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x7a1e4c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x7a1e4c` | **CAST** | `(unique, 0x10003d99, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3652 | `0x7a1e50` | **LOAD** | `(unique, 0x10000b7d, 4)` | `(const, 0x1b1, 4), (unique, 0x10003600, 8)` | Load value from memory address |
| 3653 | `0x7a1e50` | **LOAD** | `(unique, 0x10000b81, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b85, 8)` | Load value from memory address |
| 3654 | `0x7a1e50` | **LOAD** | `(unique, 0x10000b8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b91, 8)` | Load value from memory address |
| 3655 | `0x7a1e50` | **LOAD** | `(unique, 0x10000b99, 4)` | `(const, 0x1b1, 4), (unique, 0x10003608, 8)` | Load value from memory address |
| 3656 | `0x7a1e50` | **PTRSUB** | `(unique, 0x100029e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x7a1e50` | **PTRSUB** | `(unique, 0x100029f2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3658 | `0x7a1e50` | **PTRSUB** | `(unique, 0x100029fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3659 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3660 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a1a, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3661 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a32, 8)` | `(unique, 0x100029e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3663 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a42, 8)` | `(unique, 0x100029fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3664 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a52, 8)` | `(unique, 0x10002a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3665 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a62, 8)` | `(unique, 0x10002a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x7a1e50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002a32, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a7a, 8)` | `(unique, 0x10002a42, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3668 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002a8a, 8)` | `(unique, 0x10002a52, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10002a62, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3670 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002aa2, 8)` | `(unique, 0x10002a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3671 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10002ab2, 8)` | `(unique, 0x10002a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3672 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x10002aa2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x10002ab2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10003600, 8)` | `(unique, 0x100029f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3675 | `0x7a1e50` | **PTRSUB** | `(unique, 0x10003608, 8)` | `(unique, 0x10002a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x7a1e54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3677 | `0x7a1e54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3678 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002ad2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3679 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002ae2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002af2, 8)` | `(unique, 0x10002ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3681 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002b02, 8)` | `(unique, 0x10002ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3682 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002b12, 8)` | `(unique, 0x10002af2, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002b22, 8)` | `(unique, 0x10002b02, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002b32, 8)` | `(unique, 0x10002b12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x7a1e54` | **PTRSUB** | `(unique, 0x10002b42, 8)` | `(unique, 0x10002b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x7a1e54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002b32, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x7a1e54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002b42, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3688 | `0x7a1e5c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000b7d, 4)` | Floating-point negation (unary minus) |
| 3689 | `0x7a1e5c` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10000b81, 4)` | Floating-point negation (unary minus) |
| 3690 | `0x7a1e5c` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(unique, 0x10000b8d, 4)` | Floating-point negation (unary minus) |
| 3691 | `0x7a1e5c` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(unique, 0x10000b99, 4)` | Floating-point negation (unary minus) |
| 3692 | `0x7a1e60` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 3693 | `0x7a1e64` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 3694 | `0x7a1e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5008, 4)` | Store value to memory address |
| 3695 | `0x7a1e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003610, 8), (register, 0x500c, 4)` | Store value to memory address |
| 3696 | `0x7a1e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003618, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3697 | `0x7a1e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8), (register, 0x5004, 4)` | Store value to memory address |
| 3698 | `0x7a1e68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x7a1e68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x7a1e68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x565a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x7a1e68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x565b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x7a1e68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x7a1e68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x7a1e68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x565a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x7a1e68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x565b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x565a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x565b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x565a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x7a1e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x565b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x7a1e68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x5652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x7a1e68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x5653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x7a1e68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x565a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x7a1e68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x565b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002b62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3719 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002b72, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002b82, 8)` | `(unique, 0x10000ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002b8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3722 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002b9a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3723 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002ba2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3724 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002bb2, 8)` | `(unique, 0x10002b62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3725 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002bc2, 8)` | `(unique, 0x10002b72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002bd2, 8)` | `(unique, 0x10002b8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002be2, 8)` | `(unique, 0x10002ba2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x7a1e68` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002bb2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002bfa, 8)` | `(unique, 0x10002bc2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10002bd2, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3731 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002c12, 8)` | `(unique, 0x10002be2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3732 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002c22, 8)` | `(unique, 0x10002bfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3733 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10002c32, 8)` | `(unique, 0x10002c12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3734 | `0x7a1e68` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10002c22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3735 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x10002c32, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10003610, 8)` | `(unique, 0x10002b82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x7a1e68` | **PTRSUB** | `(unique, 0x10003618, 8)` | `(unique, 0x10002b9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3738 | `0x7a1e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3739 | `0x7a1e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3740 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x7a1e6c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x7a1e6c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x7a1e6c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002c52, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3751 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002c62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3752 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002c72, 8)` | `(unique, 0x10002c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3753 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002c82, 8)` | `(unique, 0x10002c62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3754 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002c92, 8)` | `(unique, 0x10002c72, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3755 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002ca2, 8)` | `(unique, 0x10002c82, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3756 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002cb2, 8)` | `(unique, 0x10002c92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3757 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x10002cc2, 8)` | `(unique, 0x10002ca2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3758 | `0x7a1e6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002cb2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x7a1e6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002cc2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3760 | `0x7a1e70` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10003da1, 8)` | Direct function call |
| 3761 | `0x7a1e70` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x7a1e70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x7a1e70` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x7a1e70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x7a1e70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x7a1e70` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x7a1e70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x7a1e70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x7a1e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x7a1e70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x7a1e70` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x7a1e70` | **CAST** | `(unique, 0x10003da1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3779 | `0x7a1e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3780 | `0x7a1e74` | **PTRSUB** | `(unique, 0x10002ce2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3781 | `0x7a1e74` | **PTRSUB** | `(unique, 0x10002cf2, 8)` | `(unique, 0x10002ce2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x7a1e74` | **PTRSUB** | `(unique, 0x10002d02, 8)` | `(unique, 0x10002cf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3783 | `0x7a1e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002d02, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3784 | `0x7a1e78` | **INT_NOTEQUAL** | `(unique, 0x100030a4, 1)` | `(unique, 0x1000309c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3785 | `0x7a1e78` | **CBRANCH** | `` | `(ram, 0x7a1e9c, 1), (unique, 0x100030a4, 1)` | Conditional branch based on boolean condition |
| 3786 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x1000309c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030a5, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030a9, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030ad, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030b1, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030b5, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030b9, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030bd, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030c1, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030c5, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030c9, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030cd, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030d1, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030d5, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030d9, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030dd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030e1, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x7a1e78` | **MULTIEQUAL** | `(unique, 0x100030e5, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x7a1e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3805 | `0x7a1e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000309c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3806 | `0x7a1e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3807 | `0x7a1e80` | **PTRSUB** | `(unique, 0x10002d22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x7a1e80` | **PTRSUB** | `(unique, 0x10002d32, 8)` | `(unique, 0x10002d22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x7a1e80` | **PTRSUB** | `(unique, 0x10002d42, 8)` | `(unique, 0x10002d32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x7a1e80` | **PTRSUB** | `(unique, 0x10002d52, 8)` | `(unique, 0x10002d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3811 | `0x7a1e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002d52, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3812 | `0x7a1e84` | **INT_ADD** | `(unique, 0x10003dc1, 8)` | `(unique, 0x10003db9, 8), (const, 0x20, 8)` | Integer addition |
| 3813 | `0x7a1e84` | **CAST** | `(unique, 0x10003db9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3814 | `0x7a1e84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003dc1, 8)` | Type cast without changing bit representation |
| 3815 | `0x7a1e88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3816 | `0x7a1e88` | **CBRANCH** | `` | `(ram, 0x7a1e94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3817 | `0x7a1e8c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3818 | `0x7a1e8c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x100030a5, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100030a9, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100030ad, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100030b1, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100030b5, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100030b9, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100030bd, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100030c1, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100030c5, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100030c9, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100030cd, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100030d1, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x7a1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100030d5, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x7a1e8c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x100030d9, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x7a1e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100030dd, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x7a1e8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100030e1, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x7a1e8c` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x100030e5, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x7a1e90` | **BRANCH** | `` | `(ram, 0x7a1e9c, 1)` | Unconditional jump to target address |
| 3836 | `0x7a1e94` | **PTRSUB** | `(unique, 0x10002d6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x7a1e94` | **PTRSUB** | `(unique, 0x10002d7a, 8)` | `(unique, 0x10002d6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3838 | `0x7a1e94` | **PTRSUB** | `(unique, 0x10002d8a, 8)` | `(unique, 0x10002d7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3839 | `0x7a1e94` | **PTRSUB** | `(unique, 0x10002d9a, 8)` | `(unique, 0x10002d8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3840 | `0x7a1e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002d9a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3841 | `0x7a1e98` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3842 | `0x7a1e98` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(unique, 0x100030a5, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x7a1e98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100030a9, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x7a1e98` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100030ad, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x7a1e98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100030b1, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x7a1e98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100030b5, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x7a1e98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100030b9, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100030bd, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100030c1, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100030c5, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100030c9, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100030cd, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100030d1, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x7a1e98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100030d5, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x7a1e98` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x100030d9, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x7a1e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100030dd, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x7a1e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100030e1, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x7a1e98` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(unique, 0x100030e5, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x7a1e9c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (unique, 0x100030a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x7a1e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x7a1e9c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (unique, 0x100030d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x7a1e9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100030dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x7a1e9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100030e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x7a1e9c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (unique, 0x100030e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x7a1ea0` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10003dc9, 8)` | Direct function call |
| 3877 | `0x7a1ea0` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x7a1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x7a1ea0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x7a1ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x7a1ea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x7a1ea0` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x7a1ea0` | **CAST** | `(unique, 0x10003dc9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3895 | `0x7a1ea8` | **CALL** | `` | `(ram, 0x31c230, 8), (unique, 0x10003dd1, 8)` | Direct function call |
| 3896 | `0x7a1ea8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x7a1ea8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x7a1ea8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x7a1ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x7a1ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x7a1ea8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x7a1ea8` | **CAST** | `(unique, 0x10003dd1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3914 | `0x7a1eac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3915 | `0x7a1eac` | **PTRSUB** | `(unique, 0x10002db2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x7a1eac` | **PTRSUB** | `(unique, 0x10002dc2, 8)` | `(unique, 0x10002db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3917 | `0x7a1eac` | **PTRSUB** | `(unique, 0x10002dd2, 8)` | `(unique, 0x10002dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3918 | `0x7a1eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002dd2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x7a1eb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3920 | `0x7a1eb0` | **PTRSUB** | `(unique, 0x10002dea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x7a1eb0` | **PTRSUB** | `(unique, 0x10002dfa, 8)` | `(unique, 0x10002dea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3922 | `0x7a1eb0` | **PTRSUB** | `(unique, 0x10002e0a, 8)` | `(unique, 0x10002dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3923 | `0x7a1eb0` | **PTRSUB** | `(unique, 0x10002e1a, 8)` | `(unique, 0x10002e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x7a1eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e1a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x7a1eb4` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10003dd9, 8), (const, 0xffffffffffffff8f, 8)` | Bitwise AND |
| 3926 | `0x7a1eb4` | **CAST** | `(unique, 0x10003dd9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 3927 | `0x7a1eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3928 | `0x7a1ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3929 | `0x7a1ec0` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Bitwise OR |
| 3930 | `0x7a1ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3931 | `0x7a1ec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003a7d, 8), (unique, 0x10003a85, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x7a1ec4` | **COPY** | `(unique, 0x10003a7d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3933 | `0x7a1ec4` | **COPY** | `(unique, 0x10003a85, 8)` | `(unique, 0x10003de1, 8)` | Direct copy/assignment of a value |
| 3934 | `0x7a1ec4` | **CAST** | `(unique, 0x10003de1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3935 | `0x7a1ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003de9, 8)` | Store value to memory address |
| 3936 | `0x7a1ec8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x7a1ec8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x7a1ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x7a1ec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x7a1ec8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x7a1ec8` | **PTRSUB** | `(unique, 0x10002e3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x7a1ec8` | **PTRSUB** | `(unique, 0x10002e4a, 8)` | `(unique, 0x10002e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x7a1ec8` | **PTRSUB** | `(unique, 0x10002e5a, 8)` | `(unique, 0x10002e4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3944 | `0x7a1ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e5a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3945 | `0x7a1ec8` | **CAST** | `(unique, 0x10003de9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 3946 | `0x7a1ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003791, 8)` | Load value from memory address |
| 3947 | `0x7a1ecc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3948 | `0x7a1ecc` | **PTRSUB** | `(unique, 0x10002e72, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3949 | `0x7a1ecc` | **PTRSUB** | `(unique, 0x10003620, 8)` | `(unique, 0x10002e72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3950 | `0x7a1ecc` | **PTRSUB** | `(unique, 0x10003628, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3951 | `0x7a1ecc` | **PTRSUB** | `(unique, 0x10003638, 8)` | `(unique, 0x10003628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3952 | `0x7a1ecc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003638, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3953 | `0x7a1ecc` | **PTRSUB** | `(unique, 0x10003791, 8)` | `(unique, 0x10003620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3954 | `0x7a1ed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3955 | `0x7a1ed0` | **PTRSUB** | `(unique, 0x10003650, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3956 | `0x7a1ed0` | **PTRSUB** | `(unique, 0x10003660, 8)` | `(unique, 0x10003650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3957 | `0x7a1ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3958 | `0x7a1ed4` | **LOAD** | `(unique, 0x10003a5b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3959 | `0x7a1ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x7a1ed8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3961 | `0x7a1edc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3962 | `0x7a1ee0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3963 | `0x7a1ee4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3964 | `0x7a1ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3965 | `0x7a1ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3966 | `0x7a1eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3967 | `0x7a1eec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3968 | `0x7a1ef0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3969 | `0x7a1ef4` | **INT_AND** | `(unique, 0x10000b1f, 1)` | `(unique, 0x10003df1, 2), (const, 0x18, 2)` | Bitwise AND |
| 3970 | `0x7a1ef4` | **CAST** | `(unique, 0x10003df1, 2)` | `(unique, 0x10003a5b, 2)` | Type cast without changing bit representation |
| 3971 | `0x7a1ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3972 | `0x7a1ef8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x7a1ef8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x7a1ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x7a1ef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x7a1ef8` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x7a1ef8` | **PTRSUB** | `(unique, 0x10002e92, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3978 | `0x7a1ef8` | **PTRSUB** | `(unique, 0x10002ea2, 8)` | `(unique, 0x10002e92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3979 | `0x7a1ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ea2, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 3980 | `0x7a1efc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000b1f, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3981 | `0x7a1efc` | **CBRANCH** | `` | `(ram, 0x7a1f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3982 | `0x7a1f04` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3983 | `0x7a1f04` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3984 | `0x7a1f04` | **PTRSUB** | `(unique, 0x10002eba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3985 | `0x7a1f04` | **PTRSUB** | `(unique, 0x10002eca, 8)` | `(unique, 0x10002eba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3986 | `0x7a1f04` | **PTRSUB** | `(unique, 0x10002eda, 8)` | `(unique, 0x10002eca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3987 | `0x7a1f04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002eda, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3988 | `0x7a1f0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3989 | `0x7a1f0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3990 | `0x7a1f0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3991 | `0x7a1f0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3992 | `0x7a1f10` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10003799, 8)` | Load value from memory address |
| 3993 | `0x7a1f10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3994 | `0x7a1f10` | **PTRSUB** | `(unique, 0x10002f02, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3995 | `0x7a1f10` | **PTRSUB** | `(unique, 0x10003678, 8)` | `(unique, 0x10002f02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3996 | `0x7a1f10` | **PTRSUB** | `(unique, 0x10003680, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x7a1f10` | **PTRSUB** | `(unique, 0x10003690, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3998 | `0x7a1f10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003690, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3999 | `0x7a1f10` | **PTRSUB** | `(unique, 0x10003799, 8)` | `(unique, 0x10003678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4000 | `0x7a1f14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4001 | `0x7a1f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4002 | `0x7a1f18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4003 | `0x7a1f18` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4004 | `0x7a1f18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d22, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4005 | `0x7a1f1c` | **LOAD** | `(unique, 0x10000389, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4006 | `0x7a1f1c` | **PTRSUB** | `(unique, 0x100036a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4007 | `0x7a1f1c` | **PTRSUB** | `(unique, 0x100036b8, 8)` | `(unique, 0x100036a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4008 | `0x7a1f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100036b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x7a1f28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4010 | `0x7a1f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4011 | `0x7a1f30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4012 | `0x7a1f30` | **PTRSUB** | `(unique, 0x100036d8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4013 | `0x7a1f30` | **PTRSUB** | `(unique, 0x100036e8, 8)` | `(unique, 0x100036d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x7a1f30` | **PTRSUB** | `(unique, 0x100036f8, 8)` | `(unique, 0x100036e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4015 | `0x7a1f30` | **PTRSUB** | `(unique, 0x10003708, 8)` | `(unique, 0x100036f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4016 | `0x7a1f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003708, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4017 | `0x7a1f34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4018 | `0x7a1f34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4019 | `0x7a1f38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10003720, 8)` | Load value from memory address |
| 4020 | `0x7a1f38` | **LOAD** | `(unique, 0x1000051f, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4021 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4022 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f3a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4023 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f42, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4024 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f52, 8)` | `(unique, 0x10002f2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4025 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f62, 8)` | `(unique, 0x10002f42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4026 | `0x7a1f38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002f52, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4027 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f7a, 8)` | `(unique, 0x10002f62, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4028 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10002f8a, 8)` | `(unique, 0x10002f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4029 | `0x7a1f38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002f8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4030 | `0x7a1f38` | **PTRSUB** | `(unique, 0x10003720, 8)` | `(unique, 0x10002f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4031 | `0x7a1f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4032 | `0x7a1f3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4033 | `0x7a1f40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4034 | `0x7a1f40` | **PTRSUB** | `(unique, 0x10002fa2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4035 | `0x7a1f40` | **PTRSUB** | `(unique, 0x10002fb2, 8)` | `(unique, 0x10002fa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4036 | `0x7a1f40` | **PTRSUB** | `(unique, 0x10002fc2, 8)` | `(unique, 0x10002fb2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4037 | `0x7a1f40` | **PTRSUB** | `(unique, 0x10002fd2, 8)` | `(unique, 0x10002fc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x7a1f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002fd2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4039 | `0x7a1f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4040 | `0x7a1f44` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000389, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4041 | `0x7a1f48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 4042 | `0x7a1f48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4043 | `0x7a1f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000051f, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 4044 | `0x7a1f4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4045 | `0x7a1f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 4046 | `0x7a1f50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4047 | `0x7a1f58` | **CALL** | `` | `(ram, 0x7a26dc, 8), (VARIABLE, 0x0, 12), (const, 0x40400000, 4), (uni...` | Direct function call |
| 4048 | `0x7a1f58` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 4049 | `0x7a1f58` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4050 | `0x7a1f58` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x7a1f58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x7a1f58` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x7a1f58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x7a1f58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x7a1f58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x7a1f58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x7a1f58` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x7a1f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x7a1f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x7a1f58` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x7a1f58` | **CAST** | `(unique, 0x10003df3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4068 | `0x7a1f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4069 | `0x7a1f5c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x7a1f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x7a1f5c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x7a1f5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x7a1f5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x7a1f5c` | **MULTIEQUAL** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x7a1f5c` | **PTRSUB** | `(unique, 0x10002fea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4087 | `0x7a1f5c` | **PTRSUB** | `(unique, 0x10002ffa, 8)` | `(unique, 0x10002fea, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4088 | `0x7a1f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ffa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4089 | `0x7a1f60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a9f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4090 | `0x7a1f60` | **CBRANCH** | `` | `(ram, 0x7a0a7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4091 | `0x7a1f60` | **INT_RIGHT** | `(unique, 0x10000a9e, 1)` | `(unique, 0x10003dfb, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 4092 | `0x7a1f60` | **INT_AND** | `(unique, 0x10000a9f, 1)` | `(unique, 0x10000a9e, 1), (const, 0x1, 1)` | Bitwise AND |
| 4093 | `0x7a1f60` | **CAST** | `(unique, 0x10003dfb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4094 | `0x7a1f68` | **CALL** | `` | `(ram, 0x329030, 8), (unique, 0x10003dfc, 8)` | Direct function call |
| 4095 | `0x7a1f68` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x7a1f68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x7a1f68` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x7a1f68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x7a1f68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x7a1f68` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x7a1f68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x7a1f68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x7a1f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x7a1f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x7a1f68` | **INDIRECT** | `(ram, 0xd1f9a0, 1)` | `(ram, 0xd1f9a0, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x7a1f68` | **PTRSUB** | `(unique, 0x10003dfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4113 | `0x7a1f6c` | **BRANCH** | `` | `(ram, 0x7a0a7c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_AND | Boolean AND |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SDIV | Signed integer division |
| FLOAT_SQRT | Floating-point square root |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_118 | (unique, 0x100030a9, 4) | ? | — | 22704 | 27783 | 5079 |
| local_118 | (register, 0x5000, 4) | ? | — | 5845 | 22697 | 16852 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22697 | 22698 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1681 | 22719 | 21038 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22699 | 22719 | 20 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22700 | 22719 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22700 | 22717 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22701 | 22717 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22701 | 22716 | 15 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22702 | 27783 | 5081 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22702 | 22703 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22703 | 27783 | 5080 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22705 | 22712 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22704 | 22712 | 8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22706 | 22712 | 6 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22706 | 22707 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22707 | 22711 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22708 | 22711 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22709 | 22711 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 22709 | 22709 | 0 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 372 | 26967 | 26595 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 2838 | 27044 | 24206 |
| bVar21 | (unique, 0x22f00, 1) | ? | — | 5635 | 20838 | 15203 |
| bVar21 | (unique, 0x24300, 1) | ? | — | 21955 | 22004 | 49 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 250 | 28087 | 27837 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 21894 | 28028 | 6134 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 4409 | 28028 | 23619 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 4565 | 28028 | 23463 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 3108 | 28028 | 24920 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 2033 | 21928 | 19895 |
| bVar21 | (unique, 0x5a100, 1) | ? | — | 401 | 21955 | 21554 |
| bVar21 | (register, 0x4040, 1) | ? | — | 406 | 21955 | 21549 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 2804 | 21348 | 18544 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 1136 | 1146 | 10 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 3661 | 6716 | 3055 |
| iVar22 | (unique, 0x78100, 4) | ? | — | 3097 | 20728 | 17631 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 628 | 21348 | 20720 |
| iVar22 | (unique, 0x7cb00, 4) | ? | — | 4377 | 20728 | 16351 |
| iVar22 | (unique, 0x10003a6d, 4) | ? | — | 6716 | 28216 | 21500 |
| iVar22 | (unique, 0x10003a71, 4) | ? | — | 6716 | 28217 | 21501 |
| iVar22 | (register, 0x4040, 4) | ? | — | 3100 | 20728 | 17628 |
| iVar22 | (register, 0x4040, 4) | ? | — | 634 | 21982 | 21348 |
| uVar23 | (register, 0x4040, 4) | ? | — | 1756 | 21672 | 19916 |
| uVar23 | (register, 0x4040, 4) | ? | — | 21669 | 21672 | 3 |
| uVar23 | (register, 0x4040, 4) | ? | — | 21670 | 21672 | 2 |
| uVar23 | (register, 0x4040, 4) | ? | — | 21671 | 21672 | 1 |
| pCVar24 | (register, 0x4000, 8) | ? | — | 2351 | 2362 | 11 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 170 | 26662 | 26492 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 4017 | 27083 | 23066 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 3394 | 27144 | 23750 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 3893 | 27180 | 23287 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 1840 | 27428 | 25588 |
| pCVar24 | (register, 0x4048, 8) | ? | — | 2153 | 27709 | 25556 |
| pCVar24 | (register, 0x4050, 8) | ? | — | 1518 | 27280 | 25762 |
| pCVar24 | (register, 0x40a8, 8) | ? | — | 4107 | 27110 | 23003 |
| pCVar25 | (unique, 0x10003017, 8) | ? | — | 4705 | 27743 | 23038 |
| pCVar25 | (unique, 0x10003031, 8) | ? | — | 4645 | 27750 | 23105 |
| pCVar25 | (unique, 0x1000304b, 8) | ? | — | 4473 | 27757 | 23284 |
| pCVar25 | (unique, 0x10003aed, 8) | ? | — | 9099 | 28234 | 19135 |
| pCVar25 | (unique, 0x10003af5, 8) | ? | — | 9943 | 28235 | 18292 |
| pCVar25 | (unique, 0x10003afd, 8) | ? | — | 9943 | 28236 | 18293 |
| pCVar25 | (unique, 0x10003b05, 8) | ? | — | 9946 | 28237 | 18291 |
| pCVar25 | (unique, 0x10003b0d, 8) | ? | — | 9946 | 28238 | 18292 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 9099 | 26934 | 17835 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 3002 | 9099 | 6097 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 291 | 26672 | 26381 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 4463 | 27757 | 23294 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 4488 | 27757 | 23269 |
| pCVar25 | (register, 0x4050, 8) | ? | — | 4694 | 27743 | 23049 |
| pCVar25 | (register, 0x4050, 8) | ? | — | 4719 | 27743 | 23024 |
| pCVar25 | (register, 0x4050, 8) | ? | — | 4634 | 27750 | 23116 |
| pCVar25 | (register, 0x4050, 8) | ? | — | 4659 | 27750 | 23091 |
| pCVar25 | (register, 0x40a8, 8) | ? | — | 9946 | 27186 | 17240 |
| pCVar25 | (register, 0x40a8, 8) | ? | — | 4008 | 27200 | 23192 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 5343 | 26804 | 21461 |
| local_108 | (unique, 0x100030b5, 4) | ? | — | 22950 | 27786 | 4836 |
| local_108 | (register, 0x5000, 4) | ? | — | 1593 | 22966 | 21373 |
| local_108 | (register, 0x5040, 4) | ? | — | 1496 | 22941 | 21445 |
| local_108 | (register, 0x5080, 4) | ? | — | 1426 | 1496 | 70 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1593 | 22966 | 21373 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22942 | 22966 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22942 | 22943 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22943 | 22944 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1723 | 22965 | 21242 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22945 | 22965 | 20 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22946 | 22965 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22946 | 22963 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22947 | 22963 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22947 | 22962 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22948 | 27786 | 4838 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22948 | 22949 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22949 | 27786 | 4837 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22951 | 22958 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22950 | 22958 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22952 | 22958 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22952 | 22953 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22953 | 22957 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22954 | 22957 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22955 | 22957 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 22955 | 22955 | 0 |
| this_01 | (register, 0x4040, 8) | ? | — | 2982 | 2988 | 6 |
| local_e0 | (unique, 0x10000cd5, 4) | ? | — | 23407 | 25823 | 2416 |
| local_e0 | (unique, 0x100030cd, 4) | ? | — | 23452 | 27792 | 4340 |
| local_e0 | (unique, 0x10003739, 4) | ? | — | 23422 | 28007 | 4585 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2520 | 23448 | 20928 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2674 | 23447 | 20773 |
| local_e0 | (register, 0x5040, 4) | ? | — | 3656 | 23430 | 19774 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23405 | 23405 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23405 | 25823 | 2418 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23406 | 25823 | 2417 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23409 | 23475 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23409 | 23410 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23410 | 23411 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23411 | 28156 | 4745 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23412 | 28159 | 4747 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23414 | 23483 | 69 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23415 | 23483 | 68 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23416 | 23483 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23417 | 28007 | 4590 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23420 | 23421 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23421 | 23473 | 52 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23435 | 23484 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23436 | 23484 | 48 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23436 | 23477 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23437 | 23477 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23417 | 23419 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23419 | 23473 | 54 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23473 | 28007 | 4534 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23418 | 23474 | 56 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23407 | 23475 | 68 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23477 | 23478 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23438 | 23478 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23438 | 23482 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23462 | 23482 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23439 | 23482 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23439 | 23479 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23440 | 23479 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23479 | 23480 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23441 | 23480 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23441 | 23462 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23474 | 28007 | 4533 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23422 | 23472 | 50 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23423 | 23424 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23424 | 23472 | 48 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23425 | 23472 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23425 | 23468 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23426 | 23468 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23426 | 23469 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23427 | 23428 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23428 | 23429 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23429 | 23469 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23462 | 23469 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23430 | 23431 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3858 | 23465 | 19607 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23432 | 23465 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23432 | 23465 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23433 | 23463 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23433 | 23463 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23434 | 23462 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23462 | 23471 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23442 | 23471 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23442 | 23471 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23443 | 23470 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23443 | 23444 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23444 | 23445 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23445 | 23446 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23446 | 23467 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23447 | 23467 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23466 | 23467 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23448 | 23466 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23449 | 23466 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23449 | 23464 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23450 | 27792 | 4342 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23450 | 23451 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23451 | 27792 | 4341 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23453 | 23460 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23452 | 23460 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23454 | 23460 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23454 | 23455 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23455 | 23459 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23456 | 23459 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23457 | 23459 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 23457 | 23457 | 0 |
| pCVar27 | (register, 0x4040, 8) | ? | — | 27842 | 27845 | 3 |
| pCVar27 | (register, 0x4040, 8) | ? | — | 27850 | 27853 | 3 |
| pCVar27 | (register, 0x4050, 8) | ? | — | 27871 | 27878 | 7 |
| pCVar27 | (register, 0x4050, 8) | ? | — | 27908 | 27912 | 4 |
| pCVar27 | (register, 0x40c8, 8) | ? | — | 27913 | 27947 | 34 |
| uVar28 | (register, 0x4040, 8) | ? | — | 9081 | 21350 | 12269 |
| uVar28 | (register, 0x4040, 8) | ? | — | 8901 | 9076 | 175 |
| uVar28 | (register, 0x4040, 8) | ? | — | 1147 | 9076 | 7929 |
| uVar28 | (register, 0x4040, 8) | ? | — | 9076 | 27872 | 18796 |
| uVar28 | (register, 0x4040, 8) | ? | — | 514 | 27860 | 27346 |
| uVar28 | (register, 0x4040, 8) | ? | — | 654 | 27866 | 27212 |
| local_f8 | (unique, 0x10000cc9, 4) | ? | — | 23164 | 25820 | 2656 |
| local_f8 | (unique, 0x100030c1, 4) | ? | — | 23202 | 27789 | 4587 |
| local_f8 | (unique, 0x1000372d, 4) | ? | — | 23172 | 28004 | 4832 |
| local_f8 | (register, 0x5000, 4) | ? | — | 1702 | 23217 | 21515 |
| local_f8 | (register, 0x5040, 4) | ? | — | 3795 | 23180 | 19385 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23155 | 23155 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23155 | 25820 | 2665 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23156 | 25820 | 2664 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23164 | 23233 | 69 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23165 | 23233 | 68 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23166 | 23233 | 67 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23167 | 28004 | 4837 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23170 | 23171 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23171 | 23223 | 52 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23185 | 23234 | 49 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23186 | 23234 | 48 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23186 | 23227 | 41 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23187 | 23227 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23167 | 23169 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23169 | 23223 | 54 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23223 | 28004 | 4781 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23168 | 23224 | 56 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23227 | 23228 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23188 | 23228 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23188 | 23232 | 44 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23212 | 23232 | 20 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23189 | 23232 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23189 | 23229 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23190 | 23229 | 39 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23229 | 23230 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23191 | 23230 | 39 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23191 | 23212 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23224 | 28004 | 4780 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23172 | 23222 | 50 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23173 | 23174 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23174 | 23222 | 48 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23175 | 23222 | 47 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23175 | 23218 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23176 | 23218 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23176 | 23219 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23177 | 23178 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23178 | 23179 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23179 | 23219 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23212 | 23219 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23180 | 23181 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3858 | 23216 | 19358 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23182 | 23216 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23182 | 23216 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23183 | 23213 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23183 | 23213 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23184 | 23212 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23212 | 23221 | 9 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23192 | 23221 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23192 | 23221 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23193 | 23220 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23193 | 23193 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23153 | 23194 | 41 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23194 | 23195 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23195 | 23196 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23196 | 23196 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23197 | 23217 | 20 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23198 | 23217 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23198 | 23215 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23199 | 23215 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23199 | 23214 | 15 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23200 | 27789 | 4589 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23200 | 23201 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23201 | 27789 | 4588 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23203 | 23210 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23202 | 23210 | 8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23204 | 23210 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23204 | 23205 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23205 | 23209 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23206 | 23209 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23207 | 23209 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 23207 | 23207 | 0 |
| pRVar29 | (unique, 0x1000309c, 8) | ? | — | 2451 | 27780 | 25329 |
| pRVar29 | (register, 0x4040, 8) | ? | — | 2450 | 27780 | 25330 |
| pRVar29 | (register, 0x4040, 8) | ? | — | 2140 | 27780 | 25640 |
| uVar30 | (unique, 0x4a500, 2) | ? | — | 3478 | 8955 | 5477 |
| uVar30 | (unique, 0x4a500, 2) | ? | — | 25754 | 25775 | 21 |
| uVar30 | (unique, 0x4a500, 2) | ? | — | 1241 | 25754 | 24513 |
| uVar30 | (unique, 0x4a500, 2) | ? | — | 527 | 25775 | 25248 |
| uVar30 | (unique, 0x4a500, 2) | ? | — | 658 | 25775 | 25117 |
| uVar30 | (register, 0x4048, 2) | ? | — | 25754 | 25759 | 5 |
| pp_Var31 | (register, 0x4050, 8) | ? | — | 3991 | 28038 | 24047 |
| uVar32 | (unique, 0x23700, 8) | ? | — | 709 | 9338 | 8629 |
| uVar32 | (unique, 0x23700, 8) | ? | — | 578 | 9355 | 8777 |
| uVar32 | (register, 0x4050, 8) | ? | — | 758 | 9339 | 8581 |
| uVar32 | (register, 0x4050, 8) | ? | — | 9339 | 9355 | 16 |
| uVar32 | (register, 0x4050, 8) | ? | — | 9338 | 9339 | 1 |
| uVar32 | (register, 0x4050, 8) | ? | — | 2797 | 9338 | 6541 |
| uVar32 | (register, 0x4050, 8) | ? | — | 2808 | 9355 | 6547 |
| local_d0 | (unique, 0x10000ce1, 4) | ? | — | 23655 | 25826 | 2171 |
| local_d0 | (unique, 0x10003745, 4) | ? | — | 23670 | 28010 | 4340 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23653 | 23653 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23653 | 25826 | 2173 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23654 | 25826 | 2172 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23657 | 23723 | 66 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23657 | 23658 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23658 | 23659 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23659 | 23660 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23660 | 28162 | 4502 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23662 | 23731 | 69 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23663 | 23731 | 68 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23664 | 23731 | 67 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23665 | 28010 | 4345 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23668 | 23669 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23669 | 23721 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23665 | 23667 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23667 | 23721 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23721 | 28010 | 4289 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23666 | 23722 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23655 | 23723 | 68 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23722 | 28010 | 4288 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23670 | 23720 | 50 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23671 | 23672 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 23672 | 23720 | 48 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4171 | 23720 | 19549 |
| uVar33 | (unique, 0x22f00, 4) | ? | — | 532 | 563 | 31 |
| uVar33 | (unique, 0x22f00, 4) | ? | — | 663 | 694 | 31 |
| uVar33 | (unique, 0x24300, 4) | ? | — | 1539 | 28184 | 26645 |
| uVar33 | (unique, 0x3b200, 4) | ? | — | 4441 | 6721 | 2280 |
| uVar33 | (unique, 0x55700, 4) | ? | — | 1146 | 21604 | 20458 |
| uVar33 | (register, 0x4040, 4) | ? | — | 1539 | 21604 | 20065 |
| uVar33 | (register, 0x4040, 4) | ? | — | 978 | 21604 | 20626 |
| uVar33 | (register, 0x4040, 4) | ? | — | 1820 | 21722 | 19902 |
| uVar33 | (register, 0x4040, 4) | ? | — | 21720 | 21722 | 2 |
| uVar33 | (register, 0x4040, 4) | ? | — | 21722 | 21922 | 200 |
| uVar33 | (register, 0x4040, 4) | ? | — | 21722 | 21923 | 201 |
| uVar33 | (register, 0x4058, 4) | ? | — | 6721 | 9373 | 2652 |
| uVar33 | (register, 0x4060, 4) | ? | — | 6721 | 9482 | 2761 |
| lVar34 | (unique, 0x23700, 8) | ? | — | 4908 | 9455 | 4547 |
| lVar34 | (register, 0x4040, 8) | ? | — | 5112 | 5294 | 182 |
| lVar34 | (register, 0x4058, 8) | ? | — | 4908 | 27056 | 22148 |
| lVar34 | (register, 0x4058, 8) | ? | — | 4799 | 9455 | 4656 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 429 | 21881 | 21452 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 355 | 21881 | 21526 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 422 | 21881 | 21459 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 3337 | 28341 | 25004 |
| CVar7 | (unique, 0x4d400, 1) | ? | — | 5050 | 28283 | 23233 |
| CVar8 | (unique, 0x4a500, 2) | ? | — | 5709 | 25815 | 20106 |
| CVar8 | (unique, 0x4a500, 2) | ? | — | 242 | 25815 | 25573 |
| CVar8 | (unique, 0x4a500, 2) | ? | — | 3013 | 28324 | 25311 |
| CVar8 | (unique, 0x10000cb9, 2) | ? | — | 25815 | 28353 | 2538 |
| CVar8 | (unique, 0x10003a5b, 2) | ? | — | 2198 | 28384 | 26186 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 1330 | 21548 | 20218 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 783 | 21548 | 20765 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 1244 | 21548 | 20304 |
| sVar9 | (unique, 0x7c800, 2) | ? | — | 522 | 21917 | 21395 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 1333 | 21547 | 20214 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 792 | 21547 | 20755 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 1247 | 21547 | 20300 |
| sVar10 | (unique, 0x6bf00, 2) | ? | — | 636 | 21990 | 21354 |
| sVar10 | (unique, 0x6bf00, 2) | ? | — | 21988 | 21990 | 2 |
| sVar10 | (unique, 0x6bf00, 2) | ? | — | 21989 | 21990 | 1 |
| sVar11 | (unique, 0x4a500, 2) | ? | — | 1355 | 21546 | 20191 |
| sVar11 | (unique, 0x4a500, 2) | ? | — | 801 | 21546 | 20745 |
| sVar11 | (unique, 0x4a500, 2) | ? | — | 1250 | 21546 | 20296 |
| sVar12 | (unique, 0x4bf00, 2) | ? | — | 1347 | 9117 | 7770 |
| sVar13 | (unique, 0x4bf00, 2) | ? | — | 1406 | 9253 | 7847 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 1145 | 6824 | 5679 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 1140 | 6824 | 5684 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 1143 | 6824 | 5681 |
| CVar62 | (unique, 0x10000bcd, 12) | ? | — | 5620 | 23403 | 17783 |
| CVar62 | (VARIABLE, 0x0, 12) | ? | — | 1637 | 5845 | 4208 |
| CVar62 | (VARIABLE, 0x0, 12) | ? | — | 1668 | 5849 | 4181 |
| vecOffset | (unique, 0x10000be9, 12) | ? | — | 5620 | 23652 | 18032 |
| bVar15 | (unique, 0x10000af6, 1) | ? | — | 21973 | 25708 | 3735 |
| bVar15 | (unique, 0x10003b6d, 1) | ? | — | 21973 | 28261 | 6288 |
| bVar15 | (unique, 0x10003b6e, 1) | ? | — | 21973 | 28262 | 6289 |
| bVar15 | (register, 0x100, 1) | ? | — | 741 | 21369 | 20628 |
| bVar15 | (register, 0x100, 1) | ? | — | 604 | 21340 | 20736 |
| bVar15 | (register, 0x4000, 1) | ? | — | 5662 | 25664 | 20002 |
| bVar15 | (register, 0x4000, 1) | ? | — | 5395 | 28083 | 22688 |
| bVar15 | (register, 0x4000, 1) | ? | — | 2988 | 2993 | 5 |
| bVar15 | (register, 0x4000, 1) | ? | — | 3964 | 25742 | 21778 |
| bVar15 | (register, 0x4000, 1) | ? | — | 2767 | 2772 | 5 |
| bVar15 | (register, 0x4000, 1) | ? | — | 2605 | 2610 | 5 |
| bVar15 | (register, 0x4058, 1) | ? | — | 627 | 21340 | 20713 |
| iVar16 | (register, 0x4000, 2) | ? | — | 4346 | 4382 | 36 |
| iVar16 | (register, 0x4000, 2) | ? | — | 4396 | 4398 | 2 |
| iVar16 | (register, 0x4000, 2) | ? | — | 4375 | 4377 | 2 |
| iVar16 | (register, 0x4000, 2) | ? | — | 3086 | 3088 | 2 |
| iVar17 | (register, 0x4000, 2) | ? | — | 3092 | 3094 | 2 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 3006 | 20697 | 17691 |
| iVar18 | (unique, 0x3b200, 4) | ? | — | 3528 | 6718 | 3190 |
| iVar18 | (unique, 0x7cb00, 4) | ? | — | 522 | 1179 | 657 |
| iVar18 | (unique, 0x10003a75, 4) | ? | — | 6718 | 28218 | 21500 |
| iVar18 | (unique, 0x10003a79, 4) | ? | — | 6718 | 28219 | 21501 |
| iVar18 | (register, 0x4000, 4) | ? | — | 386 | 22001 | 21615 |
| iVar18 | (register, 0x4000, 4) | ? | — | 2852 | 21968 | 19116 |
| iVar18 | (register, 0x40c8, 4) | ? | — | 3006 | 20697 | 17691 |
| iVar18 | (register, 0x40c8, 4) | ? | — | 20697 | 20698 | 1 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 2980 | 9949 | 6969 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 2997 | 9949 | 6952 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 3386 | 3392 | 6 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 3086 | 9949 | 6863 |
| uVar49 | (register, 0x5080, 4) | ? | — | 28097 | 28274 | 177 |
| fVar50 | (unique, 0x10000b1b, 4) | ? | — | 2132 | 21991 | 19859 |
| fVar50 | (unique, 0x10003b15, 4) | ? | — | 20559 | 28239 | 7680 |
| fVar50 | (unique, 0x10003b19, 4) | ? | — | 20559 | 28240 | 7681 |
| fVar50 | (unique, 0x10003b6f, 4) | ? | — | 21991 | 28263 | 6272 |
| fVar50 | (unique, 0x10003b73, 4) | ? | — | 21991 | 28264 | 6273 |
| fVar50 | (unique, 0x10003b77, 4) | ? | — | 25723 | 28265 | 2542 |
| fVar50 | (unique, 0x10003b7b, 4) | ? | — | 25723 | 28266 | 2543 |
| fVar50 | (unique, 0x10003b7f, 4) | ? | — | 25723 | 28267 | 2544 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2035 | 28263 | 26228 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2035 | 21926 | 19891 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2027 | 21926 | 19899 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1999 | 21926 | 19927 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1999 | 21761 | 19762 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1984 | 21761 | 19777 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2482 | 21761 | 19279 |
| fVar50 | (register, 0x5080, 4) | ? | — | 812 | 21509 | 20697 |
| fVar50 | (register, 0x5080, 4) | ? | — | 1287 | 28252 | 26965 |
| fVar50 | (register, 0x50a0, 4) | ? | — | 4142 | 28258 | 24116 |
| fVar50 | (register, 0x50a0, 4) | ? | — | 1217 | 20559 | 19342 |
| fVar50 | (register, 0x50a0, 4) | ? | — | 1192 | 28367 | 27175 |
| RVar51 | (register, 0x5080, 4) | ? | — | 2129 | 28374 | 26245 |
| uVar52 | (register, 0x5084, 4) | ? | — | 28098 | 28276 | 178 |
| uVar53 | (register, 0x50a0, 4) | ? | — | 28108 | 28275 | 167 |
| uVar54 | (register, 0x50a0, 4) | ? | — | 28130 | 28280 | 150 |
| uVar55 | (register, 0x50a4, 4) | ? | — | 28109 | 28277 | 168 |
| uVar56 | (register, 0x50a4, 4) | ? | — | 28131 | 28282 | 151 |
| fVar57 | (unique, 0x1000033d, 4) | ? | — | 5517 | 5548 | 31 |
| fVar57 | (unique, 0x10000483, 4) | ? | — | 5120 | 5188 | 68 |
| fVar57 | (register, 0x5000, 4) | ? | — | 2205 | 2220 | 15 |
| fVar57 | (register, 0x5060, 4) | ? | — | 5405 | 5444 | 39 |
| fVar57 | (register, 0x5060, 4) | ? | — | 2294 | 2321 | 27 |
| fVar57 | (register, 0x5160, 4) | ? | — | 200 | 2205 | 2005 |
| fVar58 | (register, 0x5000, 4) | ? | — | 5147 | 5247 | 100 |
| fVar58 | (register, 0x5000, 4) | ? | — | 5485 | 5548 | 63 |
| fVar58 | (register, 0x5020, 4) | ? | — | 2200 | 2210 | 10 |
| fVar58 | (register, 0x5180, 4) | ? | — | 206 | 2200 | 1994 |
| fVar59 | (unique, 0x10000b99, 4) | ? | — | 2428 | 22030 | 19602 |
| fVar59 | (unique, 0x10003b4d, 4) | ? | — | 21796 | 28253 | 6457 |
| fVar59 | (unique, 0x10003b51, 4) | ? | — | 21796 | 28254 | 6458 |
| fVar59 | (register, 0x5020, 4) | ? | — | 1792 | 1808 | 16 |
| fVar59 | (register, 0x5060, 4) | ? | — | 1367 | 1408 | 41 |
| fVar59 | (register, 0x5060, 4) | ? | — | 2105 | 21796 | 19691 |
| fVar59 | (register, 0x5084, 4) | ? | — | 5143 | 28142 | 22999 |
| fVar59 | (register, 0x50a0, 4) | ? | — | 5511 | 5543 | 32 |
| fVar59 | (register, 0x5140, 4) | ? | — | 1810 | 1883 | 73 |
| fVar59 | (register, 0x5140, 4) | ? | — | 1943 | 28253 | 26310 |
| fVar59 | (register, 0x51a0, 4) | ? | — | 274 | 28246 | 27972 |
| fVar60 | (register, 0x5040, 4) | ? | — | 2215 | 2222 | 7 |
| fVar60 | (register, 0x5040, 4) | ? | — | 5152 | 5242 | 90 |
| fVar60 | (register, 0x5040, 4) | ? | — | 5493 | 5528 | 35 |
| fVar60 | (register, 0x51c0, 4) | ? | — | 212 | 2215 | 2003 |
| fVar61 | (register, 0x5260, 4) | ? | — | 965 | 1067 | 102 |
| pCVar35 | (register, 0x4040, 8) | ? | — | 27934 | 27937 | 3 |
| pCVar35 | (register, 0x4058, 8) | ? | — | 27846 | 27856 | 10 |
| pCVar35 | (register, 0x4078, 8) | ? | — | 27872 | 27879 | 7 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 978 | 21451 | 20473 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 1163 | 21453 | 20290 |
| uVar36 | (unique, 0x24300, 4) | ? | — | 1252 | 28180 | 26928 |
| uVar36 | (unique, 0x79a00, 4) | ? | — | 4439 | 4677 | 238 |
| uVar36 | (register, 0x4068, 4) | ? | — | 1252 | 21452 | 20200 |
| uVar36 | (register, 0x4068, 4) | ? | — | 21451 | 21452 | 1 |
| uVar36 | (register, 0x4068, 4) | ? | — | 21451 | 21456 | 5 |
| uVar36 | (register, 0x4068, 4) | ? | — | 21452 | 21453 | 1 |
| uVar36 | (register, 0x4068, 4) | ? | — | 21453 | 21454 | 1 |
| pCVar37 | (register, 0x40a0, 8) | ? | — | 26694 | 28174 | 1480 |
| pCVar38 | (register, 0x40b8, 8) | ? | — | 271 | 27949 | 27678 |
| fVar39 | (unique, 0x10000b7d, 4) | ? | — | 2425 | 22025 | 19600 |
| fVar39 | (unique, 0x10000cb5, 4) | ? | — | 1999 | 25814 | 23815 |
| fVar39 | (register, 0x5000, 4) | ? | — | 237 | 25814 | 25577 |
| fVar39 | (register, 0x5020, 4) | ? | — | 2027 | 21788 | 19761 |
| fVar39 | (register, 0x5020, 4) | ? | — | 2021 | 21788 | 19767 |
| fVar39 | (register, 0x5020, 4) | ? | — | 2476 | 21788 | 19312 |
| fVar39 | (register, 0x5044, 4) | ? | — | 5153 | 28153 | 23000 |
| fVar39 | (register, 0x5060, 4) | ? | — | 5499 | 5533 | 34 |
| fVar39 | (register, 0x51e0, 4) | ? | — | 5703 | 25814 | 20111 |
| fVar40 | (unique, 0x10000a89, 4) | ? | — | 4255 | 21912 | 17657 |
| fVar40 | (unique, 0x10000b81, 4) | ? | — | 2426 | 22026 | 19600 |
| fVar40 | (unique, 0x10003a5d, 4) | ? | — | 2975 | 28212 | 25237 |
| fVar40 | (unique, 0x10003a61, 4) | ? | — | 3215 | 28213 | 24998 |
| fVar40 | (unique, 0x10003a65, 4) | ? | — | 2035 | 28214 | 26179 |
| fVar40 | (unique, 0x10003b1d, 4) | ? | — | 20561 | 28241 | 7680 |
| fVar40 | (unique, 0x10003b21, 4) | ? | — | 20561 | 28242 | 7681 |
| fVar40 | (unique, 0x10003b45, 4) | ? | — | 21566 | 28251 | 6685 |
| fVar40 | (unique, 0x10003b49, 4) | ? | — | 21566 | 28252 | 6686 |
| fVar40 | (unique, 0x10003b5d, 4) | ? | — | 21912 | 28257 | 6345 |
| fVar40 | (unique, 0x10003b61, 4) | ? | — | 21912 | 28258 | 6346 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4505 | 22032 | 17527 |
| fVar40 | (register, 0x5000, 4) | ? | — | 22032 | 22052 | 20 |
| fVar40 | (register, 0x5000, 4) | ? | — | 22032 | 22048 | 16 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4741 | 28305 | 23564 |
| fVar40 | (register, 0x5000, 4) | ? | — | 22032 | 28312 | 6280 |
| fVar40 | (register, 0x5000, 4) | ? | — | 22032 | 22036 | 4 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4510 | 4585 | 75 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4554 | 28328 | 23774 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4407 | 21893 | 17486 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4400 | 21893 | 17493 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4596 | 21893 | 17297 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4596 | 28329 | 23733 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4084 | 21009 | 16925 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4327 | 4328 | 1 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4299 | 21081 | 16782 |
| fVar40 | (register, 0x5000, 4) | ? | — | 331 | 21876 | 21545 |
| fVar40 | (register, 0x5000, 4) | ? | — | 311 | 21876 | 21565 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2976 | 21876 | 18900 |
| fVar40 | (register, 0x5000, 4) | ? | — | 970 | 28250 | 27280 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2812 | 22084 | 19272 |
| fVar40 | (register, 0x5000, 4) | ? | — | 880 | 22072 | 21192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |

---

[Next part →](CTrain_ProcessControl_0x7a0a20_2.md)