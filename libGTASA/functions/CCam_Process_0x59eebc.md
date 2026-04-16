_Part 1 of 3_ | [Next part](CCam_Process_0x59eebc_2.md)

---

# Function: `Process`

> **Qualified Name:** `CCam::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eebc` |
| **Signature** | `void Process(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 860 |
| **Body Range** | `0x59eebc` .. `0x59fc2b` |

## Function Metadata

**Comment:**

Camera.cpp:509
DWARF DIE: 954eb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59eebc
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearCrossHairImmediately @ 0x3235d0 | CWeaponEffects
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetTaskClimb @ 0x31bec0 | CPedIntelligence
 * CALLEE: GetCameraTargetPos @ 0x325050 | CTaskSimpleClimb
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetLookBehindForCar @ 0x31b390 | CPad
 * CALLEE: GetLookLeft @ 0x3289b0 | CPad
 * CALLEE: GetLookRight @ 0x324fc0 | CPad
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: GetLookBehindForPed @ 0x31fa80 | CPad
 * CALLEE: Process_1rstPersonPedOnPC @ 0x5aa960 | CCam
 * CALLEE: Process_M16_1stPerson @ 0x5a3ea8 | CCam
 * CALLEE: Process_FollowCar_SA @ 0x59fd38 | CCam
 * CALLEE: Process_AimWeapon @ 0x5a5b04 | CCam
 * CALLEE: Process_FollowPed_SA @ 0x5a22b8 | CCam
 * CALLEE: Process_Rocket @ 0x5a5484 | CCam
 * CALLEE: Process_WheelCam @ 0x5a73e0 | CCam
 * CALLEE: Process_Fixed @ 0x5a7c58 | CCam
 * CALLEE: Process_1stPerson @ 0x5a8118 | CCam
 * CALLEE: Process_FlyBy @ 0x32e730 | CCam
 * CALLEE: ProcessPedsDeadBaby @ 0x5a86e0 | CCam
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: CCam * | CCam
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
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
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPad * | CPad
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:509
   DWARF DIE: 954eb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CCam * this) */

void __thiscall CCam::Process(CCam *this)

{
  CEntity **ppAddress;
  CVector *TheSource;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  RwReal RVar4;
  int32 iVar5;
  UInt8 UVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  HIDInputType HVar10;
  eVehicleAppearance eVar11;
  CPlayerPed *pCVar12;
  CPlayerPed *pCVar13;
  CTaskSimpleClimb *pCVar14;
  CTaskSimpleFight *pCVar15;
  CPad *pCVar16;
  CVector *in_x1;
  CVector *extraout_x1;
  CVector *extraout_x1_00;
  CVector *extraout_x1_01;
  CVector *extraout_x1_02;
  CVector *extraout_x1_03;
  CVector *extraout_x1_04;
  CVector *extraout_x1_05;
  CVector *extraout_x1_06;
  CVector *extraout_x1_07;
  CVector *extraout_x1_08;
  CVector *extraout_x1_09;
  CVector *extraout_x1_10;
  CVector *extraout_x1_11;
  CVector *extraout_x1_12;
  CVector *extraout_x1_13;
  CVector *extraout_x1_14;
  CVector *extraout_x1_15;
  CVector *extraout_x1_16;
  CVector *extraout_x1_17;
  CVector *extraout_x1_18;
  CVector *extraout_x1_19;
  CVector *extraout_x1_20;
  CVector *extraout_x1_21;
  undefined4 uVar17;
  CVehicle *pCVar18;
  CMatrix *pCVar19;
  undefined4 uVar20;
  ulong uVar21;
  int iVar22;
  CEntity *pCVar23;
  CEntity *pCVar24;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float TargetOrientation;
  float fVar25;
  float fVar26;
  RwReal in_s1;
  float fVar27;
  RwReal in_s2;
  float fVar28;
  float fVar29;
  CVector local_70;
  RwV3d local_60;
  
  pCVar23 = TheCamera.pTargetEntity;
                    /* Unresolved local var: bool USE_FOLLOWPED_SA_WITH_MOUSE@[???]
                       Unresolved local var: float SpeedVarDesired@[???]
                       Unresolved local var: float Multiplier@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float FrontX@[???]
                       Unresolved local var: float FrontY@[???]
                       Unresolved local var: float SpeedX@[???]
                       Unresolved local var: float SpeedY@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: CVector ThisCamsTarget@[???]
                       Unresolved local var: CVector VecForBetaAlpha@[???]
                       Unresolved local var: float DistOnGround@[???] */
                    /* Begin: inline void IdleCamGeneralProcess(CIdleCam * this) */
                    /* Begin: inline void SetActive(CInterestingEvents * this, bool b) */
  g_InterestingEvents._332_1_ = g_InterestingEvents._332_1_ & 0xfe;
  if (TheCamera.Cams[TheCamera.ActiveCam].Mode != 4) {
    gIdleCam.idleTickerFrames = 0;
  }
  ppAddress = &this->CamTargetEntity;
  if (this->CamTargetEntity == (CEntity *)0x0) {
    *ppAddress = TheCamera.pTargetEntity;
    CEntity::RegisterReference(pCVar23,ppAddress);
    in_x1 = extraout_x1;
    in_s0 = extraout_s0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CPlayerPed * player@[???] */
  if ((gCrossHair[0].m_type == '\x01') &&
     (((pCVar12 = FindPlayerPed(-1), pCVar12 == (CPlayerPed *)0x0 ||
       (pCVar18 = (pCVar12->super_CPed).m_pMyVehicle, pCVar18 == (CVehicle *)0x0)) ||
      (in_x1 = extraout_x1_00, in_s0 = extraout_s0_00,
      (pCVar18->super_CPhysical).super_CEntity.m_nModelIndex != 0x208)))) {
    CWeaponEffects::ClearCrossHairImmediately(0);
    in_x1 = extraout_x1_01;
    in_s0 = extraout_s0_01;
  }
  iVar22 = 1;
  if (this->m_iFrameNumWereAt < this->m_iDoCollisionCheckEveryNumOfFrames) {
    iVar22 = this->m_iFrameNumWereAt + 1;
  }
  this->m_iFrameNumWereAt = iVar22;
  this->m_bCollisionChecksOn = iVar22 == this->m_iDoCollisionChecksOnFrameNum;
  if (this->m_bCamLookingAtVector == false) {
    pCVar12 = (CPlayerPed *)*ppAddress;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(pCVar12->super_CPed).super_CPhysical.super_CEntity.m_info & 7) != 2) {
      pCVar13 = FindPlayerPed(-1);
      if (pCVar12 == pCVar13) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CVector vecTargetPedPos@[???]
                       Unresolved local var: float fTimeScaledLevelSmooth@[???]
                       Unresolved local var: float fTimeScaledTrendSmooth@[???]
                       Unresolved local var: CVector vecNewPosEstimate@[???]
                       Unresolved local var: CVector vecNewTrendEstimate@[???] */
        pCVar12 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar19 = (pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar19 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar19->tx;
        }
        local_70.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
        uVar17 = (pCVar2->m_translate).super_RwV3d.x;
        uVar20 = (pCVar2->m_translate).super_RwV3d.y;
        local_70.super_RwV3d.x = (RwReal)uVar17;
        local_70.super_RwV3d.y = (RwReal)uVar20;
        pCVar12 = FindPlayerPed(-1);
        pCVar14 = CPedIntelligence::GetTaskClimb((pCVar12->super_CPed).m_pPedIntelligence);
        in_x1 = extraout_x1_05;
        if (pCVar14 != (CTaskSimpleClimb *)0x0) {
          pCVar12 = FindPlayerPed(-1);
          pCVar14 = CPedIntelligence::GetTaskClimb((pCVar12->super_CPed).m_pPedIntelligence);
          pCVar12 = FindPlayerPed(-1);
          CTaskSimpleClimb::GetCameraTargetPos(pCVar14,&pCVar12->super_CPed,&local_70);
          in_x1 = extraout_x1_06;
        }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_60.z = local_70.super_RwV3d.z;
        local_60.y = local_70.super_RwV3d.y;
        in_s1 = local_70.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline bool Using3rdPersonMouseCam(CCam * this) */
        if (((CTimer::ms_fTimeStep < 0.2) ||
            (9.0 < (vecPedPosEst.super_RwV3d.y - local_70.super_RwV3d.y) *
                   (vecPedPosEst.super_RwV3d.y - local_70.super_RwV3d.y) +
                   (vecPedPosEst.super_RwV3d.x - local_70.super_RwV3d.x) *
                   (vecPedPosEst.super_RwV3d.x - local_70.super_RwV3d.x) +
                   (vecPedPosEst.super_RwV3d.z - local_70.super_RwV3d.z) *
                   (vecPedPosEst.super_RwV3d.z - local_70.super_RwV3d.z))) ||
           ((HVar10 = CHID::GetInputType(), HVar10 == HID_INPUT_TYPE_KEYBOARD &&
            (in_x1 = extraout_x1_07, local_60.z = local_70.super_RwV3d.z,
            local_60.y = local_70.super_RwV3d.y, in_s1 = local_70.super_RwV3d.x, this->Mode == 4))))
        {
LAB_0059fb40:
          in_s2 = 0.0;
          vecPedPosTrend.super_RwV3d.y = 0.0;
        }
        else {
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
          pCVar12 = FindPlayerPed(-1);
          in_x1 = extraout_x1_08;
                    /* Begin: lexical_block_5_7_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
          if ((pCVar12 != (CPlayerPed *)0x0) &&
             (pCVar18 = FindPlayerVehicle(-1,false), in_x1 = extraout_x1_09,
             pCVar18 != (CVehicle *)0x0)) {
            local_60.z = local_70.super_RwV3d.z;
            local_60.y = local_70.super_RwV3d.y;
            in_s1 = local_70.super_RwV3d.x;
            if (1 < pCVar18->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
              pCVar16 = currentPad;
              if (currentPad == (CPad *)0x0) {
                pCVar16 = CPad::GetPad(0);
              }
              bVar7 = CPad::IsFlyingRCVehicle(pCVar16);
              in_x1 = extraout_x1_10;
              local_60.z = local_70.super_RwV3d.z;
              local_60.y = local_70.super_RwV3d.y;
              in_s1 = local_70.super_RwV3d.x;
              if (((TheCamera.m_bCamDirectlyInFront == false) && (!bVar7)) &&
                 (TheCamera.m_bCamDirectlyBehind == false)) goto LAB_0059f250;
            }
            goto LAB_0059fb40;
          }
          local_60.z = local_70.super_RwV3d.z;
          local_60.y = local_70.super_RwV3d.y;
          in_s1 = local_70.super_RwV3d.x;
          if (TheCamera.m_bCamDirectlyInFront != false || TheCamera.m_bCamDirectlyBehind != false)
          goto LAB_0059fb40;
LAB_0059f250:
          pCVar12 = FindPlayerPed(-1);
          pCVar15 = CPedIntelligence::GetTaskFighting((pCVar12->super_CPed).m_pPedIntelligence);
          fVar25 = CTimer::ms_fTimeStep;
          if ((pCVar15 != (CTaskSimpleFight *)0x0) && (this->Mode == 0x35)) {
            fVar25 = powf(PLAYERFIGHT_LEVEL_SMOOTHING_CONST,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            fVar26 = 1.0 - fVar25;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            in_x1 = extraout_x1_11;
            local_60.z = fVar26 * local_70.super_RwV3d.z + vecPedPosEst.super_RwV3d.z * fVar25;
            local_60.y = fVar26 * local_70.super_RwV3d.y + vecPedPosEst.super_RwV3d.y * fVar25;
            in_s1 = fVar26 * local_70.super_RwV3d.x + vecPedPosEst.super_RwV3d.x * fVar25;
            goto LAB_0059fb40;
          }
                    /* Begin: inline float Pow(float x, float y) */
          fVar26 = powf(PLAYERPED_LEVEL_SMOOTHING_CONST_INV,CTimer::ms_fTimeStep);
          fVar26 = 1.0 - fVar26;
                    /* Begin: inline float Pow(float x, float y) */
          fVar27 = powf(PLAYERPED_TREND_SMOOTHING_CONST_INV,fVar25);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar27 = 1.0 - fVar27;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          in_s1 = (1.0 - fVar26) *
                  (vecPedPosEst.super_RwV3d.x + vecPedPosTrend.super_RwV3d.x * fVar25) +
                  local_70.super_RwV3d.x * fVar26;
          local_60.y = (1.0 - fVar26) *
                       (vecPedPosEst.super_RwV3d.y + vecPedPosTrend.super_RwV3d.y * fVar25) +
                       local_70.super_RwV3d.y * fVar26;
          if (fVar25 <= 1.0) {
            fVar25 = 1.0;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          in_s2 = (1.0 / fVar25) * fVar27 * (in_s1 - vecPedPosEst.super_RwV3d.x) +
                  vecPedPosTrend.super_RwV3d.x * (1.0 - fVar27);
          vecPedPosTrend.super_RwV3d.y =
               (1.0 / fVar25) * fVar27 * (local_60.y - vecPedPosEst.super_RwV3d.y) +
               vecPedPosTrend.super_RwV3d.y * (1.0 - fVar27);
          in_x1 = extraout_x1_21;
          local_60.z = local_70.super_RwV3d.z;
        }
        local_60.x = in_s1;
        vecPedPosTrend.super_RwV3d.z = 0.0;
        pCVar23 = *ppAddress;
        pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
        vecPedPosEst.super_RwV3d.y = local_60.y;
        vecPedPosEst.super_RwV3d.z = local_60.z;
        vecPedPosEst.super_RwV3d.x = in_s1;
        vecPedPosTrend.super_RwV3d.x = in_s2;
      }
      else {
        pCVar23 = *ppAddress;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
        pCVar2 = &(pCVar23->super_CPlaceable).m_transform;
        if (pCVar19 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar19->tx;
        }
        local_60.z = (pCVar2->m_translate).super_RwV3d.z;
        local_60.x = (pCVar2->m_translate).super_RwV3d.x;
        local_60.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        in_x1 = extraout_x1_02;
      }
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar23->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar23->super_CPlaceable).m_transform,(pCVar23->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
        in_x1 = extraout_x1_03;
      }
      if (pCVar19->xy == 0.0) {
        pCVar23 = *ppAddress;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar23->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar23->super_CPlaceable).m_transform,(pCVar23->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
          in_x1 = extraout_x1_04;
        }
        fVar25 = 0.0;
        in_s0 = pCVar19->yy;
        if (pCVar19->yy != 0.0) goto LAB_0059f108;
      }
      else {
LAB_0059f108:
        pCVar23 = *ppAddress;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar23->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar23->super_CPlaceable).m_transform,(pCVar23->super_CPlaceable).m_pMat);
          pCVar24 = *ppAddress;
          pCVar19 = (pCVar24->super_CPlaceable).m_pMat;
          fVar25 = ((pCVar23->super_CPlaceable).m_pMat)->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar24->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar24->super_CPlaceable).m_transform,(pCVar24->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar24->super_CPlaceable).m_pMat;
          }
        }
        else {
          fVar25 = pCVar19->xy;
        }
        in_s1 = pCVar19->yy;
        fVar25 = CGeneral::GetATanOfXY(fVar25,in_s1);
        in_x1 = extraout_x1_16;
        in_s0 = fVar25;
      }
      this->SpeedVar = 0.0;
      goto LAB_0059f4e0;
    }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector TempFront@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar19->tx;
    }
    local_60.z = (pCVar1->m_translate).super_RwV3d.z;
    local_60.x = (pCVar1->m_translate).super_RwV3d.x;
    local_60.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar19 = (pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar19 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix((CPlaceable *)pCVar12);
      CSimpleTransform::UpdateMatrix
                (pCVar2,(pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
      ;
      pCVar19 = (pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    }
    if (pCVar19->xy == 0.0) {
      pCVar23 = *ppAddress;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar23->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar23->super_CPlaceable).m_transform,(pCVar23->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
      }
      fVar25 = 0.0;
      if (pCVar19->yy != 0.0) goto LAB_0059f060;
    }
    else {
LAB_0059f060:
      pCVar23 = *ppAddress;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar23->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar23->super_CPlaceable).m_transform,(pCVar23->super_CPlaceable).m_pMat);
        pCVar24 = *ppAddress;
        pCVar19 = (pCVar24->super_CPlaceable).m_pMat;
        fVar25 = ((pCVar23->super_CPlaceable).m_pMat)->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar24->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar24->super_CPlaceable).m_transform,(pCVar24->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar24->super_CPlaceable).m_pMat;
        }
      }
      else {
        fVar25 = pCVar19->xy;
      }
      fVar25 = CGeneral::GetATanOfXY(fVar25,pCVar19->yy);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_70.super_RwV3d.x = 0.0;
    local_70.super_RwV3d.y = 0.0;
    local_70.super_RwV3d.z = 0.0;
    pCVar23 = *ppAddress;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar19 = (pCVar23->super_CPlaceable).m_pMat;
    if (pCVar19 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar23->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar23->super_CPlaceable).m_transform,(pCVar23->super_CPlaceable).m_pMat);
      pCVar24 = *ppAddress;
      pCVar19 = (pCVar24->super_CPlaceable).m_pMat;
      local_70.super_RwV3d.x = ((pCVar23->super_CPlaceable).m_pMat)->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar24->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar24->super_CPlaceable).m_transform,(pCVar24->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar24->super_CPlaceable).m_pMat;
      }
    }
    else {
      local_70.super_RwV3d.x = pCVar19->xy;
    }
    local_70.super_RwV3d.y = pCVar19->yy;
    CVector::Normalise(&local_70);
    fVar26 = SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
                  local_70.super_RwV3d.x * local_70.super_RwV3d.x);
    if (fVar26 != 0.0) {
      local_70.super_RwV3d.x = local_70.super_RwV3d.x / fVar26;
      local_70.super_RwV3d.y = local_70.super_RwV3d.y / fVar26;
    }
    fVar27 = local_70.super_RwV3d.x *
             (*ppAddress)[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar26 = local_70.super_RwV3d.y *
             (*ppAddress)[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    if (fVar27 + fVar26 <= 0.0) {
      fVar26 = (float)NEON_fminnm(SQRT(fVar26 * fVar26 + fVar27 * fVar27) / 1.8,0x3f000000);
      fVar26 = -fVar26;
    }
    else {
      fVar27 = SQRT(fVar26 * fVar26 + fVar27 * fVar27) / 0.9;
      fVar26 = 1.0;
      if (fVar27 <= 1.0) {
        fVar26 = fVar27;
      }
    }
    in_s1 = 0.895;
    in_s2 = 0.10500002;
    in_s0 = this->SpeedVar * 0.895 + fVar26 * 0.10500002;
    this->SpeedVar = in_s0;
    in_x1 = extraout_x1_12;
    if (this->DirectionWasLooking != 3) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      if (currentPad == (CPad *)0x0) {
        pCVar16 = CPad::GetPad(0);
        bVar7 = CPad::GetLookBehindForCar(pCVar16);
        in_x1 = extraout_x1_20;
        in_s0 = extraout_s0_08;
        if (bVar7) goto LAB_0059f458;
      }
      else {
        bVar7 = CPad::GetLookBehindForCar(currentPad);
        in_x1 = extraout_x1_13;
        in_s0 = extraout_s0_02;
        if (bVar7) {
LAB_0059f458:
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
          pCVar16 = currentPad;
          if (currentPad == (CPad *)0x0) {
            pCVar16 = CPad::GetPad(0);
          }
          bVar7 = CPad::GetLookLeft(pCVar16,false);
          in_x1 = extraout_x1_14;
          in_s0 = extraout_s0_03;
          if (!bVar7) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
            pCVar16 = currentPad;
            if (currentPad == (CPad *)0x0) {
              pCVar16 = CPad::GetPad(0);
            }
            bVar7 = CPad::GetLookRight(pCVar16,false);
            in_x1 = extraout_x1_15;
            in_s0 = extraout_s0_04;
            if (!bVar7) goto LAB_0059f4e4;
          }
        }
      }
                    /* Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
      TheCamera.m_bCamDirectlyBehind = true;
    }
  }
  else {
    local_60.z = (this->m_cvecCamFixedModeVector).super_RwV3d.z;
    fVar25 = 0.0;
    local_60.x = (this->m_cvecCamFixedModeVector).super_RwV3d.x;
    local_60.y = (this->m_cvecCamFixedModeVector).super_RwV3d.y;
LAB_0059f4e0:
    fVar26 = 0.0;
  }
LAB_0059f4e4:
  iVar5 = DirectionIsLooking;
  this->DirectionWasLooking = DirectionIsLooking;
  UVar6 = TheCamera.m_uiTransitionState;
  DirectionIsLooking = 3;
  if (TheCamera.Cams + TheCamera.ActiveCam == this) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: bool bNotTransitioning@[???] */
    uVar3 = this->Mode;
    uVar21 = (ulong)uVar3;
    if (uVar3 < 0x36) {
      if ((1L << (uVar21 & 0x3f) & 0x450008U) == 0) {
        if (uVar21 == 4) {
LAB_0059f5a0:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if (((byte)(*ppAddress)->m_info & 7) == 3) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
            pCVar16 = currentPad;
            if (currentPad == (CPad *)0x0) {
              pCVar16 = CPad::GetPad(0);
            }
            bVar7 = CPad::GetLookBehindForPed(pCVar16);
            iVar22 = this->DirectionWasLooking;
            in_x1 = extraout_x1_17;
            in_s0 = extraout_s0_05;
            if (!bVar7) {
              if (iVar22 != 3) goto LAB_0059f6f0;
              goto LAB_0059f700;
            }
            DirectionIsLooking = 0;
            if (UVar6 == '\0') goto joined_r0x0059f5dc;
          }
        }
        else if (uVar21 == 0x35) goto LAB_0059f5e4;
      }
      else {
        pCVar18 = (CVehicle *)*ppAddress;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)(pCVar18->super_CPhysical).super_CEntity.m_info & 7) == 2) {
                    /* Begin: lexical_block_10_1 - Disjoint
                       Unresolved local var: bool bIgnoreLeftRight@[???]
                       Unresolved local var: bool bLookLeft@[???]
                       Unresolved local var: bool bLookRight@[???] */
          if ((pCVar18 == (CVehicle *)0x0) ||
             ((eVar11 = CVehicle::GetVehicleAppearance(pCVar18), eVar11 != APR_HELI &&
              (eVar11 = CVehicle::GetVehicleAppearance((CVehicle *)*ppAddress), eVar11 != APR_PLANE)
              ))) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
            pCVar16 = currentPad;
            if (currentPad == (CPad *)0x0) {
              pCVar16 = CPad::GetPad(0);
            }
            bVar7 = CPad::GetLookLeft(pCVar16,true);
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
            bVar7 = !bVar7;
            pCVar16 = currentPad;
            if (currentPad == (CPad *)0x0) {
              pCVar16 = CPad::GetPad(0);
            }
            bVar8 = CPad::GetLookRight(pCVar16,true);
          }
          else {
            bVar8 = false;
            bVar7 = true;
          }
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
          if (currentPad == (CPad *)0x0) {
            pCVar16 = CPad::GetPad(0);
            bVar9 = CPad::GetLookBehindForCar(pCVar16);
            in_x1 = extraout_x1_19;
            in_s0 = extraout_s0_07;
          }
          else {
            bVar9 = CPad::GetLookBehindForCar(currentPad);
            in_x1 = extraout_x1_18;
            in_s0 = extraout_s0_06;
          }
          if (bVar9) {
            TheCamera.m_uiTransitionState = '\0';
            TheCamera.m_vecDoingSpecialInterPolation = false;
            TheCamera.m_bWaitForInterpolToFinish = false;
            iVar22 = this->DirectionWasLooking;
joined_r0x0059f5dc:
            DirectionIsLooking = 0;
            if (iVar22 != 0) {
              DirectionIsLooking = 0;
              TheCamera.m_bJust_Switched = '\x01';
            }
          }
          else if (bVar7) {
            if (bVar8 == false) {
              DirectionIsLooking = this->DirectionWasLooking;
              if (DirectionIsLooking != 3) {
                TheCamera.m_bJust_Switched = '\x01';
                goto LAB_0059f700;
              }
            }
            else {
              TheCamera.m_uiTransitionState = '\0';
              TheCamera.m_vecDoingSpecialInterPolation = false;
              TheCamera.m_bWaitForInterpolToFinish = false;
              DirectionIsLooking = this->DirectionWasLooking;
              if (DirectionIsLooking != 2) {
                TheCamera.m_bJust_Switched = '\x01';
                DirectionIsLooking = 2;
              }
            }
          }
          else {
            TheCamera.m_uiTransitionState = '\0';
            TheCamera.m_vecDoingSpecialInterPolation = false;
            TheCamera.m_bWaitForInterpolToFinish = false;
            DirectionIsLooking = 1;
            if (this->DirectionWasLooking != 1) {
              TheCamera.m_bJust_Switched = '\x01';
            }
          }
        }
        else if (uVar3 == 0x35) {
LAB_0059f5e4:
          if (iVar5 == 3) {
            DirectionIsLooking = 3;
          }
          else {
LAB_0059f6f0:
            gCurDistForCam = 1.0;
LAB_0059f700:
            DirectionIsLooking = 3;
          }
        }
        else if (uVar3 == 4) goto LAB_0059f5a0;
      }
    }
  }
  if (TheCamera.m_bJust_Switched != '\0') {
    TheCamera.m_bResetOldMatrix = true;
    gCurDistForCam = 1.0;
  }
  uVar3 = this->Mode;
  if ((0x31 < uVar3) || ((1L << ((ulong)uVar3 & 0x3f) & 0x2000000450008U) == 0)) {
                    /* Begin: inline void SpeedFXDisableForThisFrame(void) */
    CPostEffects::m_bSpeedFXUserFlagCurrentFrame = false;
  }
  gbFirstPersonRunThisFrame = false;
  switch(uVar3) {
  case 3:
  case 0x12:
  case 0x16:
    Process_FollowCar_SA(this,(CVector *)&local_60,in_s0,in_s1,in_s2,false);
    break;
  case 4:
    CHID::GetInputType();
    Process_FollowPed_SA(this,(CVector *)&local_60,TargetOrientation,in_s1,in_s2,false);
    break;
  default:
    (this->Source).super_RwV3d.y = 0.0;
    (this->Source).super_RwV3d.z = 0.0;
    *(undefined8 *)&(this->Front).super_RwV3d.z = 0;
    (this->Front).super_RwV3d.x = 0.0;
    (this->Front).super_RwV3d.y = 1.0;
    (this->Up).super_RwV3d.x = 0.0;
    (this->Up).super_RwV3d.y = 0.0;
    (this->Up).super_RwV3d.z = 1.0;
    break;
  case 7:
  case 0x22:
  case 0x2d:
  case 0x2e:
    Process_M16_1stPerson(this,(CVector *)&local_60,in_s0,in_s1,in_s2);
    break;
  case 8:
    Process_Rocket(this,in_x1,in_s0,in_s1,in_s2,false);
    break;
  case 0xe:
    Process_WheelCam(this,in_x1,in_s0,in_s1,in_s2);
    break;
  case 0xf:
    Process_Fixed(this,(CVector *)&local_60,in_s0,in_s1,in_s2);
    break;
  case 0x10:
    Process_1stPerson(this,(CVector *)&local_60,fVar25,in_s1,in_s2);
    break;
  case 0x11:
    Process_FlyBy(this,(CVector *)&local_60,fVar25,this->SpeedVar,fVar26);
    break;
  case 0x1d:
    ProcessPedsDeadBaby(this);
    TheCamera.m_bPlayerIsInGarage = false;
    TheCamera.m_bJustCameOutOfGarage = false;
    break;
  case 0x20:
    ProcessArrestCamOne(this);
    break;
  case 0x21:
    break;
  case 0x23:
    Process_SpecialFixedForSyphon(this,(CVector *)&local_60,in_s0,in_s1,in_s2);
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x34:
    Process_1rstPersonPedOnPC(this,(CVector *)&local_60,fVar25,in_s1,in_s2);
    break;
  case 0x2c:
    Process_Editor(this,in_x1,in_s0,in_s1,in_s2);
    break;
  case 0x2f:
    Process_AttachedCam(this);
    break;
  case 0x30:
    Process_Cam_TwoPlayer(this);
    break;
  case 0x31:
    Process_Cam_TwoPlayer_InCarAndShooting(this);
    break;
  case 0x32:
    Process_Cam_TwoPlayer_Separate_Cars(this);
    break;
  case 0x33:
    Process_Rocket(this,in_x1,in_s0,in_s1,in_s2,true);
    break;
  case 0x35:
  case 0x37:
  case 0x41:
    Process_AimWeapon(this,(CVector *)&local_60,in_s0,in_s1,in_s2);
    break;
  case 0x36:
    Process_Cam_TwoPlayer_Separate_Cars_TopDown(this);
    break;
  case 0x38:
    Process_DW_HeliChaseCam(this,false);
    break;
  case 0x39:
    Process_DW_CamManCam(this,false);
    break;
  case 0x3a:
    Process_DW_BirdyCam(this,false);
    break;
  case 0x3b:
    Process_DW_PlaneSpotterCam(this,false);
    break;
  case 0x3c:
  case 0x3d:
    TheCamera.m_bUseNearClipScript = false;
    break;
  case 0x3e:
    Process_DW_PlaneCam1(this,false);
    break;
  case 0x3f:
    Process_DW_PlaneCam2(this,false);
    break;
  case 0x40:
    Process_DW_PlaneCam3(this,false);
  }
  gLastCamMode = (int32)this->Mode;
  if (8 < gLastCamMode - 0x38U) {
    gDWLastModeForCineyCam = -1;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar28 = (this->Source).super_RwV3d.z;
  fVar29 = (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z;
  fVar25 = (this->Source).super_RwV3d.x - (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x;
  fVar27 = (this->Source).super_RwV3d.y - (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y;
  TheSource = &this->Source;
  fVar26 = CGeneral::GetATanOfXY(fVar25,fVar27);
  this->m_fTrueBeta = fVar26;
  fVar25 = CGeneral::GetATanOfXY(SQRT(fVar27 * fVar27 + fVar25 * fVar25),fVar28 - fVar29);
  this->m_fTrueAlpha = fVar25;
  if (TheCamera.m_uiTransitionState == '\0') {
    KeepTrackOfTheSpeed(this,TheSource,&this->m_cvecTargetCoorsForFudgeInter,&this->Up,
                        &this->m_fTrueAlpha,&this->m_fTrueBeta,&this->FOV);
  }
  this->LookingRight = false;
  this->LookingBehind = false;
  this->LookingLeft = false;
  (this->SourceBeforeLookBehind).super_RwV3d.z = (this->Source).super_RwV3d.z;
  RVar4 = (TheSource->super_RwV3d).y;
  (this->SourceBeforeLookBehind).super_RwV3d.x = (TheSource->super_RwV3d).x;
  (this->SourceBeforeLookBehind).super_RwV3d.y = RVar4;
  if (TheCamera.Cams + TheCamera.ActiveCam != this) goto LAB_0059fa80;
  if (DirectionIsLooking == 2) {
    bVar7 = true;
LAB_0059fa74:
    LookRight(this,bVar7);
  }
  else {
    if (DirectionIsLooking == 1) {
      bVar7 = false;
      goto LAB_0059fa74;
    }
    if (DirectionIsLooking == 0) {
      LookBehind(this);
    }
  }
  this->DirectionWasLooking = DirectionIsLooking;
LAB_0059fa80:
  if (TheCamera.m_bFOVScript != false) {
    this->FOV = TheCamera.m_MyFOV;
    TheCamera.m_bFOVScript = false;
  }
  if (TheCamera.m_bVectorMoveScript != false) {
    (this->Source).super_RwV3d.z = TheCamera.m_VectorMoveScript.super_RwV3d.z;
    RVar4 = TheCamera.m_VectorMoveScript.super_RwV3d.y;
    (TheSource->super_RwV3d).x = TheCamera.m_VectorMoveScript.super_RwV3d.x;
    (TheSource->super_RwV3d).y = RVar4;
    TheCamera.m_bVectorMoveScript = false;
  }
  if (TheCamera.m_bVectorTrackScript != false) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar25 = TheCamera.m_VectorTrackScript.super_RwV3d.y - (this->Source).super_RwV3d.y;
    fVar26 = TheCamera.m_VectorTrackScript.super_RwV3d.z - (this->Source).super_RwV3d.z;
    (this->Front).super_RwV3d.x =
         TheCamera.m_VectorTrackScript.super_RwV3d.x - (this->Source).super_RwV3d.x;
    (this->Front).super_RwV3d.y = fVar25;
    (this->Front).super_RwV3d.z = fVar26;
    CVector::Normalise(&this->Front);
    GetVectorsReadyForRW(this);
    TheCamera.m_bVectorTrackScript = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59eebc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59eebc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59eebc` | **COPY** | `(unique, 0x1000164c, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3 | `0x59eef0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x59ef04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x59ef04` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59ef04` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x100005c5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59ef04` | **PTRADD** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000d45, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x59ef04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000edf, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59ef08` | **INT_AND** | `(unique, 0x24300, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xfe, 1)` | Bitwise AND |
| 10 | `0x59ef0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 11 | `0x59ef14` | **CBRANCH** | `` | `(ram, 0x59ef28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x59ef24` | **COPY** | `(ram, 0xcbb730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x59ef28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x59ef28` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x59ef28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59ef2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59ef30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x59ef30` | **CBRANCH** | `` | `(ram, 0x59ef44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x59ef3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcbb208, 8)` | Store value to memory address |
| 20 | `0x59ef3c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x59ef3c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59ef3c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x59ef3c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x59ef3c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59ef3c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x59ef3c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x59ef3c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x59ef3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x59ef3c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(unique, 0x24300, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x59ef3c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x59ef40` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000164c, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x59ef40` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x59ef40` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59ef40` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x59ef40` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59ef40` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59ef40` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x59ef40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x59ef40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x59ef40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x59ef40` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x59ef40` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x59ef40` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x59ef40` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x59ef40` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x59ef40` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x59ef40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x59ef40` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x59ef40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x59ef40` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59ef40` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59ef40` | **COPY** | `(unique, 0x1000177c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 111 | `0x59ef40` | **COPY** | `(unique, 0x10001838, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 112 | `0x59ef44` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000177c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x59ef44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10001838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x59ef44` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x59ef44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x59ef44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x59ef44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x59ef44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(unique, 0x24300, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x59ef44` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x59ef50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2b098, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 161 | `0x59ef54` | **CBRANCH** | `` | `(ram, 0x59ef80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x59ef5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 163 | `0x59ef5c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x59ef5c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x59ef5c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x59ef5c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x59ef5c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x59ef5c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x59ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x59ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x59ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x59ef5c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x59ef5c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x59ef5c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x59ef5c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x59ef5c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x59ef5c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x59ef5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x59ef5c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x59ef5c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x59ef60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x59ef60` | **CBRANCH** | `` | `(ram, 0x59ef78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x59ef64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x59ef64` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x59ef64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fd, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x59ef68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x59ef68` | **CBRANCH** | `` | `(ram, 0x59ef78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x59ef6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x59ef6c` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x59ef6c` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x59ef6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ef7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x59ef70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 223 | `0x59ef74` | **CBRANCH** | `` | `(ram, 0x59ef80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x59ef74` | **COPY** | `(unique, 0x1000176c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 225 | `0x59ef74` | **COPY** | `(unique, 0x10001830, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 226 | `0x59ef7c` | **CALL** | `` | `(ram, 0x3235d0, 8), (const, 0x0, 4)` | Direct function call |
| 227 | `0x59ef7c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x59ef7c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x59ef7c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x59ef7c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x59ef7c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x59ef7c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x59ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x59ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x59ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x59ef7c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x59ef7c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x59ef7c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x59ef7c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x59ef7c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x59ef7c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x59ef7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x59ef7c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x59ef7c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x59ef7c` | **COPY** | `(unique, 0x10001774, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 276 | `0x59ef7c` | **COPY** | `(unique, 0x10001834, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 277 | `0x59ef80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 278 | `0x59ef80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 279 | `0x59ef80` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000176c, 8), (unique, 0x10001774, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x59ef80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10001830, 4), (unique, 0x10001834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x59ef80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x59ef80` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x59ef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x59ef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x59ef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x59ef80` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x59ef80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x59ef80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x59ef84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x59ef84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x59ef8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x59ef8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x59ef94` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 334 | `0x59ef94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x59ef94` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 336 | `0x59ef94` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x59ef94` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 338 | `0x59ef98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 339 | `0x59ef9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 340 | `0x59ef9c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x59ef9c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x59ef9c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x59ef9c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x59ef9c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x59ef9c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x59ef9c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x59ef9c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x59ef9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x59ef9c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x59ef9c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x59ef9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x59efa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 383 | `0x59efa4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x59efa4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x59efa4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x59efa4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x59efa4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x59efa4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x59efa4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x59efa4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x59efa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x59efa4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x59efa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x59efa4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x59efa4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x59efa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x59efa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x59efa8` | **CBRANCH** | `` | `(ram, 0x59efc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 427 | `0x59efac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x59efac` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x59efac` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x59efac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x59efb4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 432 | `0x59efbc` | **PTRSUB** | `(unique, 0x1000146f, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x59efbc` | **PTRSUB** | `(unique, 0x10001477, 8)` | `(unique, 0x1000146f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x59efbc` | **PTRSUB** | `(unique, 0x1000147f, 8)` | `(unique, 0x10001477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x59efbc` | **PTRSUB** | `(unique, 0x10001487, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x59efbc` | **PTRSUB** | `(unique, 0x1000148f, 8)` | `(unique, 0x10001487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x59efbc` | **PTRSUB** | `(unique, 0x10001497, 8)` | `(unique, 0x1000148f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x59efbc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 439 | `0x59efbc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000147f, 8)` | Load value from memory address |
| 440 | `0x59efbc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001497, 8)` | Load value from memory address |
| 441 | `0x59efc4` | **BRANCH** | `` | `(ram, 0x59f4e0, 1)` | Unconditional jump to target address |
| 442 | `0x59efc8` | **LOAD** | `(unique, 0x1000188c, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 443 | `0x59efc8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000188c, 8)` | Type cast without changing bit representation |
| 444 | `0x59efcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x59efcc` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x59efcc` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x59efcc` | **PTRSUB** | `(unique, 0x1000127f, 8)` | `(unique, 0x10000f17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x59efcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000127f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x59efd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001894, 1), (const, 0x7, 1)` | Bitwise AND |
| 450 | `0x59efd0` | **CAST** | `(unique, 0x10001894, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 451 | `0x59efd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 452 | `0x59efd8` | **CBRANCH** | `` | `(ram, 0x59f074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x59efdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x59efdc` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x59efdc` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x59efdc` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x10000f27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x59efdc` | **PTRSUB** | `(unique, 0x100013af, 8)` | `(unique, 0x1000128f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x59efdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x59efe0` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x59efe0` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x59efe0` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x10000f37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x59efe0` | **PTRSUB** | `(unique, 0x100013bf, 8)` | `(unique, 0x1000129f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x59efe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x59efe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x59efe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 466 | `0x59efec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x59efec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000167c, 8), (unique, 0x10001684, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x59efec` | **COPY** | `(unique, 0x1000167c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 469 | `0x59efec` | **COPY** | `(unique, 0x10001684, 8)` | `(unique, 0x100018d5, 8)` | Direct copy/assignment of a value |
| 470 | `0x59efec` | **CAST** | `(unique, 0x100018d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 471 | `0x59eff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x59eff0` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x59eff0` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x100006a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x59eff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x59eff8` | **PTRSUB** | `(unique, 0x1000149f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x59eff8` | **PTRSUB** | `(unique, 0x100014a7, 8)` | `(unique, 0x1000149f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x59eff8` | **PTRSUB** | `(unique, 0x100014af, 8)` | `(unique, 0x100014a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x59eff8` | **PTRSUB** | `(unique, 0x100014b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x59eff8` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x100014b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x59eff8` | **PTRSUB** | `(unique, 0x100014c7, 8)` | `(unique, 0x100014bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x59eff8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 482 | `0x59eff8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014af, 8)` | Load value from memory address |
| 483 | `0x59eff8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c7, 8)` | Load value from memory address |
| 484 | `0x59f000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x59f000` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x59f000` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x59f000` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(unique, 0x10000f5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x59f000` | **PTRSUB** | `(unique, 0x100013cf, 8)` | `(unique, 0x100012b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x59f000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x59f004` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 491 | `0x59f004` | **CBRANCH** | `` | `(ram, 0x59f020, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 492 | `0x59f00c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018dd, 8)` | Direct function call |
| 493 | `0x59f00c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x59f00c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x59f00c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x59f00c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x59f00c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x59f00c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x59f00c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x59f00c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x59f00c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x59f00c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x59f00c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x59f00c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x59f00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x59f00c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x59f00c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x59f00c` | **CAST** | `(unique, 0x100018dd, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 537 | `0x59f010` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x59f010` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x59f010` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x59f010` | **PTRSUB** | `(unique, 0x100012c7, 8)` | `(unique, 0x10000f6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x59f010` | **PTRSUB** | `(unique, 0x100013df, 8)` | `(unique, 0x100012c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x59f010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x59f018` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 544 | `0x59f018` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x59f018` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x59f018` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x59f018` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x59f018` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x59f018` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x59f018` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x59f018` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x59f018` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x59f018` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x59f018` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x59f018` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x59f018` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x59f018` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x59f018` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x59f018` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x59f018` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x59f018` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x59f018` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x59f018` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x59f018` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x59f018` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x59f018` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x59f018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x59f018` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x59f018` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x59f01c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x59f01c` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x59f01c` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x59f01c` | **PTRSUB** | `(unique, 0x100012d7, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x59f01c` | **PTRSUB** | `(unique, 0x100013ef, 8)` | `(unique, 0x100012d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x59f01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x59f020` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 594 | `0x59f020` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x59f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x59f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x59f020` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x59f020` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x59f020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x59f024` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 640 | `0x59f028` | **CBRANCH** | `` | `(ram, 0x59f060, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 641 | `0x59f02c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 642 | `0x59f030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x59f030` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x59f030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x59f034` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 646 | `0x59f034` | **CBRANCH** | `` | `(ram, 0x59f050, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 647 | `0x59f03c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018e5, 8)` | Direct function call |
| 648 | `0x59f03c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x59f03c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x59f03c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x59f03c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x59f03c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x59f03c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x59f03c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x59f03c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x59f03c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x59f03c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x59f03c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x59f03c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x59f03c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x59f03c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x59f03c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x59f03c` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x59f040` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x59f040` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x59f040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000705, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x59f044` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x59f044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000715, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x59f048` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 698 | `0x59f048` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x59f048` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x59f048` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x59f048` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x59f048` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x59f048` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x59f048` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x59f048` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x59f048` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x59f048` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x59f048` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x59f048` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x59f048` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x59f048` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x59f048` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x59f048` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x59f048` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x59f048` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x59f048` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x59f048` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x59f048` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x59f048` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x59f048` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x59f048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x59f048` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x59f048` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x59f04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x59f04c` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x59f04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000725, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x59f050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x59f050` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x59f050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x59f050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x59f050` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x59f050` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x59f050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x59f054` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 791 | `0x59f058` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 792 | `0x59f05c` | **CBRANCH** | `` | `(ram, 0x59f310, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 793 | `0x59f060` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 794 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x59f060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x59f060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x59f060` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x59f060` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x59f064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 838 | `0x59f064` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x59f064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x59f068` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 841 | `0x59f068` | **CBRANCH** | `` | `(ram, 0x59f2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 842 | `0x59f06c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x59f06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x59f070` | **BRANCH** | `` | `(ram, 0x59f300, 1)` | Unconditional jump to target address |
| 845 | `0x59f078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 846 | `0x59f078` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x59f078` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x59f078` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x59f078` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x59f078` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x59f078` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x59f078` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x59f078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x59f078` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x59f078` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x59f078` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x59f078` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x59f078` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x59f078` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x59f078` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x59f078` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x59f078` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x59f078` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x59f078` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x59f078` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x59f078` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x59f078` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x59f078` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x59f078` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x59f078` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x59f078` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x59f078` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x59f078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x59f078` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x59f078` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x59f07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 894 | `0x59f080` | **CBRANCH** | `` | `(ram, 0x59f11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 895 | `0x59f084` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 896 | `0x59f088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 897 | `0x59f088` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x59f088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x59f08c` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x59f08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000765, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x59f090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x59f094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 903 | `0x59f098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 904 | `0x59f098` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000166c, 8), (unique, 0x10001674, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x59f098` | **COPY** | `(unique, 0x1000166c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 906 | `0x59f098` | **COPY** | `(unique, 0x10001674, 8)` | `(unique, 0x100018ad, 8)` | Direct copy/assignment of a value |
| 907 | `0x59f098` | **CAST** | `(unique, 0x100018ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 908 | `0x59f09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 909 | `0x59f09c` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x59f09c` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x59f09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x59f0a4` | **PTRSUB** | `(unique, 0x100014cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x59f0a4` | **PTRSUB** | `(unique, 0x100014d7, 8)` | `(unique, 0x100014cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x59f0a4` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(unique, 0x100014d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x59f0a4` | **PTRSUB** | `(unique, 0x100014e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x59f0a4` | **PTRSUB** | `(unique, 0x100014ef, 8)` | `(unique, 0x100014e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x59f0a4` | **PTRSUB** | `(unique, 0x100014f7, 8)` | `(unique, 0x100014ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x59f0a4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 919 | `0x59f0a4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100014df, 8)` | Load value from memory address |
| 920 | `0x59f0a4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100014f7, 8)` | Load value from memory address |
| 921 | `0x59f0ac` | **COPY** | `(unique, 0x1000185c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 922 | `0x59f0b4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018b5, 8)` | Direct function call |
| 923 | `0x59f0b4` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10000dae, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x59f0b4` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10000db6, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x59f0b4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(unique, 0x10000dc2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x59f0b4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(unique, 0x10000dc6, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(unique, 0x10000db2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(unique, 0x10000d9e, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(unique, 0x10000da6, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(unique, 0x10000dba, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(unique, 0x10000daa, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(unique, 0x10000dbe, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x59f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000dca, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x59f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000dce, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x59f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000dd2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x59f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000dd6, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x59f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000da2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x59f0b4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(unique, 0x10000dde, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x59f0b4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(unique, 0x10000de2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x59f0b4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(unique, 0x10000de6, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x59f0b4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(unique, 0x10000dea, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x59f0b4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(unique, 0x10000dee, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x59f0b4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(unique, 0x10000df2, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(unique, 0x10000df3, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10000df4, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(unique, 0x10000dfc, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(unique, 0x10000dfd, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(unique, 0x10000dfe, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(unique, 0x10000dff, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(unique, 0x10000e00, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(unique, 0x10000e01, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(unique, 0x10000e02, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(unique, 0x10000e03, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(unique, 0x10000e04, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000e05, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000e06, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(unique, 0x10000e0e, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(unique, 0x10000e0f, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(unique, 0x10000e13, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(unique, 0x10000e17, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(unique, 0x10000e1b, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(unique, 0x10000e1c, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(unique, 0x10000e1d, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(unique, 0x10000e21, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(unique, 0x10000e29, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(unique, 0x10000e2d, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(unique, 0x10000e2e, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x59f0b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e32, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x59f0b4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(unique, 0x10000e36, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x59f0b4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(unique, 0x10000e37, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x59f0b4` | **PTRSUB** | `(unique, 0x100018b5, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 972 | `0x59f0b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 973 | `0x59f0b8` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x59f0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000795, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x59f0bc` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x59f0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x59f0c0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 978 | `0x59f0c0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x59f0c0` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x59f0c0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x59f0c0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x59f0c0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x59f0c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x59f0c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x59f0c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x59f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x59f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x59f0c0` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x59f0c0` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x59f0c0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x59f0c0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x59f0c0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x59f0c0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x59f0c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x59f0c0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x59f0c0` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x59f0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1028 | `0x59f0c4` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x59f0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x59f0c4` | **COPY** | `(unique, 0x1000172c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1031 | `0x59f0c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1032 | `0x59f0c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000d96, 8), (unique, 0x1000172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x59f0c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000d8d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x59f0c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000dae, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x59f0c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000db6, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(unique, 0x10000dc2, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(unique, 0x10000dc6, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(unique, 0x10000db2, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(unique, 0x10000d9e, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(unique, 0x10000da6, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(unique, 0x10000dba, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(unique, 0x10000daa, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(unique, 0x10000dbe, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x59f0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000dca, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x59f0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000dce, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x59f0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000dd2, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x59f0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000dd6, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x59f0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000da2, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(unique, 0x10000dde, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(unique, 0x10000de2, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(unique, 0x10000de6, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(unique, 0x10000dea, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(unique, 0x10000dee, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(unique, 0x10000df2, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(unique, 0x10000df3, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10000df4, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(unique, 0x10000dfc, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(unique, 0x10000dfd, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(unique, 0x10000dfe, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(unique, 0x10000dff, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(unique, 0x10000e00, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(unique, 0x10000e01, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(unique, 0x10000e02, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(unique, 0x10000e03, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(unique, 0x10000e04, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000e05, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000e06, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(unique, 0x10000e0e, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(unique, 0x10000e0f, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(unique, 0x10000e13, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(unique, 0x10000e17, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(unique, 0x10000e1b, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(unique, 0x10000e1c, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(unique, 0x10000e1d, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(unique, 0x10000e21, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(unique, 0x10000e29, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(unique, 0x10000e2d, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(unique, 0x10000e2e, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e32, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(unique, 0x10000e36, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x59f0c8` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(unique, 0x10000e37, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x59f0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x59f0cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1084 | `0x59f0d0` | **CBRANCH** | `` | `(ram, 0x59f108, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x59f0d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1086 | `0x59f0d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1087 | `0x59f0d8` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x59f0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x59f0dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1090 | `0x59f0dc` | **CBRANCH** | `` | `(ram, 0x59f0f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x59f0e4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018bd, 8)` | Direct function call |
| 1092 | `0x59f0e4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x59f0e4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x59f0e4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x59f0e4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x59f0e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x59f0e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x59f0e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x59f0e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x59f0e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x59f0e4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x59f0e4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x59f0e4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x59f0e4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x59f0e4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x59f0e4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x59f0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x59f0e4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x59f0e4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x59f0e4` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1141 | `0x59f0e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1142 | `0x59f0e8` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x59f0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x59f0ec` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x59f0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x59f0f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1147 | `0x59f0f0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x59f0f0` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x59f0f0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x59f0f0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x59f0f0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x59f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x59f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x59f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x59f0f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x59f0f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x59f0f0` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x59f0f0` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x59f0f0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x59f0f0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x59f0f0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x59f0f0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x59f0f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x59f0f0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x59f0f0` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x59f0f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1197 | `0x59f0f4` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x59f0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x59f0f4` | **COPY** | `(unique, 0x1000174c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1200 | `0x59f0f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1201 | `0x59f0f8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000174c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x59f0f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x59f0f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x59f0f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x59f0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x59f0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x59f0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x59f0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x59f0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x59f0f8` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x59f0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x59f0fc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1253 | `0x59f100` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1254 | `0x59f104` | **CBRANCH** | `` | `(ram, 0x59f4dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x59f104` | **COPY** | `(unique, 0x10001814, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1256 | `0x59f108` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1257 | `0x59f108` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x59f108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x59f108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x59f108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x59f108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x59f108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x59f108` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x59f108` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x59f10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1305 | `0x59f10c` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x59f10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000815, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x59f110` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1308 | `0x59f110` | **CBRANCH** | `` | `(ram, 0x59f48c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x59f114` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1310 | `0x59f114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x59f118` | **BRANCH** | `` | `(ram, 0x59f4cc, 1)` | Unconditional jump to target address |
| 1312 | `0x59f120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1313 | `0x59f120` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x59f120` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x59f120` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x59f120` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x59f120` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x59f120` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x59f120` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x59f120` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x59f120` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x59f120` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x59f120` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x59f120` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x59f120` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x59f120` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x59f120` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x59f120` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x59f120` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x59f120` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x59f120` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x59f120` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x59f120` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x59f120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x59f120` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x59f120` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x59f124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1355 | `0x59f124` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x59f124` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x59f124` | **PTRSUB** | `(unique, 0x100012ef, 8)` | `(unique, 0x1000101f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x59f124` | **PTRSUB** | `(unique, 0x100013ff, 8)` | `(unique, 0x100012ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x59f124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x59f128` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x59f128` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x59f128` | **PTRSUB** | `(unique, 0x100012ff, 8)` | `(unique, 0x1000102f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x59f128` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(unique, 0x100012ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x59f128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000140f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x59f130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x59f134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1367 | `0x59f138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x59f138` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000165c, 8), (unique, 0x10001664, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x59f138` | **COPY** | `(unique, 0x1000165c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1370 | `0x59f138` | **COPY** | `(unique, 0x10001664, 8)` | `(unique, 0x10001895, 8)` | Direct copy/assignment of a value |
| 1371 | `0x59f138` | **CAST** | `(unique, 0x10001895, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1372 | `0x59f13c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1373 | `0x59f13c` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x59f13c` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10000855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x59f13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000103f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x59f144` | **PTRSUB** | `(unique, 0x100014ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x59f144` | **PTRSUB** | `(unique, 0x10001507, 8)` | `(unique, 0x100014ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x59f144` | **PTRSUB** | `(unique, 0x1000150f, 8)` | `(unique, 0x10001507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x59f144` | **PTRSUB** | `(unique, 0x10001517, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x59f144` | **PTRSUB** | `(unique, 0x1000151f, 8)` | `(unique, 0x10001517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x59f144` | **PTRSUB** | `(unique, 0x10001527, 8)` | `(unique, 0x1000151f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x59f144` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000150f, 8)` | Load value from memory address |
| 1383 | `0x59f144` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001527, 8)` | Load value from memory address |
| 1384 | `0x59f14c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1385 | `0x59f14c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x59f14c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x59f14c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000183c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x59f14c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001840, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x59f14c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x59f14c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x59f14c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x59f14c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x59f14c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x59f14c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x59f14c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x59f14c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x59f14c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x59f14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x59f14c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x59f14c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x59f14c` | **COPY** | `(unique, 0x1000183c, 4)` | `(unique, 0x1000189d, 4)` | Direct copy/assignment of a value |
| 1430 | `0x59f14c` | **COPY** | `(unique, 0x10001840, 4)` | `(unique, 0x100018a1, 4)` | Direct copy/assignment of a value |
| 1431 | `0x59f14c` | **CAST** | `(unique, 0x1000189d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1432 | `0x59f14c` | **CAST** | `(unique, 0x100018a1, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1433 | `0x59f150` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x59f150` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x59f150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x59f154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bec0, 8), (register, 0x4000, 8)` | Direct function call |
| 1437 | `0x59f154` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x59f154` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x59f154` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x59f154` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x59f154` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x59f154` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x59f154` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x59f154` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x59f154` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x59f154` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x59f154` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x59f154` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x59f154` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x59f154` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x59f154` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x59f154` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x59f154` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x59f154` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x59f154` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x59f154` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x59f154` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x59f154` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x59f154` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x59f154` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x59f154` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x59f154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x59f154` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x59f154` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x59f158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1483 | `0x59f158` | **CBRANCH** | `` | `(ram, 0x59f188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x59f158` | **COPY** | `(unique, 0x10001754, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1485 | `0x59f160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1486 | `0x59f160` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x59f160` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x59f160` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x59f160` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x59f160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x59f160` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x59f160` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x59f160` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x59f160` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x59f160` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x59f160` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x59f160` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x59f160` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x59f160` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x59f160` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x59f160` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x59f160` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x59f160` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x59f160` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x59f160` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x59f160` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x59f160` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x59f160` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x59f160` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x59f160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x59f160` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x59f160` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x59f164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1531 | `0x59f164` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x59f164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x59f168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bec0, 8), (register, 0x4000, 8)` | Direct function call |
| 1534 | `0x59f168` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x59f168` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x59f168` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x59f168` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x59f168` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x59f168` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x59f168` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x59f168` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x59f168` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x59f168` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x59f168` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x59f168` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x59f168` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x59f168` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x59f168` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x59f168` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x59f168` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x59f168` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x59f168` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x59f168` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x59f168` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x59f168` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x59f168` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x59f168` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x59f168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x59f168` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x59f168` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x59f174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1579 | `0x59f174` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x59f174` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x59f174` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x59f174` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x59f174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x59f174` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x59f174` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x59f174` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x59f174` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x59f174` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x59f174` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x59f174` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x59f174` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x59f174` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x59f174` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x59f174` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x59f174` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x59f174` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x59f174` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x59f174` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x59f174` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x59f174` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x59f174` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x59f174` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x59f174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x59f174` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x59f174` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x59f184` | **CALL** | `` | `(ram, 0x325050, 8), (register, 0x4000, 8), (unique, 0x100018a5, 8), (...` | Direct function call |
| 1624 | `0x59f184` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x59f184` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x59f184` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x59f184` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x59f184` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x59f184` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x59f184` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x59f184` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x59f184` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x59f184` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x59f184` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x59f184` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x59f184` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x59f184` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x59f184` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x59f184` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x59f184` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x59f184` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x59f184` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x59f184` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x59f184` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x59f184` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x59f184` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x59f184` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x59f184` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x59f184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x59f184` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x59f184` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x59f184` | **COPY** | `(unique, 0x1000175c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1670 | `0x59f184` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1671 | `0x59f188` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001754, 8), (unique, 0x1000175c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x59f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x59f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x59f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x59f188` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x59f188` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x59f1a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcdc580, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 1717 | `0x59f1a8` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1718 | `0x59f1a8` | **COPY** | `(unique, 0x100017a0, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1719 | `0x59f1a8` | **COPY** | `(unique, 0x100017c4, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1720 | `0x59f1a8` | **COPY** | `(unique, 0x100017e8, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1721 | `0x59f1bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcbb740, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 1722 | `0x59f1c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb744, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 1723 | `0x59f1c0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(ram, 0xcbb748, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| 1724 | `0x59f1c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1725 | `0x59f1c4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1726 | `0x59f1c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1727 | `0x59f1c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1728 | `0x59f1d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1729 | `0x59f1dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1730 | `0x59f1dc` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1731 | `0x59f1e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1732 | `0x59f1e0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x59f1e0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x59f1e0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x59f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x59f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x59f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x59f1e0` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x59f1e0` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x59f1e0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x59f1e0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x59f1e0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x59f1e0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x59f1e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x59f1e0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x59f1e0` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x59f1e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1778 | `0x59f1e8` | **CBRANCH** | `` | `(ram, 0x59f1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1779 | `0x59f1ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1780 | `0x59f1ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x59f1f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1782 | `0x59f1f4` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1783 | `0x59f1f4` | **COPY** | `(unique, 0x100016ec, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1784 | `0x59f1f4` | **COPY** | `(unique, 0x100017a8, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1785 | `0x59f1f4` | **COPY** | `(unique, 0x100017cc, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1786 | `0x59f1f4` | **COPY** | `(unique, 0x100017f0, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1787 | `0x59f1fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1788 | `0x59f1fc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x59f1fc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x59f1fc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x59f1fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x59f1fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x59f1fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x59f1fc` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x59f1fc` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x59f1fc` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x59f1fc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x59f1fc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x59f1fc` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x59f1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x59f1fc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x59f1fc` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x59f200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1834 | `0x59f200` | **CBRANCH** | `` | `(ram, 0x59fb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1835 | `0x59f200` | **COPY** | `(unique, 0x1000171c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1836 | `0x59f20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1837 | `0x59f20c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x59f20c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x59f20c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x59f20c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x59f20c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x59f20c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x59f20c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x59f20c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x59f20c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x59f20c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x59f20c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x59f20c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x59f20c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x59f20c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x59f20c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x59f20c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x59f20c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x59f210` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1883 | `0x59f210` | **CBRANCH** | `` | `(ram, 0x59fb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1884 | `0x59f210` | **COPY** | `(unique, 0x10001724, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1885 | `0x59f214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1886 | `0x59f214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x59f218` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 1888 | `0x59f21c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1889 | `0x59f220` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1890 | `0x59f220` | **COPY** | `(unique, 0x100017ac, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1891 | `0x59f220` | **COPY** | `(unique, 0x100017d0, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1892 | `0x59f220` | **COPY** | `(unique, 0x100017f4, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1893 | `0x59f230` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1894 | `0x59f230` | **CBRANCH** | `` | `(ram, 0x59f238, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1895 | `0x59f230` | **COPY** | `(unique, 0x1000169c, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 1896 | `0x59f234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1897 | `0x59f234` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x59f234` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x59f234` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x59f234` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x59f234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x59f234` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x59f234` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x59f234` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x59f234` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x59f234` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x59f234` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x59f234` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x59f234` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x59f234` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x59f234` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x59f234` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x59f234` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x59f234` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x59f234` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x59f234` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x59f234` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x59f234` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x59f234` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x59f234` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x59f234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x59f234` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x59f234` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x59f238` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1942 | `0x59f238` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000169c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x59f238` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x59f238` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x59f238` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x59f238` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x59f238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x59f238` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x59f238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x59f238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x59f238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x59f238` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x59f238` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x59f238` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x59f238` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x59f238` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x59f238` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x59f238` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x59f238` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x59f238` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x59f238` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x59f238` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x59f238` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x59f238` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x59f238` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x59f238` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x59f238` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x59f238` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x59f238` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x59f238` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x59f238` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x59f238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x59f238` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x59f238` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x59f238` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x59f240` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2033 | `0x59f240` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2034 | `0x59f240` | **COPY** | `(unique, 0x100016fc, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 2035 | `0x59f240` | **COPY** | `(unique, 0x100017b0, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 2036 | `0x59f240` | **COPY** | `(unique, 0x100017d4, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 2037 | `0x59f240` | **COPY** | `(unique, 0x100017f8, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 2038 | `0x59f244` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (unique, 0x1000051d, 1)` | Conditional branch based on boolean condition |
| 2039 | `0x59f244` | **BOOL_NEGATE** | `(unique, 0x1000051d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2040 | `0x59f24c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2041 | `0x59f24c` | **CBRANCH** | `` | `(ram, 0x59fb34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2042 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x59f250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x59f250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x59f250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x59f250` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x59f250` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x59f254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2087 | `0x59f254` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x59f254` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x59f254` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x59f254` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x59f254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x59f254` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x59f254` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x59f254` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x59f254` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x59f254` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x59f254` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x59f254` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x59f254` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x59f254` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x59f254` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x59f254` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x59f254` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x59f254` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x59f254` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x59f254` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x59f254` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x59f254` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x59f254` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x59f254` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x59f254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x59f254` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x59f254` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x59f258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2132 | `0x59f258` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x59f258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x59f25c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 2135 | `0x59f25c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x59f25c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x59f25c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x59f25c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x59f25c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x59f25c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x59f25c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x59f25c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x59f25c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x59f25c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x59f25c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x59f25c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x59f25c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x59f25c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x59f25c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x59f25c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x59f25c` | **COPY** | `(unique, 0x10001658, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2180 | `0x59f260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2181 | `0x59f260` | **CBRANCH** | `` | `(ram, 0x59fb8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x59f264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2183 | `0x59f264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x59f268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 2185 | `0x59f26c` | **CBRANCH** | `` | `(ram, 0x59fb8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x59f280` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98542c, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 2187 | `0x59f280` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x59f280` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x59f280` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x59f280` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x59f280` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x59f280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x59f280` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x59f280` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x59f280` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x59f280` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x59f280` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x59f280` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x59f280` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x59f280` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x59f280` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x59f280` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x59f280` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x59f280` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x59f280` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x59f280` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x59f280` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x59f280` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x59f280` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x59f280` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x59f280` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x59f280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x59f280` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x59f280` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x59f298` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2233 | `0x59f29c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 2234 | `0x59f2a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 2235 | `0x59f2a4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 2236 | `0x59f2a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb748, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2237 | `0x59f2a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2238 | `0x59f2ac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2239 | `0x59f2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb740, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2240 | `0x59f2b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2241 | `0x59f2b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb744, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2242 | `0x59f2b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2243 | `0x59f2bc` | **BRANCH** | `` | `(ram, 0x59fb40, 1)` | Unconditional jump to target address |
| 2244 | `0x59f2bc` | **COPY** | `(unique, 0x100016e4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 2245 | `0x59f2bc` | **COPY** | `(unique, 0x1000179c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2246 | `0x59f2bc` | **COPY** | `(unique, 0x100017c0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2247 | `0x59f2bc` | **COPY** | `(unique, 0x100017e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2248 | `0x59f2c4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018ed, 8)` | Direct function call |
| 2249 | `0x59f2c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x59f2c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x59f2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x59f2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x59f2c4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x59f2c4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x59f2c4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x59f2c4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x59f2c4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x59f2c4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x59f2c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x59f2c4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x59f2c4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x59f2c4` | **PTRSUB** | `(unique, 0x100018ed, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2293 | `0x59f2c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2294 | `0x59f2c8` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x59f2c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x59f2cc` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x59f2cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x59f2d0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2299 | `0x59f2d0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x59f2d0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x59f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x59f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x59f2d0` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x59f2d0` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x59f2d0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x59f2d0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x59f2d0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x59f2d0` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x59f2d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x59f2d0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x59f2d0` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x59f2d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2343 | `0x59f2d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2344 | `0x59f2d8` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x59f2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x59f2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2347 | `0x59f2dc` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x59f2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x59f2e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2350 | `0x59f2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x59f2e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2352 | `0x59f2e4` | **CBRANCH** | `` | `(ram, 0x59f300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2353 | `0x59f2ec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018f5, 8)` | Direct function call |
| 2354 | `0x59f2ec` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x59f2ec` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x59f2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x59f2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x59f2ec` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x59f2ec` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x59f2ec` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x59f2ec` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x59f2ec` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x59f2ec` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x59f2ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x59f2ec` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x59f2ec` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x59f2ec` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2398 | `0x59f2f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2399 | `0x59f2f0` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x59f2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x59f2f4` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x59f2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000090d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x59f2f8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2404 | `0x59f2f8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x59f2f8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x59f2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x59f2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x59f2f8` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x59f2f8` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x59f2f8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x59f2f8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x59f2f8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x59f2f8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x59f2f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x59f2f8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x59f2f8` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x59f2fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2448 | `0x59f2fc` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x59f2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x59f300` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2451 | `0x59f300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x59f300` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x59f300` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x59f300` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x59f300` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x59f300` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x59f300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x59f308` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 2498 | `0x59f308` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x59f308` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x59f308` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x59f308` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x59f308` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x59f308` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x59f308` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x59f308` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x59f308` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x59f308` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x59f308` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x59f308` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x59f308` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x59f308` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x59f308` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x59f308` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x59f308` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x59f308` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x59f308` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x59f308` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x59f308` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x59f308` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x59f308` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x59f308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x59f308` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x59f308` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x59f310` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x59f310` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2551 | `0x59f310` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2552 | `0x59f310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x59f310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x59f310` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x59f310` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x59f314` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2588 | `0x59f318` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2589 | `0x59f31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2590 | `0x59f31c` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x59f31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000935, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x59f320` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2593 | `0x59f320` | **CBRANCH** | `` | `(ram, 0x59f330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2594 | `0x59f324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2595 | `0x59f324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x59f32c` | **BRANCH** | `` | `(ram, 0x59f374, 1)` | Unconditional jump to target address |
| 2597 | `0x59f334` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018fd, 8)` | Direct function call |
| 2598 | `0x59f334` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x59f334` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x59f334` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x59f334` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x59f334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x59f334` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x59f334` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x59f334` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x59f334` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x59f334` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x59f334` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x59f334` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x59f334` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x59f334` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x59f334` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x59f334` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x59f334` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x59f334` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x59f334` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x59f334` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x59f334` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x59f334` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x59f334` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x59f334` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x59f334` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x59f334` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x59f334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x59f334` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x59f334` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x59f334` | **PTRSUB** | `(unique, 0x100018fd, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2645 | `0x59f338` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2646 | `0x59f338` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x59f338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x59f33c` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x59f33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000095d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x59f340` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2651 | `0x59f340` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x59f340` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x59f340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x59f340` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x59f340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x59f340` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x59f340` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x59f340` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x59f340` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x59f340` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x59f340` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x59f340` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x59f340` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x59f340` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x59f340` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x59f340` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x59f340` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x59f340` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x59f340` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x59f340` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x59f340` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x59f340` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x59f340` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x59f340` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x59f340` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x59f340` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x59f340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x59f340` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x59f340` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x59f344` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2698 | `0x59f348` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2699 | `0x59f348` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x59f348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2701 | `0x59f34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2702 | `0x59f34c` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x59f34c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x59f350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2705 | `0x59f350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x59f358` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2707 | `0x59f358` | **CBRANCH** | `` | `(ram, 0x59f374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2708 | `0x59f360` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001905, 8)` | Direct function call |
| 2709 | `0x59f360` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x59f360` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x59f360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x59f360` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x59f360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x59f360` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x59f360` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x59f360` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x59f360` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x59f360` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x59f360` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x59f360` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x59f360` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x59f360` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x59f360` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x59f360` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x59f360` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x59f360` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x59f360` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x59f360` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x59f360` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x59f360` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x59f360` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x59f360` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x59f360` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x59f360` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x59f360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x59f360` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x59f360` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x59f360` | **PTRSUB** | `(unique, 0x10001905, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2756 | `0x59f364` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2757 | `0x59f364` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2758 | `0x59f364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000995, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x59f368` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x59f368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x59f36c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2762 | `0x59f36c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x59f36c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x59f36c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x59f36c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x59f36c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x59f36c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x59f36c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x59f36c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x59f36c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x59f36c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x59f36c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x59f36c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x59f36c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x59f36c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x59f36c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x59f36c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x59f36c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x59f36c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x59f370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2809 | `0x59f370` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x59f370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x59f374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2812 | `0x59f374` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x59f374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x59f374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x59f374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x59f374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x59f374` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x59f374` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x59f374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2859 | `0x59f380` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 2860 | `0x59f380` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x59f380` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x59f380` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x59f380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x59f380` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x59f380` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x59f380` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x59f380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x59f380` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x59f380` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x59f380` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x59f380` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x59f380` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x59f380` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x59f380` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x59f380` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x59f380` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x59f380` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x59f380` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x59f380` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x59f380` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x59f380` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x59f380` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x59f380` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x59f380` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x59f380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x59f380` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x59f380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x59f380` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x59f380` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x59f388` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 2908 | `0x59f38c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 2909 | `0x59f38c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2910 | `0x59f390` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2911 | `0x59f394` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2912 | `0x59f398` | **CBRANCH** | `` | `(ram, 0x59f3a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2913 | `0x59f39c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)` | Floating-point division |
| 2914 | `0x59f3a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)` | Floating-point division |
| 2915 | `0x59f3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2916 | `0x59f3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x59f3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x59f3ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001317, 8)` | Load value from memory address |
| 2919 | `0x59f3ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2920 | `0x59f3ac` | **PTRADD** | `(unique, 0x100009cd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2921 | `0x59f3ac` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x59f3ac` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x59f3ac` | **PTRADD** | `(unique, 0x100009ed, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2924 | `0x59f3ac` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x59f3ac` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x59f3ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2927 | `0x59f3ac` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(unique, 0x100009f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2928 | `0x59f3ac` | **PTRSUB** | `(unique, 0x10001317, 8)` | `(unique, 0x100010e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x59f3ac` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(unique, 0x100010f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x59f3ac` | **PTRSUB** | `(unique, 0x1000141f, 8)` | `(unique, 0x1000131f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x59f3ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000141f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x59f3b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2933 | `0x59f3b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2934 | `0x59f3b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2935 | `0x59f3c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2936 | `0x59f3c0` | **CBRANCH** | `` | `(ram, 0x59f3f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2937 | `0x59f3cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2938 | `0x59f3d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2939 | `0x59f3d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2940 | `0x59f3d4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2941 | `0x59f3d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point division |
| 2942 | `0x59f3dc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2943 | `0x59f3e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2944 | `0x59f3e4` | **CBRANCH** | `` | `(ram, 0x59f414, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2945 | `0x59f3e4` | **COPY** | `(unique, 0x10001794, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2946 | `0x59f3ec` | **BRANCH** | `` | `(ram, 0x59f414, 1)` | Unconditional jump to target address |
| 2947 | `0x59f3ec` | **COPY** | `(unique, 0x10001798, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2948 | `0x59f3f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2949 | `0x59f3fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2950 | `0x59f3fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2951 | `0x59f400` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2952 | `0x59f404` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point division |
| 2953 | `0x59f40c` | **CALLOTHER** | `(unique, 0x1000190d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2954 | `0x59f40c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000190d, 4)` | Type cast without changing bit representation |
| 2955 | `0x59f410` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2956 | `0x59f414` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001794, 4), (unique, 0x10001798, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x59f418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2958 | `0x59f418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x59f420` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f651eb8, 4)` | Direct copy/assignment of a value |
| 2960 | `0x59f424` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3dd70a40, 4)` | Direct copy/assignment of a value |
| 2961 | `0x59f428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2962 | `0x59f428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x59f42c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f651eb8, 4)` | Floating-point multiplication |
| 2964 | `0x59f430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3dd70a40, 4)` | Floating-point multiplication |
| 2965 | `0x59f430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2966 | `0x59f434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2967 | `0x59f438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2968 | `0x59f438` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x59f438` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x59f438` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x59f438` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x59f438` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x59f438` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x59f438` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x59f438` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x59f438` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x59f438` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x59f438` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x59f438` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x59f438` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x59f438` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x59f438` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x59f438` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x59f438` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x59f438` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x59f438` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x59f438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x59f438` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x59f438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x59f438` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x59f438` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x59f438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x59f43c` | **CBRANCH** | `` | `(ram, 0x59f4e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3011 | `0x59f43c` | **COPY** | `(unique, 0x100016b4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 3012 | `0x59f44c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3013 | `0x59f44c` | **CBRANCH** | `` | `(ram, 0x59f6ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3014 | `0x59f450` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b390, 8), (ram, 0xcba8c8, 8)` | Direct function call |
| 3015 | `0x59f450` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x59f450` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x59f450` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x59f450` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x59f450` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x59f450` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x59f450` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x59f450` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x59f450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x59f450` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x59f450` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x59f450` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x59f450` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x59f450` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x59f450` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x59f450` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x59f450` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x59f450` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x59f450` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x59f450` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x59f450` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x59f450` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x59f450` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x59f450` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x59f450` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x59f450` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x59f450` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x59f450` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x59f450` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x59f450` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x59f450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x59f450` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x59f450` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x59f454` | **CBRANCH** | `` | `(ram, 0x59f6b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3066 | `0x59f454` | **COPY** | `(unique, 0x100016c4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 3067 | `0x59f454` | **COPY** | `(unique, 0x10001820, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3068 | `0x59f458` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x59f458` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x59f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x59f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x59f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x59f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x59f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x59f458` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x59f458` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x59f45c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3117 | `0x59f45c` | **CBRANCH** | `` | `(ram, 0x59f464, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3118 | `0x59f45c` | **COPY** | `(unique, 0x10001694, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 3119 | `0x59f460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3120 | `0x59f460` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x59f460` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x59f460` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x59f460` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x59f460` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x59f460` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x59f460` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x59f460` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x59f460` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x59f460` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x59f460` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x59f460` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x59f460` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x59f460` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x59f460` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x59f460` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x59f460` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x59f460` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x59f460` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x59f460` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x59f460` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x59f460` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x59f460` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x59f460` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x59f460` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x59f460` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x59f460` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x59f460` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x59f460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x59f460` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x59f460` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x59f464` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001694, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x59f464` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x59f464` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x59f464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x59f464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x59f464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x59f464` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x59f464` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x59f464` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x59f464` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x59f468` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3218 | `0x59f468` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x59f468` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x59f468` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x59f468` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x59f468` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x59f468` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x59f468` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x59f468` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x59f468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x59f468` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x59f468` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x59f468` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x59f468` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x59f468` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x59f468` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x59f468` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x59f468` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x59f468` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x59f468` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x59f468` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x59f468` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x59f468` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x59f468` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x59f468` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x59f468` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x59f468` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x59f468` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x59f468` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x59f468` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x59f468` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x59f468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x59f468` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x59f468` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x59f46c` | **CBRANCH** | `` | `(ram, 0x59f6b8, 1), (unique, 0x1000052b, 1)` | Conditional branch based on boolean condition |
| 3269 | `0x59f46c` | **BOOL_NEGATE** | `(unique, 0x1000052b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3270 | `0x59f46c` | **COPY** | `(unique, 0x100016cc, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 3271 | `0x59f46c` | **COPY** | `(unique, 0x10001824, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3272 | `0x59f474` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3273 | `0x59f474` | **CBRANCH** | `` | `(ram, 0x59f47c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3274 | `0x59f474` | **COPY** | `(unique, 0x1000168c, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 3275 | `0x59f478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3276 | `0x59f478` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x59f478` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x59f478` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x59f478` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x59f478` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x59f478` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x59f478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x59f478` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x59f478` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x59f478` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x59f478` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x59f478` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x59f478` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x59f478` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x59f478` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x59f478` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x59f478` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x59f478` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x59f478` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x59f478` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x59f478` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x59f478` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x59f478` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x59f478` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x59f478` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x59f478` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x59f478` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x59f478` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x59f478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x59f478` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x59f478` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x59f47c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000168c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x59f47c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x59f47c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x59f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x59f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x59f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x59f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x59f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x59f47c` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x59f480` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3374 | `0x59f480` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x59f480` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x59f480` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x59f480` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x59f480` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x59f480` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x59f480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x59f480` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x59f480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x59f480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x59f480` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x59f480` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x59f480` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x59f480` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x59f480` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x59f480` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x59f480` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x59f480` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x59f480` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x59f480` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x59f480` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x59f480` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x59f480` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x59f480` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x59f480` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x59f480` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x59f480` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x59f480` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x59f480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x59f480` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x59f480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x59f480` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x59f480` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x59f484` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3425 | `0x59f484` | **CBRANCH** | `` | `(ram, 0x59f4e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3426 | `0x59f484` | **COPY** | `(unique, 0x100016bc, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 3427 | `0x59f484` | **COPY** | `(unique, 0x1000181c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3428 | `0x59f490` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018c5, 8)` | Direct function call |
| 3429 | `0x59f490` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x59f490` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x59f490` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x59f490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x59f490` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x59f490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x59f490` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x59f490` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x59f490` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x59f490` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x59f490` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x59f490` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x59f490` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x59f490` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x59f490` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x59f490` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x59f490` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x59f490` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x59f490` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x59f490` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x59f490` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x59f490` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x59f490` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x59f490` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x59f490` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x59f490` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x59f490` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x59f490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x59f490` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x59f490` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x59f490` | **PTRSUB** | `(unique, 0x100018c5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3477 | `0x59f494` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3478 | `0x59f494` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3479 | `0x59f494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3480 | `0x59f498` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3481 | `0x59f498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x59f49c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3483 | `0x59f49c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x59f49c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x59f49c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x59f49c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x59f49c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x59f49c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x59f49c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x59f49c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x59f49c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x59f49c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x59f49c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x59f49c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x59f49c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x59f49c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x59f49c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x59f49c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x59f49c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x59f49c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x59f49c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x59f4a0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3531 | `0x59f4a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3532 | `0x59f4a4` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3533 | `0x59f4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x59f4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3535 | `0x59f4a8` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3536 | `0x59f4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x59f4ac` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3538 | `0x59f4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3539 | `0x59f4b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3540 | `0x59f4b0` | **CBRANCH** | `` | `(ram, 0x59f4cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3541 | `0x59f4b8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100018cd, 8)` | Direct function call |
| 3542 | `0x59f4b8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x59f4b8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x59f4b8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x59f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x59f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x59f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x59f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x59f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x59f4b8` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x59f4b8` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x59f4b8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x59f4b8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x59f4b8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x59f4b8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x59f4b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x59f4b8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x59f4b8` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x59f4b8` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3590 | `0x59f4bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3591 | `0x59f4bc` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x59f4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a65, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x59f4c0` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x59f4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x59f4c4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3596 | `0x59f4c4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x59f4c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x59f4c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x59f4c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x59f4c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x59f4c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x59f4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x59f4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x59f4c4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x59f4c4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x59f4c4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x59f4c4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x59f4c4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x59f4c4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x59f4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x59f4c4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x59f4c4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x59f4c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3644 | `0x59f4c8` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x59f4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a85, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3646 | `0x59f4cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3647 | `0x59f4cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x59f4cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x59f4cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x59f4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x59f4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x59f4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x59f4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x59f4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x59f4cc` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x59f4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3697 | `0x59f4d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 3698 | `0x59f4d4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x59f4d4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x59f4d4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x59f4d4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x59f4d4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x59f4d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x59f4d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x59f4d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x59f4d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x59f4d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x59f4d4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x59f4d4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x59f4d4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x59f4d4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x59f4d4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x59f4d4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x59f4d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x59f4d4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x59f4d4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x59f4d8` | **COPY** | `(unique, 0x10001744, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 3748 | `0x59f4d8` | **COPY** | `(unique, 0x10001818, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3749 | `0x59f4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3750 | `0x59f4dc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10001744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x59f4dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x59f4dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001814, 4), (unique, 0x10001818, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x59f4dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x59f4dc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x59f4dc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x59f4dc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x59f4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x59f4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x59f4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x59f4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x59f4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x59f4dc` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x59f4dc` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x59f4dc` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x59f4dc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x59f4dc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x59f4dc` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x59f4dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x59f4dc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x59f4dc` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x59f4dc` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x59f4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 3843 | `0x59f4e0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x59f4e0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3845 | `0x59f4e0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x59f4e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x59f4e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x59f4e0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x59f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x59f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x59f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x59f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x59f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x59f4e0` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x59f4e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100016b4, 8), (unique, 0x100016bc, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x59f4e4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x59f4e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x59f4e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x1000181c, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x59f4e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x59f4e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4), (ram, 0xcbb740, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4), (ram, 0xcbb744, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4), (ram, 0xcbb750, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x59f4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x59f4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x59f4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x59f4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x59f4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4), (ram, 0x985424, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4), (ram, 0x985428, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1), (ram, 0xcba910, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1), (ram, 0xcba925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4), (ram, 0xcbb584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4), (ram, 0xcbb588, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x59f4e4` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1), (ram, 0xe2b098, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x59f4e4` | **COPY** | `(unique, 0x10001647, 4)` | `(ram, 0x98551c, 4)` | Direct copy/assignment of a value |
| 3948 | `0x59f4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98551c, 4)` | Store value to memory address |
| 3949 | `0x59f4f4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x59f4f4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x59f4f4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x59f4f4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x59f4f4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x59f4f4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x59f4f4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x59f4f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x59f4f4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x59f4f4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x59f4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3990 | `0x59f4f4` | **COPY** | `(unique, 0x1000164b, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 3991 | `0x59f4f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 3992 | `0x59f4fc` | **COPY** | `(ram, 0x98551c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3993 | `0x59f508` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3994 | `0x59f508` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(unique, 0x100005a5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3995 | `0x59f508` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d5d, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3996 | `0x59f50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3997 | `0x59f510` | **CBRANCH** | `` | `(ram, 0x59f708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3998 | `0x59f514` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3999 | `0x59f514` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4000 | `0x59f514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 4001 | `0x59f51c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x36, 2)` | Unsigned integer less-than (<) |
| 4002 | `0x59f51c` | **CBRANCH** | `` | `(ram, 0x59f708, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4003 | `0x59f52c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 4004 | `0x59f52c` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 4005 | `0x59f534` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x450008, 8)` | Bitwise AND |
| 4006 | `0x59f538` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4007 | `0x59f538` | **CBRANCH** | `` | `(ram, 0x59f57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4008 | `0x59f53c` | **LOAD** | `(unique, 0x10001911, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4009 | `0x59f53c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001911, 8)` | Type cast without changing bit representation |
| 4010 | `0x59f540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4011 | `0x59f540` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x59f540` | **PTRSUB** | `(unique, 0x10001147, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4013 | `0x59f540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001147, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x59f544` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001919, 1), (const, 0x7, 1)` | Bitwise AND |
| 4015 | `0x59f544` | **CAST** | `(unique, 0x10001919, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4016 | `0x59f548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4017 | `0x59f54c` | **CBRANCH** | `` | `(ram, 0x59f590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4018 | `0x59f550` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4019 | `0x59f550` | **CBRANCH** | `` | `(ram, 0x59f5f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4020 | `0x59f554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 4021 | `0x59f554` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x59f554` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x59f554` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x59f554` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x59f554` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x59f554` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x59f554` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x59f554` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x59f554` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x59f554` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x59f554` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x59f554` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x59f554` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x59f554` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x59f554` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x59f554` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x59f554` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x59f554` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x59f554` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x59f554` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x59f554` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x59f554` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x59f554` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x59f554` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x59f554` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x59f554` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x59f554` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x59f554` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x59f554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x59f554` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x59f554` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x59f558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 4070 | `0x59f55c` | **CBRANCH** | `` | `(ram, 0x59f570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4071 | `0x59f560` | **LOAD** | `(unique, 0x1000191b, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4072 | `0x59f560` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000191b, 8)` | Type cast without changing bit representation |
| 4073 | `0x59f564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 4074 | `0x59f564` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x59f564` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x59f564` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x59f564` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x59f564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x59f564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x59f564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x59f564` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x59f564` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x59f564` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x59f564` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x59f564` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x59f564` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x59f564` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x59f564` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x59f564` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x59f564` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x59f564` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x59f564` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x59f564` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x59f564` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x59f564` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x59f564` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x59f564` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x59f564` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x59f564` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x59f564` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x59f564` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x59f564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x59f564` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x59f564` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x59f568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 4123 | `0x59f56c` | **CBRANCH** | `` | `(ram, 0x59f5f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4124 | `0x59f570` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x59f570` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x59f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x59f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x59f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x59f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x59f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x59f570` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4149 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4155 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x59f570` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x59f570` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4173 | `0x59f574` | **COPY** | `(unique, 0x100005a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4174 | `0x59f578` | **BRANCH** | `` | `(ram, 0x59f634, 1)` | Unconditional jump to target address |
| 4175 | `0x59f57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 4176 | `0x59f580` | **CBRANCH** | `` | `(ram, 0x59f5a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4177 | `0x59f584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x35, 8)` | Integer equality comparison (==) |
| 4178 | `0x59f588` | **CBRANCH** | `` | `(ram, 0x59f5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4179 | `0x59f590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 4180 | `0x59f594` | **CBRANCH** | `` | `(ram, 0x59f5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4181 | `0x59f598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 4182 | `0x59f59c` | **CBRANCH** | `` | `(ram, 0x59f708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4183 | `0x59f5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4184 | `0x59f5a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4185 | `0x59f5a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4186 | `0x59f5a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000191a, 1), (const, 0x7, 1)` | Bitwise AND |
| 4187 | `0x59f5a8` | **CAST** | `(unique, 0x1000191a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4188 | `0x59f5ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4189 | `0x59f5b0` | **CBRANCH** | `` | `(ram, 0x59f708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4190 | `0x59f5c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4191 | `0x59f5c0` | **CBRANCH** | `` | `(ram, 0x59f5c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4192 | `0x59f5c0` | **COPY** | `(unique, 0x100016ac, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 4193 | `0x59f5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4194 | `0x59f5c4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x59f5c4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x59f5c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x59f5c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x59f5c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x59f5c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x59f5c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x59f5c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x59f5c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x59f5c4` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x59f5c4` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x59f5c4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x59f5c4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x59f5c4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x59f5c4` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x59f5c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x59f5c4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x59f5c4` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x59f5c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fa80, 8), (register, 0x4000, 8)` | Direct function call |
| 4243 | `0x59f5c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100016ac, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x59f5c8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x59f5c8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x59f5c8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x59f5c8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x59f5c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x59f5c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x59f5c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x59f5c8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x59f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x59f5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x59f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x59f5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x59f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x59f5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x59f5c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x59f5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x59f5c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x59f5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x59f5c8` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x59f5c8` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x59f5c8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x59f5c8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x59f5c8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x59f5c8` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x59f5c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x59f5c8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x59f5c8` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x59f5c8` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x59f5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4343 | `0x59f5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4344 | `0x59f5d0` | **CBRANCH** | `` | `(ram, 0x59f6e8, 1), (unique, 0x10000ede, 1)` | Conditional branch based on boolean condition |
| 4345 | `0x59f5d0` | **BOOL_NEGATE** | `(unique, 0x10000ede, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4346 | `0x59f5d0` | **COPY** | `(unique, 0x10001880, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 4347 | `0x59f5d0` | **COPY** | `(unique, 0x10001888, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4348 | `0x59f5d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4349 | `0x59f5d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000164b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4350 | `0x59f5d8` | **CBRANCH** | `` | `(ram, 0x59f704, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4351 | `0x59f5dc` | **INT_NOTEQUAL** | `(unique, 0x10000e38, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4352 | `0x59f5dc` | **CBRANCH** | `` | `(ram, 0x59f660, 1), (unique, 0x10000e38, 1)` | Conditional branch based on boolean condition |
| 4353 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e39, 8)` | `(unique, 0x1000054f, 8), (unique, 0x10001880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x59f5dc` | **COPY** | `(unique, 0x10000e41, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4355 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e45, 4)` | `(unique, 0x10000557, 4), (unique, 0x10001888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e49, 4)` | `(unique, 0x1000055b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e4d, 4)` | `(unique, 0x1000055f, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e51, 4)` | `(unique, 0x10000563, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e55, 4)` | `(unique, 0x10000567, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e59, 4)` | `(unique, 0x1000056b, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e5d, 4)` | `(unique, 0x1000056f, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e61, 4)` | `(unique, 0x10000573, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e65, 4)` | `(unique, 0x10000577, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e69, 4)` | `(unique, 0x1000057b, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e6d, 4)` | `(unique, 0x1000057f, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e71, 4)` | `(unique, 0x10000583, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e75, 4)` | `(unique, 0x10000587, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e79, 8)` | `(unique, 0x1000058b, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e81, 4)` | `(unique, 0x10000593, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e85, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e89, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e8d, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e91, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e95, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e99, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000e9a, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea4, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea5, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea6, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea7, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea8, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ea9, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000eaa, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000eab, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000eac, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000eb4, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000eb5, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000eb9, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ebd, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ec1, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ec2, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ec3, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ec7, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ecf, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ed3, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ed4, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000ed8, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000edc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x10000edd, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x59f5dc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x59f5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001647, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4404 | `0x59f5e8` | **CBRANCH** | `` | `(ram, 0x59f6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4405 | `0x59f5ec` | **BRANCH** | `` | `(ram, 0x59f704, 1)` | Unconditional jump to target address |
| 4406 | `0x59f5ec` | **COPY** | `(unique, 0x10000598, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 4407 | `0x59f5f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x59f5f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x59f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x59f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x59f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x59f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x59f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x59f5f0` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x59f5fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4456 | `0x59f5fc` | **CBRANCH** | `` | `(ram, 0x59f604, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4457 | `0x59f5fc` | **COPY** | `(unique, 0x100016a4, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 4458 | `0x59f600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4459 | `0x59f600` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x59f600` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x59f600` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x59f600` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x59f600` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x59f600` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x59f600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x59f600` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x59f600` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x59f600` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x59f600` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x59f600` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x59f600` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x59f600` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x59f600` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x59f600` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x59f600` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x59f600` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x59f600` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x59f600` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x59f600` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x59f600` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x59f600` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x59f600` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x59f600` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x59f600` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x59f600` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x59f600` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x59f600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x59f600` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x59f600` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x59f604` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100016a4, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x59f604` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x59f604` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x59f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x59f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x59f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x59f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x59f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x59f604` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4536 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4538 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4539 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x59f604` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x59f608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4557 | `0x59f608` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x59f608` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x59f608` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x59f608` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x59f608` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x59f608` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x59f608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x59f608` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x59f608` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x59f608` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x59f608` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x59f608` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x59f608` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x59f608` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x59f608` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x59f608` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x59f608` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x59f608` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x59f608` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x59f608` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x59f608` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x59f608` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x59f608` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x59f608` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x59f608` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x59f608` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x59f608` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x59f608` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x59f608` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x59f608` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x59f608` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x59f610` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4606 | `0x59f614` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4607 | `0x59f614` | **CBRANCH** | `` | `(ram, 0x59f624, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4608 | `0x59f614` | **COPY** | `(unique, 0x10001784, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 4609 | `0x59f61c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4610 | `0x59f61c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x59f61c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x59f61c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x59f61c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x59f61c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x59f61c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x59f61c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x59f61c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x59f61c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x59f61c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x59f61c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x59f61c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x59f61c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x59f61c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x59f61c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x59f61c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x59f61c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x59f61c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x59f61c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x59f61c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x59f624` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001784, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x59f624` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x59f624` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x59f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x59f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x59f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x59f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x59f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x59f624` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4698 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4699 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4700 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4703 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4704 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4705 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4706 | `0x59f624` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4707 | `0x59f62c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 4708 | `0x59f62c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x59f62c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x59f62c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x59f62c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x59f62c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x59f62c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x59f62c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x59f62c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x59f62c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x59f62c` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x59f62c` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x59f62c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x59f62c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x59f62c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x59f62c` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x59f62c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x59f62c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x59f62c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x59f62c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x59f62c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x59f634` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x59f634` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x59f634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x59f634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x59f634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x59f634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x59f634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x59f634` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x59f634` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x59f634` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x59f634` | **MULTIEQUAL** | `(unique, 0x100005a2, 1)` | `(unique, 0x100005a4, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x59f640` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4807 | `0x59f640` | **CBRANCH** | `` | `(ram, 0x59f670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4808 | `0x59f644` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b390, 8), (ram, 0xcba8c8, 8)` | Direct function call |
| 4809 | `0x59f644` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x59f644` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x59f644` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x59f644` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x59f644` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x59f644` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x59f644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x59f644` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x59f644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x59f644` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x59f644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x59f644` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x59f644` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x59f644` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x59f644` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x59f644` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x59f644` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x59f644` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x59f644` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x59f644` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x59f644` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x59f644` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x59f644` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x59f644` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x59f644` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x59f644` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x59f644` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x59f644` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x59f644` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x59f644` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x59f644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x59f644` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x59f644` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x59f648` | **COPY** | `(unique, 0x1000184c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 4860 | `0x59f648` | **COPY** | `(unique, 0x10001858, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4861 | `0x59f64c` | **COPY** | `(ram, 0xcba92e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4862 | `0x59f650` | **COPY** | `(ram, 0xcba925, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4863 | `0x59f654` | **COPY** | `(ram, 0xcba910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4864 | `0x59f658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4865 | `0x59f658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4866 | `0x59f664` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4867 | `0x59f668` | **COPY** | `(ram, 0xcba900, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4868 | `0x59f66c` | **BRANCH** | `` | `(ram, 0x59f704, 1)` | Unconditional jump to target address |
| 4869 | `0x59f670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4870 | `0x59f670` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x59f670` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x59f670` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x59f670` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x59f670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x59f670` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x59f670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x59f670` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x59f670` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x59f670` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x59f670` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x59f670` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x59f670` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x59f670` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x59f670` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x59f670` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x59f670` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x59f670` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x59f670` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x59f670` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x59f670` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x59f670` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x59f670` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x59f670` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x59f670` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x59f670` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x59f670` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x59f670` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x59f670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x59f670` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x59f670` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x59f674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b390, 8), (register, 0x4000, 8)` | Direct function call |
| 4919 | `0x59f674` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x59f674` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x59f674` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x59f674` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x59f674` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x59f674` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x59f674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x59f674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x59f674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x59f674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x59f674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x59f674` | **INDIRECT** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x59f674` | **INDIRECT** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x59f674` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x59f674` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x59f674` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x59f674` | **INDIRECT** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x59f674` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x59f674` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x59f674` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x59f674` | **INDIRECT** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x59f674` | **INDIRECT** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x59f674` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x59f674` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x59f674` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x59f674` | **INDIRECT** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x59f674` | **INDIRECT** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x59f674` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x59f674` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x59f674` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x59f674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x59f674` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x59f674` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x59f678` | **CBRANCH** | `` | `(ram, 0x59f64c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4970 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000054f, 8)` | `(unique, 0x10001844, 8), (unique, 0x1000184c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000557, 4)` | `(unique, 0x10001854, 4), (unique, 0x10001858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000055b, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000055f, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000563, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000567, 4)` | `(ram, 0xcbb740, 4), (ram, 0xcbb740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000056b, 4)` | `(ram, 0xcbb744, 4), (ram, 0xcbb744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000056f, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000573, 4)` | `(ram, 0xcbb74c, 4), (ram, 0xcbb74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000577, 4)` | `(ram, 0xcbb750, 4), (ram, 0xcbb750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000057b, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000057f, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000587, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x1000058b, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x59f678` | **MULTIEQUAL** | `(unique, 0x10000593, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x59f678` | **MULTIEQUAL** | `(ram, 0x985424, 4)` | `(ram, 0x985424, 4), (ram, 0x985424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x59f678` | **MULTIEQUAL** | `(ram, 0x985428, 4)` | `(ram, 0x985428, 4), (ram, 0x985428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x59f678` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4989 | `0x59f678` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4990 | `0x59f678` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4991 | `0x59f678` | **MULTIEQUAL** | `(ram, 0x98ebe5, 1)` | `(ram, 0x98ebe5, 1), (ram, 0x98ebe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4993 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4994 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4995 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba8fc, 1)` | `(ram, 0xcba8fc, 1), (ram, 0xcba8fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4996 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4997 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4998 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4999 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba910, 1)` | `(ram, 0xcba910, 1), (ram, 0xcba910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5000 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba925, 1)` | `(ram, 0xcba925, 1), (ram, 0xcba925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5001 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5002 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5003 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5004 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5005 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb584, 4)` | `(ram, 0xcbb584, 4), (ram, 0xcbb584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5006 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb588, 4)` | `(ram, 0xcbb588, 4), (ram, 0xcbb588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5007 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb58c, 4)` | `(ram, 0xcbb58c, 4), (ram, 0xcbb58c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5008 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5009 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb5bc, 4)` | `(ram, 0xcbb5bc, 4), (ram, 0xcbb5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5011 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb5e4, 8)` | `(ram, 0xcbb5e4, 8), (ram, 0xcbb5e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb5ec, 4)` | `(ram, 0xcbb5ec, 4), (ram, 0xcbb5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5013 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5015 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5017 | `0x59f678` | **MULTIEQUAL** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (ram, 0xe2b098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5018 | `0x59f678` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5019 | `0x59f678` | **COPY** | `(unique, 0x10001844, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 5020 | `0x59f678` | **COPY** | `(unique, 0x10001854, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5021 | `0x59f67c` | **CBRANCH** | `` | `(ram, 0x59f6c4, 1), (unique, 0x100005a2, 1)` | Conditional branch based on boolean condition |
| 5022 | `0x59f680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5023 | `0x59f680` | **CBRANCH** | `` | `(ram, 0x59fb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5024 | `0x59f684` | **COPY** | `(ram, 0xcba92e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5025 | `0x59f688` | **COPY** | `(ram, 0xcba925, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5026 | `0x59f68c` | **COPY** | `(ram, 0xcba910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5027 | `0x59f690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5028 | `0x59f690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5029 | `0x59f694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 5030 | `0x59f698` | **CBRANCH** | `` | `(ram, 0x59f704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5031 | `0x59f6a0` | **COPY** | `(ram, 0xcba900, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5032 | `0x59f6a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 5033 | `0x59f6a8` | **BRANCH** | `` | `(ram, 0x59f704, 1)` | Unconditional jump to target address |
| 5034 | `0x59f6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 5035 | `0x59f6ac` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x59f6ac` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x59f6ac` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x59f6ac` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x59f6ac` | **INDIRECT** | `(ram, 0xcbb740, 4)` | `(ram, 0xcbb740, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x59f6ac` | **INDIRECT** | `(ram, 0xcbb744, 4)` | `(ram, 0xcbb744, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x59f6ac` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x59f6ac` | **INDIRECT** | `(ram, 0xcbb74c, 4)` | `(ram, 0xcbb74c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x59f6ac` | **INDIRECT** | `(ram, 0xcbb750, 4)` | `(ram, 0xcbb750, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x59f6ac` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x59f6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x59f6ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x59f6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x59f6ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCam_Process_0x59eebc_2.md)