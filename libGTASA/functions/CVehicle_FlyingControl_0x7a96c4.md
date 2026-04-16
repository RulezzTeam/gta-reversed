_Part 1 of 2_ | [Next part](CVehicle_FlyingControl_0x7a96c4_2.md)

---

# Function: `FlyingControl`

> **Qualified Name:** `CVehicle::FlyingControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a96c4` |
| **Signature** | `void FlyingControl(CVehicle * this, eFlightModel nType, float fYawControl, float fPitchControl, float fRollControl, float fThrottleControl)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1990 |
| **Body Range** | `0x7a96c4` .. `0x7ab5db` |

## Function Metadata

**Comment:**

Vehicle.cpp:3581
DWARF DIE: 11ac4bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlyingControl(CVehicle * this, eFlightModel nType, float fYawControl, float fPitchControl, float fRollControl, float fThrottleControl)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a96c4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FlyingControl(CVehicle * this, eFlightModel nType, float fYawControl, float fPitchControl, float fRollControl, float fThrottleControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetSteeringUpDown @ 0x3275d0 | CPad
 * CALLEE: GetCarGunUpDown @ 0x32be20 | CPad
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetLookLeft @ 0x3289b0 | CPad
 * CALLEE: GetLookRight @ 0x324fc0 | CPad
 * CALLEE: GetCarGunLeftRight @ 0x32c410 | CPad
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: eFlightModel | eFlightModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3581
   DWARF DIE: 11ac4bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlyingControl(CVehicle * this, eFlightModel nType, float
   fYawControl, float fPitchControl, float fRollControl, float fThrottleControl) */

void __thiscall
CVehicle::FlyingControl
          (CVehicle *this,eFlightModel nType,float fYawControl,float fPitchControl,
          float fRollControl,float fThrottleControl)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  bool bVar6;
  bool bVar7;
  int16 iVar8;
  int16 iVar9;
  int16 iVar10;
  CPad *this_00;
  CColModel *pCVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  tFlyingHandlingData *ptVar15;
  CMatrix *pCVar16;
  float fVar17;
  float fVar18;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  CVector CVar39;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector vecForce_07;
  CVector vecForce_08;
  CVector vecForce_09;
  CVector vecOffset;
  CVector vecForce_10;
  CVector vecForce_11;
  CVector vecForce_12;
  CVector vecOffset_00;
  CVector vecForce_13;
  CVector vecForce_14;
  CVector vecForce_15;
  CVector vecForce_16;
  CVector vecForce_17;
  CVector vecForce_18;
  CVector vecForce_19;
  CVector vecForce_20;
  CVector vecForce_21;
  CVector vecForce_22;
  CVector vecForce_23;
  CVector vecForce_24;
  CVector vecForce_25;
  CVector vecForce_26;
  CVector vecOffset_01;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecOffset_06;
  CVector vecOffset_07;
  CVector vecOffset_08;
  CVector vecOffset_09;
  CVector vecOffset_10;
  CVector vecOffset_11;
  CVector vecOffset_12;
  CVector vecOffset_13;
  CVector vecOffset_14;
  CVector vecOffset_15;
  CVector vecOffset_16;
  CVector vecOffset_17;
  CVector vecOffset_18;
  float local_bc;
  CVector local_90;
  float fVar19;
  float fVar23;
  
                    /* Unresolved local var: float LIMIT_RC_PLANE_FORM_LIFT@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fSpeedDampingScale@[???]
                       Unresolved local var: CVector m_vecTurnSpeedTemp@[???]
                       Unresolved local var: float fLimitSpeedVals@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecAirSpeed@[???]
                       Unresolved local var: CVector vecCOM@[???]
                       Unresolved local var: CVector vecSpeedDampForce@[???]
                       Unresolved local var: CVector vecResistance@[???]
                       Unresolved local var: CVector TurnForce@[???]
                       Unresolved local var: CVector TurnOffset@[???] */
  if (this->pFlyingHandling == (tFlyingHandlingData *)0x0) {
    return;
  }
                    /* Begin: inline float GetTimeStep(void) */
  if (CTimer::ms_fTimeStep <= 0.0) {
    return;
  }
  if ((((byte)(this->super_CPhysical).super_CEntity.m_info < 8) && (this->pDriver != (CPed *)0x0))
     && (bVar7 = CPed::IsPlayer(this->pDriver), bVar7)) {
    this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)this->pDriver);
  }
  else {
    this_00 = (CPad *)0x0;
  }
  fVar31 = 0.0;
  fVar33 = 0.0;
  fVar17 = 0.0;
  if (this->VehicleCreatedBy != '\x02') {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar17 = this->pFlyingHandling->fWindMult;
    fVar31 = 0.0 - CWeather::WindDir.super_RwV3d.x * fVar17;
    fVar33 = 0.0 - CWeather::WindDir.super_RwV3d.y * fVar17;
    fVar17 = 0.0 - CWeather::WindDir.super_RwV3d.z * fVar17;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar35 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar36 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar34 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  CVar39 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       &(this->super_CPhysical).m_vecCOM);
  fVar23 = CVar39.super_RwV3d.z;
  fVar19 = CVar39.super_RwV3d.y;
  fVar28 = CVar39.super_RwV3d.x;
  if (FLIGHTMODEL_AUTOGYRO < nType) goto LAB_007ab1ec;
  uVar2 = 1 << (ulong)(nType & 0x1f);
  fVar31 = fVar31 + fVar35;
  fVar33 = fVar33 + fVar36;
  fVar17 = fVar17 + fVar34;
  if ((uVar2 & 0x3a) == 0) {
    if ((uVar2 & 0x144) == 0) {
      if (nType == FLIGHTMODEL_DODO) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float fAngleOfAttack@[???]
                       Unresolved local var: float fRudderForceMag@[???]
                       Unresolved local var: float fTailPlane@[???]
                       Unresolved local var: float fPow@[???]
                       Unresolved local var: CVector vecRudderArm@[???]
                       Unresolved local var: CVector vecRudderForce@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar34 = fVar33 * fVar33 + fVar31 * fVar31 + fVar17 * fVar17;
        fVar18 = SQRT(fVar34);
        fVar35 = (-(fVar17 * pCVar16->zx) - (fVar33 * pCVar16->yx + pCVar16->xx * fVar31)) / fVar18;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar30 = fVar33 * pCVar16->yy + pCVar16->xy * fVar31 + pCVar16->zy * fVar17;
        fVar30 = fVar30 * fVar34 * fVar30;
        fVar34 = (this->m_fSteerAngle * 0.001 + fVar35 * 0.003) * fVar30 *
                 (this->super_CPhysical).m_fTurnMass * CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        vecOffset_01.super_RwV3d.x = pCVar16->xy * -4.0;
        vecOffset_01.super_RwV3d.y = pCVar16->yy * -4.0;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        vecForce.super_RwV3d.x = pCVar16->xx * fVar34;
        vecForce.super_RwV3d.y = pCVar16->yx * fVar34;
        vecForce.super_RwV3d.z = pCVar16->zx * fVar34;
        vecOffset_01.super_RwV3d.z = pCVar16->zy * -4.0;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce,vecOffset_01);
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar34 = fVar35 * 0.2 * fVar30 * (this->super_CPhysical).m_fMass * CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar35 = pCVar16->xx * fVar34;
        fVar36 = pCVar16->yx * fVar34;
        fVar34 = pCVar16->zx * fVar34;
        vecForce_00.super_RwV3d.y = fVar36;
        vecForce_00.super_RwV3d.x = fVar35;
        vecForce_00.super_RwV3d.z = fVar34;
        CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_00);
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecOffset_02.super_RwV3d.x = pCVar16->xz + pCVar16->xz;
        vecOffset_02.super_RwV3d.y = pCVar16->yz + pCVar16->yz;
        vecOffset_02.super_RwV3d.z = pCVar16->zz + pCVar16->zz;
        vecForce_01.super_RwV3d.y = fVar36;
        vecForce_01.super_RwV3d.x = fVar35;
        vecForce_01.super_RwV3d.z = fVar34;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_01,vecOffset_02);
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar34 = pCVar16->xz;
        fVar35 = pCVar16->yz;
        fVar36 = pCVar16->zz;
        fVar18 = (-(fVar17 * fVar36) - (fVar33 * fVar35 + fVar34 * fVar31)) / fVar18;
        if (this_00 == (CPad *)0x0) {
          fVar33 = 0.0;
        }
        else {
          iVar8 = CPad::GetSteeringUpDown(this_00);
          pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar34 = pCVar16->xz;
          fVar35 = pCVar16->yz;
          fVar36 = pCVar16->zz;
          fVar33 = (float)(int)iVar8 * -0.0078125 * 0.001;
        }
                    /* Begin: inline float GetTimeStep(void) */
        fVar33 = fVar30 * (fVar33 + fVar18 * 0.002) * (this->super_CPhysical).m_fTurnMass *
                 CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        vecForce_02.super_RwV3d.x = fVar34 * fVar33;
        vecForce_02.super_RwV3d.y = fVar35 * fVar33;
        vecForce_02.super_RwV3d.z = fVar36 * fVar33;
        vecOffset_03.super_RwV3d.y = vecOffset_01.super_RwV3d.y;
        vecOffset_03.super_RwV3d.x = vecOffset_01.super_RwV3d.x;
        vecOffset_03.super_RwV3d.z = vecOffset_01.super_RwV3d.z;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_02,vecOffset_03);
        fVar17 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        fVar33 = (fVar18 * 3.5 + 0.5) * 0.05 * fVar30 * fVar17 * CTimer::ms_fTimeStep;
        if (((byte)((byte)(this->super_CPhysical).super_CEntity.m_info >> 3 | 8) == 8) &&
           (CTimer::ms_fTimeStep * 0.008 * fVar17 < fVar33)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline float HeightAboveCeiling(CVehicle * this, float Height,
                       eFlightModel nType) */
          pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar16 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar16->tx;
          }
          fVar31 = (pCVar1->m_translate).super_RwV3d.z;
          if ((800.0 <= fVar31) && (0.0 < fVar31 + -800.0)) {
            fVar33 = CTimer::ms_fTimeStep * 0.0072000003 * fVar17;
          }
        }
        pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar17 = pCVar16->xz;
        fVar31 = pCVar16->yz;
        fVar34 = pCVar16->zz;
        fVar35 = fVar33 * fVar17;
        fVar36 = fVar33 * fVar31;
        fVar33 = fVar33 * fVar34;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        vecForce_05.super_RwV3d.y = fVar36;
        vecForce_05.super_RwV3d.x = fVar35;
        vecForce_05.super_RwV3d.z = fVar33;
        CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_05);
        vecForce_06.super_RwV3d.y = fVar36;
        vecForce_06.super_RwV3d.x = fVar35;
        vecForce_06.super_RwV3d.z = fVar33;
        vecOffset_04.super_RwV3d.y = fVar19 + fVar31 * 2.0;
        vecOffset_04.super_RwV3d.x = fVar28 + fVar17 * 2.0;
        vecOffset_04.super_RwV3d.z = fVar23 + fVar34 * 2.0;
        CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_06,vecOffset_04);
                    /* Begin: inline float Pow(float x, float y) */
        fVar33 = powf(0.9,CTimer::ms_fTimeStep);
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y =
             fVar33 * (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
      }
      goto LAB_007ab1ec;
    }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fMoveResistance@[???]
                       Unresolved local var: float fSpeedThroRotor@[???]
                       Unresolved local var: float fThrottleMult@[???]
                       Unresolved local var: float fForceOffset@[???]
                       Unresolved local var: float fSideSlipAngle@[???]
                       Unresolved local var: CVector vecRudderForce@[???] */
    ptVar15 = this->pFlyingHandling;
    fVar34 = powf(ptVar15->fMoveRes,CTimer::ms_fTimeStep);
    fVar35 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar36 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: lexical_block_6_2 - Disjoint
                       Unresolved local var: CVector vecRotorUp@[???]
                       Unresolved local var: float fRotorRotationSpeed@[???] */
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
         fVar34 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar34 * fVar35;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar34 * fVar36;
    if (nType == FLIGHTMODEL_AUTOGYRO) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar34 = fVar33 * pCVar16->yy + pCVar16->xy * fVar31 + pCVar16->zy * fVar17;
      if (fThrottleControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
          fThrottleControl = 0.0;
        }
        else {
          iVar8 = CPad::GetAccelerate(this_00);
          iVar9 = CPad::GetBrake(this_00);
          ptVar15 = this->pFlyingHandling;
          fThrottleControl = (float)((int)iVar8 - (int)iVar9) / 255.0;
        }
      }
      if ((0.0 < fVar34) || (0.0 < fThrottleControl)) {
        fVar34 = fThrottleControl - ptVar15->fThrustFallOff * fVar34;
      }
      else {
        fVar34 = (float)NEON_fminnm(fThrottleControl + ptVar15->fThrustFallOff * -8.0 * fVar34,0);
      }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar34 = ptVar15->fThrust * fVar34;
      fVar35 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_03.super_RwV3d.x = fVar34 * pCVar16->xy * fVar35 * CTimer::ms_fTimeStep;
      vecForce_03.super_RwV3d.y = fVar34 * pCVar16->yy * fVar35 * CTimer::ms_fTimeStep;
      vecForce_03.super_RwV3d.z = fVar34 * pCVar16->zy * fVar35 * CTimer::ms_fTimeStep;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_03);
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x = pCVar16->xz - pCVar16->xy * AUTOGYRO_ROTORTILT_ANGLE;
      local_90.super_RwV3d.y = pCVar16->yz - pCVar16->yy * AUTOGYRO_ROTORTILT_ANGLE;
      local_90.super_RwV3d.z = pCVar16->zz - pCVar16->zy * AUTOGYRO_ROTORTILT_ANGLE;
      CVector::Normalise(&local_90);
      RVar5 = local_90.super_RwV3d.z;
      RVar4 = local_90.super_RwV3d.y;
      RVar3 = local_90.super_RwV3d.x;
      fVar34 = CTimer::ms_fTimeStep;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar35 = fVar33 * local_90.super_RwV3d.y + local_90.super_RwV3d.x * fVar31 +
               local_90.super_RwV3d.z * fVar17;
      if (this->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_6_2_12
                       Unresolved local var: CAutomobile * pThisCar@[???] */
        fVar36 = *(float *)(this[1].m_VehicleAudioEntity.m_EngineSounds + 8);
        if (fVar35 <= -AUTOGYRO_ROTORSPIN_MULTLIMIT) {
          fVar35 = -AUTOGYRO_ROTORSPIN_MULTLIMIT;
        }
        fVar35 = (float)NEON_fminnm(fVar35,0);
        fVar30 = AUTOGYRO_ROTORSPIN_MULT * fVar35 * CTimer::ms_fTimeStep;
                    /* Begin: inline float Pow(float x, float y) */
        fVar18 = powf(AUTOGYRO_ROTORSPIN_DAMP,CTimer::ms_fTimeStep);
        fVar18 = (fVar36 - fVar30) * fVar18;
        *(float *)(this[1].m_VehicleAudioEntity.m_EngineSounds + 8) = fVar18;
        fVar36 = 0.4;
        if ((0.4 < fVar18) || (fVar36 = 0.08, fVar18 < 0.08)) {
          fVar18 = fVar36;
          *(float *)(this[1].m_VehicleAudioEntity.m_EngineSounds + 8) = fVar18;
        }
      }
      else {
        fVar18 = 0.22;
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar36 = (this->super_CPhysical).m_fMass;
      fVar35 = fVar18 * AUTOGYRO_ROTORLIFT_MULT - fVar35 * AUTOGYRO_ROTORLIFT_FALLOFF;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_04.super_RwV3d.x = RVar3 * 0.008 * fVar35 * fVar36 * fVar34;
      vecForce_04.super_RwV3d.y = fVar35 * RVar4 * 0.008 * fVar36 * fVar34;
      vecForce_04.super_RwV3d.z = fVar34 * fVar36 * fVar35 * RVar5 * 0.008;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_04);
    }
    else {
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: CVector vecLift@[???] */
      local_bc = pCVar16->xz;
      fVar34 = pCVar16->yz;
      fVar35 = pCVar16->zz;
      if (((byte)(this->m_nVehicleFlags).field_0x3 >> 4 & 1) == 0) {
        if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x208) {
                    /* Begin: lexical_block_6_3_1
                       Unresolved local var: float fNozzleAngle@[???] */
          fVar36 = (float)NEON_ucvtf((uint)(ushort)this[1].m_VehicleAudioEntity.m_EngineSounds[10].
                                                   EngineSoundType);
          fVar30 = (fVar36 * 1.5707964) / (float)(int)CPlane::HARRIER_NOZZLE_ROTATE_LIMIT;
                    /* Begin: inline float Cos(float f) */
          fVar36 = cosf(fVar30);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar18 = pCVar16->xy;
          fVar27 = pCVar16->yy;
          fVar38 = pCVar16->zy;
                    /* Begin: inline float Sin(float f) */
          fVar30 = sinf(fVar30);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar34 = fVar34 * fVar30 + fVar27 * fVar36;
          local_bc = local_bc * fVar30 + fVar18 * fVar36;
          fVar35 = fVar35 * fVar30 + fVar38 * fVar36;
        }
      }
      else {
                    /* Begin: lexical_block_6_3_2
                       Unresolved local var: float fTempModLift@[???]
                       Begin: inline float ASin(float f) */
        fVar36 = asinf(local_bc);
                    /* Begin: inline float Sin(float f) */
        local_bc = sinf(fVar36 * 4.0);
                    /* Begin: inline float ASin(float f) */
        fVar34 = asinf(fVar34);
                    /* Begin: inline float Sin(float f) */
        fVar34 = sinf(fVar34 * 4.0);
                    /* Begin: inline float ACos(float f) */
        fVar35 = acosf(fVar35);
                    /* Begin: inline float Cos(float f) */
        fVar35 = cosf(fVar35 * 4.0);
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar30 = fVar33 * fVar34 + local_bc * fVar31 + fVar35 * fVar17;
      fVar36 = fVar30 + fVar30;
      if (fVar30 <= 0.0) {
        fVar36 = fVar30;
      }
      if (fThrottleControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
          fThrottleControl = 0.0;
        }
        else {
          iVar8 = CPad::GetAccelerate(this_00);
          iVar9 = CPad::GetBrake(this_00);
          iVar10 = CPad::GetCarGunUpDown(this_00,false,(CAutomobile *)0x0,2500.0,false);
          if (ABS((float)(int)iVar10) <= 1.0) {
            fThrottleControl = (float)((int)iVar8 - (int)iVar9) / 255.0;
          }
          else {
            iVar8 = CPad::GetCarGunUpDown(this_00,false,(CAutomobile *)0x0,2500.0,false);
            fThrottleControl = (float)(int)iVar8 * 0.0078125;
          }
        }
      }
      fVar27 = this->pFlyingHandling->fThrust;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar30 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar18 = 0.5 - (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_07.super_RwV3d.x = CTimer::ms_fTimeStep * fVar30 * fVar18 * 0.0 * 0.008;
      vecForce_07.super_RwV3d.z = CTimer::ms_fTimeStep * fVar30 * fVar18 * 0.008;
      vecForce_07.super_RwV3d.y = vecForce_07.super_RwV3d.x;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_07);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar16->tx;
      }
      fVar30 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float HeightAboveCeiling(CVehicle * this, float Height,
                       eFlightModel nType) */
      fVar36 = (fVar27 * fThrottleControl + 0.45) - this->pFlyingHandling->fThrustFallOff * fVar36;
      if (nType - FLIGHTMODEL_RCPLANE < 2) {
        if (500.0 <= fVar30) {
          if (fVar30 < 950.0) {
            fVar18 = -500.0;
            goto LAB_007aa188;
          }
          if (1500.0 <= fVar30) {
            fVar18 = fVar30 + -1000.0 + 500.0;
            goto LAB_007aa18c;
          }
        }
      }
      else if (800.0 <= fVar30) {
        fVar18 = -800.0;
LAB_007aa188:
        fVar18 = fVar30 + fVar18;
LAB_007aa18c:
        if (0.0 < fVar18) {
                    /* Begin: inline float HeightAboveCeiling(CVehicle * this, float Height,
                       eFlightModel nType) */
          if (nType - FLIGHTMODEL_RCPLANE < 2) {
            fVar18 = -1.0;
            if (500.0 <= fVar30) {
              if (fVar30 < 950.0) {
                fVar18 = -500.0;
                goto LAB_007aab14;
              }
              fVar18 = -1.0;
              if (1500.0 <= fVar30) {
                fVar18 = fVar30 + -1000.0 + 500.0;
              }
            }
          }
          else if (800.0 <= fVar30) {
            fVar18 = -800.0;
LAB_007aab14:
            fVar18 = fVar30 + fVar18;
          }
          else {
            fVar18 = -1.0;
          }
          fVar36 = fVar36 * (10.0 / (fVar18 + 10.0));
        }
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar30 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_14.super_RwV3d.x = local_bc * 0.008 * fVar36 * fVar30 * CTimer::ms_fTimeStep;
      vecForce_14.super_RwV3d.y = fVar34 * 0.008 * fVar36 * fVar30 * CTimer::ms_fTimeStep;
      vecForce_14.super_RwV3d.z = fVar35 * 0.008 * fVar36 * fVar30 * CTimer::ms_fTimeStep;
      CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_14);
    }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar16->zz <= 0.0) {
                    /* Begin: inline float GetTimeStep(void) */
      fVar34 = this->pFlyingHandling->fFormLiftMult;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      if (0.0 <= pCVar16->zx) {
        fVar34 = -fVar34;
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar34 = this->pFlyingHandling->fAttackLiftMult * fVar34 * (this->super_CPhysical).m_fTurnMass
               * CTimer::ms_fTimeStep;
      vecForce_16.super_RwV3d.z = pCVar16->zz * fVar34;
      vecForce_16.super_RwV3d.x = pCVar16->xz * fVar34;
      vecForce_16.super_RwV3d.y = fVar34 * pCVar16->yz;
      vecOffset_10.super_RwV3d.x = fVar28 + pCVar16->xx;
      vecOffset_10.super_RwV3d.y = fVar19 + pCVar16->yx;
      vecOffset_10.super_RwV3d.z = fVar23 + pCVar16->zx;
      CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_16,vecOffset_10);
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
      fVar30 = this->pFlyingHandling->fFormLiftMult;
      fVar36 = pCVar16->yy;
      fVar34 = pCVar16->zy;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar35 = pCVar16->xy;
      if (0.0 <= fVar34) {
        fVar30 = -fVar30;
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar27 = this->pFlyingHandling->fAttackLiftMult * fVar30 * (this->super_CPhysical).m_fTurnMass
               * CTimer::ms_fTimeStep;
      fVar30 = pCVar16->xz * fVar27;
      fVar18 = fVar27 * pCVar16->yz;
      fVar27 = fVar27 * pCVar16->zz;
    }
    else {
                    /* Begin: lexical_block_6_5
                       Unresolved local var: CVector vecTempUp@[???]
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar34 = this->pFlyingHandling->fWindMult;
      local_90.super_RwV3d.x = CWeather::WindDir.super_RwV3d.x * fVar34 + 0.0;
      local_90.super_RwV3d.y = CWeather::WindDir.super_RwV3d.y * fVar34 + 0.0;
      local_90.super_RwV3d.z = CWeather::WindDir.super_RwV3d.z * fVar34 + 1.0;
      CVector::Normalise(&local_90);
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar26 = pCVar16->yx;
      uVar29 = pCVar16->zx;
      fVar36 = this->pFlyingHandling->fFormLiftMult;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar30 = -fVar36;
      fVar35 = (float)uVar26 * local_90.super_RwV3d.y + local_90.super_RwV3d.x * pCVar16->xx +
               (float)uVar29 * local_90.super_RwV3d.z;
      fVar34 = fVar30;
      if (fVar30 <= fVar35) {
        fVar34 = fVar35;
      }
      fVar18 = fVar36;
      if (fVar34 <= fVar36) {
        fVar18 = fVar30;
      }
      bVar7 = true;
      bVar6 = false;
      if (fVar30 <= fVar35) {
        bVar7 = false;
        bVar6 = true;
        if (!NAN(fVar36) && !NAN(fVar34)) {
          bVar7 = fVar36 < fVar34;
          bVar6 = false;
        }
      }
      if (bVar7 == bVar6) {
        fVar18 = fVar35;
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar34 = -(fVar18 * this->pFlyingHandling->fAttackLiftMult *
                 (this->super_CPhysical).m_fTurnMass * CTimer::ms_fTimeStep);
      vecForce_15.super_RwV3d.x = pCVar16->xz * fVar34;
      vecForce_15.super_RwV3d.y = pCVar16->yz * fVar34;
      vecForce_15.super_RwV3d.z = pCVar16->zz * fVar34;
      vecOffset_09.super_RwV3d.x = fVar28 + pCVar16->xx;
      vecOffset_09.super_RwV3d.y = fVar19 + pCVar16->yx;
      vecOffset_09.super_RwV3d.z = fVar23 + pCVar16->zx;
      CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_15,vecOffset_09);
      pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar35 = pCVar16->xy;
      fVar36 = pCVar16->yy;
      fVar27 = this->pFlyingHandling->fFormLiftMult;
      fVar34 = pCVar16->zy;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar38 = -fVar27;
      fVar18 = fVar36 * local_90.super_RwV3d.y + local_90.super_RwV3d.x * fVar35 +
               local_90.super_RwV3d.z * fVar34;
      fVar30 = fVar38;
      if (fVar38 <= fVar18) {
        fVar30 = fVar18;
      }
      fVar20 = fVar27;
      if (fVar30 <= fVar27) {
        fVar20 = fVar38;
      }
      bVar7 = true;
      bVar6 = false;
      if (fVar38 <= fVar18) {
        bVar7 = false;
        bVar6 = true;
        if (!NAN(fVar27) && !NAN(fVar30)) {
          bVar7 = fVar27 < fVar30;
          bVar6 = false;
        }
      }
      if (bVar7 == bVar6) {
        fVar20 = fVar18;
      }
      fVar27 = -(fVar20 * this->pFlyingHandling->fAttackLiftMult *
                 (this->super_CPhysical).m_fTurnMass * CTimer::ms_fTimeStep);
      fVar30 = pCVar16->xz * fVar27;
      fVar18 = pCVar16->yz * fVar27;
      fVar27 = pCVar16->zz * fVar27;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    }
    vecOffset_11.super_RwV3d.y = fVar19 + fVar36;
    vecOffset_11.super_RwV3d.x = fVar28 + fVar35;
    vecOffset_11.super_RwV3d.z = fVar23 + fVar34;
    vecForce_17.super_RwV3d.y = fVar18;
    vecForce_17.super_RwV3d.x = fVar30;
    vecForce_17.super_RwV3d.z = fVar27;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_17,vecOffset_11);
    if (CHeli::bHeliControlsCheat == false) {
      if (fPitchControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
          fPitchControl = 0.0;
        }
        else {
          iVar8 = CPad::GetSteeringUpDown(this_00);
          fPitchControl = (float)(int)iVar8 * 0.0078125;
        }
      }
      if (fRollControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
          fRollControl = 0.0;
        }
        else {
          iVar8 = CPad::GetSteeringLeftRight(this_00);
          fRollControl = (float)-(int)iVar8 * 0.0078125;
        }
      }
      if (fYawControl == -9999.99) {
        if (this_00 == (CPad *)0x0) goto LAB_007aaf30;
                    /* Begin: lexical_block_6_13
                       Unresolved local var: float fCarGun@[???] */
        bVar7 = CPad::GetLookRight(this_00,true);
        bVar6 = CPad::GetLookLeft(this_00,true);
        fVar34 = -1.0;
        if (!bVar6) {
          fVar34 = (float)bVar7;
        }
        iVar8 = CPad::GetCarGunLeftRight(this_00,false,false);
        fYawControl = (float)(int)iVar8 * 0.0078125;
        if (ABS((float)(int)iVar8) <= 1.0) {
          fYawControl = fVar34;
        }
      }
    }
    else {
      if (fPitchControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
          fPitchControl = 0.0;
        }
        else {
          iVar8 = CPad::GetSteeringUpDown(this_00);
          fPitchControl = (float)(int)iVar8 * 0.0078125;
        }
      }
      if (fRollControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
          fRollControl = 0.0;
        }
        else {
          bVar7 = CPad::GetLookLeft(this_00,true);
          fRollControl = (float)bVar7;
        }
      }
      if (fYawControl == -9999.99) {
        if (this_00 == (CPad *)0x0) {
LAB_007aaf30:
          fYawControl = 0.0;
        }
        else {
          bVar7 = CPad::GetLookRight(this_00,true);
          fVar34 = -1.0;
          if (!bVar7) {
            fVar34 = fRollControl;
          }
          fRollControl = fVar34;
          iVar8 = CPad::GetSteeringLeftRight(this_00);
          fYawControl = (float)(int)iVar8 * 0.0078125;
        }
      }
    }
    fVar34 = this->pFlyingHandling->fPitchMult;
    if (((byte)(this->m_nVehicleFlags).field_0x3 >> 4 & 1) != 0) {
                    /* Begin: lexical_block_6_14
                       Unresolved local var: float fTempAngle@[???]
                       Unresolved local var: float fControlRatio@[???] */
      fVar36 = this->pFlyingHandling->fAttackLiftMult;
      fVar35 = asinf(fVar34 / fVar36);
                    /* Begin: inline float Sin(float f) */
      fVar35 = sinf(fVar35 * 0.25);
      fVar35 = (fVar36 * fVar35) / fVar34;
      fRollControl = fRollControl * fVar35;
      fPitchControl = fPitchControl * fVar35;
    }
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar35 = (this->super_CPhysical).m_fTurnMass;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_18.super_RwV3d.x = fPitchControl * pCVar16->xz * fVar34 * fVar35 * CTimer::ms_fTimeStep
    ;
    vecForce_18.super_RwV3d.y = fPitchControl * pCVar16->yz * fVar34 * fVar35 * CTimer::ms_fTimeStep
    ;
    vecForce_18.super_RwV3d.z = fPitchControl * pCVar16->zz * fVar34 * fVar35 * CTimer::ms_fTimeStep
    ;
    vecOffset_12.super_RwV3d.x = fVar28 + pCVar16->xy;
    vecOffset_12.super_RwV3d.y = fVar19 + pCVar16->yy;
    vecOffset_12.super_RwV3d.z = fVar23 + pCVar16->zy;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_18,vecOffset_12);
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar34 = (this->super_CPhysical).m_fTurnMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar35 = this->pFlyingHandling->fRollMult;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_19.super_RwV3d.x = fRollControl * pCVar16->xz * fVar35 * fVar34 * CTimer::ms_fTimeStep;
    vecForce_19.super_RwV3d.y = fRollControl * pCVar16->yz * fVar35 * fVar34 * CTimer::ms_fTimeStep;
    vecForce_19.super_RwV3d.z = fRollControl * pCVar16->zz * fVar35 * fVar34 * CTimer::ms_fTimeStep;
    vecOffset_13.super_RwV3d.x = fVar28 + pCVar16->xx;
    vecOffset_13.super_RwV3d.y = fVar19 + pCVar16->yx;
    vecOffset_13.super_RwV3d.z = fVar23 + pCVar16->zx;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_19,vecOffset_13);
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar34 = pCVar16->zx;
    fVar33 = fVar33 * pCVar16->yx + pCVar16->xx * fVar31;
    fVar35 = fVar33 + fVar34 * fVar17;
    fVar36 = ABS(fVar35);
    fVar31 = (this->super_CPhysical).m_fMass;
    fVar33 = this->pFlyingHandling->fSideSlipMult * (-(fVar17 * fVar34) - fVar33) * fVar36;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_20.super_RwV3d.x = CTimer::ms_fTimeStep * fVar31 * pCVar16->xx * fVar33;
    vecForce_20.super_RwV3d.y = CTimer::ms_fTimeStep * fVar31 * pCVar16->yx * fVar33;
    vecForce_20.super_RwV3d.z = CTimer::ms_fTimeStep * fVar31 * fVar34 * fVar33;
    CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_20);
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar33 = CTimer::ms_fTimeStep *
             (this->super_CPhysical).m_fTurnMass *
             (fYawControl * this->pFlyingHandling->fYawMult -
             fVar36 * this->pFlyingHandling->fYawStabilise * fVar35);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    vecForce_21.super_RwV3d.x = pCVar16->xx * fVar33;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_14.super_RwV3d.x = fVar28 - pCVar16->xy;
    vecOffset_14.super_RwV3d.y = fVar19 - pCVar16->yy;
    vecForce_21.super_RwV3d.y = pCVar16->yx * fVar33;
    vecForce_21.super_RwV3d.z = pCVar16->zx * fVar33;
    vecOffset_14.super_RwV3d.z = fVar23 - pCVar16->zy;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_21,vecOffset_14);
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar33 = (this->super_CPhysical).m_fTurnMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar17 = this->pFlyingHandling->fYawMult;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_22.super_RwV3d.x = fYawControl * pCVar16->xy * fVar17 * fVar33 * CTimer::ms_fTimeStep;
    vecForce_22.super_RwV3d.y = fYawControl * pCVar16->yy * fVar17 * fVar33 * CTimer::ms_fTimeStep;
    vecForce_22.super_RwV3d.z = fYawControl * pCVar16->zy * fVar17 * fVar33 * CTimer::ms_fTimeStep;
    vecOffset_15.super_RwV3d.x = fVar28 + pCVar16->xx;
    vecOffset_15.super_RwV3d.y = fVar19 + pCVar16->yx;
    vecOffset_15.super_RwV3d.z = fVar23 + pCVar16->zx;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_22,vecOffset_15);
    goto LAB_007ab1ec;
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float fJoyTheta@[???]
                       Unresolved local var: float fMaxMag@[???]
                       Unresolved local var: bool bInAir@[???]
                       Unresolved local var: float fForwardSpd@[???]
                       Unresolved local var: float fSideSlipAngle@[???]
                       Unresolved local var: float fRollOffset@[???]
                       Unresolved local var: float fAngleOfAttack@[???]
                       Unresolved local var: float fForwardSpdSqr@[???]
                       Unresolved local var: float fFormLift@[???]
                       Unresolved local var: float fWingForce@[???]
                       Unresolved local var: CVector vecRudderArm@[???]
                       Unresolved local var: CVector vecTailOffset@[???]
                       Unresolved local var: CVector vecThrust@[???]
                       Unresolved local var: CVector vecRudderForce@[???] */
  if (fYawControl == -9999.99) {
    if (this_00 == (CPad *)0x0) {
      fYawControl = 0.0;
    }
    else {
      iVar8 = CPad::GetSteeringLeftRight(this_00);
      fYawControl = (float)(int)iVar8 * 0.0078125;
    }
  }
  if (fPitchControl == -9999.99) {
    if (this_00 == (CPad *)0x0) {
      fPitchControl = 0.0;
    }
    else {
      iVar8 = CPad::GetSteeringUpDown(this_00);
      iVar9 = CPad::GetCarGunUpDown(this_00,false,(CAutomobile *)0x0,2500.0,false);
      if (ABS((float)(int)iVar9) <= 1.0) {
        iVar13 = (int)iVar8;
      }
      else {
        iVar8 = CPad::GetCarGunUpDown(this_00,false,(CAutomobile *)0x0,2500.0,false);
        iVar13 = -(int)iVar8;
      }
      fPitchControl = (float)iVar13 * 0.0078125;
    }
  }
                    /* Begin: inline float ATan2(float y, float x) */
  fVar34 = atan2f(fPitchControl,fYawControl);
  if ((fVar34 <= -0.7853982) || (0.7853982 < fVar34)) {
    if ((0.7853982 < fVar34) && (fVar34 <= 2.3561945)) {
      fVar35 = -1.5707964;
LAB_007aa1d8:
      fVar34 = fVar34 + fVar35;
      goto LAB_007aa1dc;
    }
    if (2.3561945 < fVar34) {
      fVar35 = -3.1415927;
      goto LAB_007aa1d8;
    }
    if (fVar34 <= -2.3561945) {
      fVar35 = 3.1415927;
      goto LAB_007aa1d8;
    }
    fVar35 = 1.0;
    if ((-2.3561945 < fVar34) && (fVar34 < -0.7853982)) {
      fVar35 = 1.5707964;
      goto LAB_007aa1d8;
    }
  }
  else {
LAB_007aa1dc:
                    /* Begin: inline float Cos(float f) */
    fVar35 = cosf(fVar34);
    fVar35 = 1.0 / fVar35;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar18 = pCVar16->xy;
  fVar34 = pCVar16->yy;
  fVar36 = pCVar16->zy;
  pCVar11 = CEntity::GetColModel((CEntity *)this);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar30 = (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  if (nType == FLIGHTMODEL_RCPLANE) {
    fVar27 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar39.super_RwV3d.x = fVar27 * 0.0 * CTimer::ms_fTimeStep;
    CVar39.super_RwV3d.z = fVar27 * 0.004 * CTimer::ms_fTimeStep;
    CVar39.super_RwV3d.y = CVar39.super_RwV3d.x;
    CPhysical::ApplyMoveForce(&this->super_CPhysical,CVar39);
  }
  if (fThrottleControl == -9999.99) {
    if (this_00 == (CPad *)0x0) {
      fThrottleControl = 0.0;
    }
    else {
      iVar8 = CPad::GetAccelerate(this_00);
      iVar9 = CPad::GetBrake(this_00);
      fThrottleControl = (float)((int)iVar8 - (int)iVar9) / 255.0;
    }
  }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  sVar12 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  fVar27 = fVar33 * fVar34 + fVar18 * fVar31 + fVar36 * fVar17;
  if (this->m_baseVehicleType == 0) {
    if ((((sVar12 == 0x21b) ||
         (*(float *)&this[1].m_VehicleAudioEntity.m_EngineSounds[0].SoundPtr != 1.0)) ||
        (*(float *)((long)&this[1].m_VehicleAudioEntity.m_EngineSounds[0].SoundPtr + 4) != 1.0)) ||
       ((*(float *)(this[1].m_VehicleAudioEntity.m_EngineSounds + 1) != 1.0 ||
        (*(float *)&this[1].m_VehicleAudioEntity.m_EngineSounds[1].field_0x4 != 1.0)))) {
      if (0.0 < fThrottleControl) goto LAB_007aa330;
    }
    else {
      sVar14 = sVar12;
      if (((sVar12 != 0x1cc) || (sVar14 = 0x1cc, 0.0 < fThrottleControl)) ||
         ((0.2 < fVar27 || (((uint)(this->super_CPhysical).m_nPhysicalFlags >> 8 & 1) == 0)))) {
        ptVar15 = this->pFlyingHandling;
        fVar38 = ptVar15->fThrust;
        sVar12 = sVar14;
        goto LAB_007aa350;
      }
    }
    fVar38 = 0.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((fThrottleControl < 0.0) &&
       (pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
       uVar21 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       uVar22 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z, uVar24 = pCVar16->yy,
       uVar25 = pCVar16->zy, fVar38 = 0.0,
       (float)uVar24 * (float)uVar21 +
       (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * pCVar16->xy +
       (float)uVar25 * (float)uVar22 < 0.02)) {
      fVar38 = (float)NEON_fminnm(fThrottleControl + fVar27 * -7.76,0);
      fVar38 = fVar38 * this->pFlyingHandling->fThrust;
    }
  }
  else {
LAB_007aa330:
    ptVar15 = this->pFlyingHandling;
    fVar38 = ptVar15->fThrust;
    if (sVar12 == 0x21b) {
      fVar38 = fThrottleControl * fVar38;
    }
    else {
LAB_007aa350:
      fVar38 = fVar38 * 0.5 + fVar38 * 0.5 * fThrottleControl;
    }
    if ((0.0 < fVar27) && (fVar20 = ptVar15->fThrustFallOff, fVar20 < 1.0)) {
      if (0.0 <= fVar20) {
        fVar37 = -0.65;
        fVar20 = fVar27 - fVar20;
      }
      else {
        fVar20 = fVar27 + fVar20;
        fVar37 = -3.0;
      }
      fVar20 = fVar20 * fVar37 * fVar20 + 1.0;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      fVar38 = fVar38 * fVar20;
    }
  }
  if (nType == FLIGHTMODEL_PLANE_GLIDER) {
    fVar20 = 0.1;
LAB_007aa45c:
    fVar38 = fVar38 * fVar20;
  }
  else if (nType == FLIGHTMODEL_PLANE_LOWPOWER) {
    fVar20 = 0.3;
    goto LAB_007aa45c;
  }
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  vecOffset.super_RwV3d.x = fVar18 * fVar30;
  fVar34 = fVar34 * fVar30;
  fVar20 = pCVar16->xy;
  fVar37 = pCVar16->yy;
  fVar18 = pCVar16->zy;
  fVar36 = fVar36 * fVar30;
  if (sVar12 == 0x208) {
                    /* Begin: lexical_block_7_13
                       Unresolved local var: float fNozzleAngle@[???] */
    fVar30 = (float)NEON_ucvtf((uint)(ushort)this[1].m_VehicleAudioEntity.m_EngineSounds[10].
                                             EngineSoundType);
    fVar32 = (fVar30 * 1.5707964) / (float)(int)CPlane::HARRIER_NOZZLE_ROTATE_LIMIT;
                    /* Begin: inline float Cos(float f) */
    fVar30 = cosf(fVar32);
                    /* Begin: inline float Sin(float f) */
    fVar32 = sinf(fVar32);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar20 = fVar32 * pCVar16->xz + fVar30 * fVar20;
    fVar37 = fVar32 * pCVar16->yz + fVar30 * fVar37;
    fVar18 = fVar32 * pCVar16->zz + fVar30 * fVar18;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar30 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  vecForce_08.super_RwV3d.x = fVar38 * fVar20 * 0.008 * fVar30 * CTimer::ms_fTimeStep;
  vecForce_08.super_RwV3d.y = fVar38 * fVar37 * 0.008 * fVar30 * CTimer::ms_fTimeStep;
  vecForce_08.super_RwV3d.z = CTimer::ms_fTimeStep * fVar30 * fVar38 * fVar18 * 0.008;
  CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_08);
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar30 = pCVar16->zx;
  fVar18 = fVar33 * pCVar16->yx + pCVar16->xx * fVar31;
  fVar20 = (this->super_CPhysical).m_fMass;
  fVar18 = this->pFlyingHandling->fSideSlipMult * (-(fVar17 * fVar30) - fVar18) *
           ABS(fVar18 + fVar30 * fVar17);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  vecForce_09.super_RwV3d.x = CTimer::ms_fTimeStep * fVar20 * pCVar16->xx * fVar18;
  vecForce_09.super_RwV3d.y = CTimer::ms_fTimeStep * fVar20 * pCVar16->yx * fVar18;
  vecForce_09.super_RwV3d.z = CTimer::ms_fTimeStep * fVar20 * fVar30 * fVar18;
  CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_09);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar18 = pCVar16->xx;
  fVar37 = pCVar16->yx;
  fVar32 = pCVar16->zx;
  vecOffset.super_RwV3d.y = fVar34;
  vecOffset.super_RwV3d.z = fVar36;
  CVar39 = CPhysical::GetSpeed(&this->super_CPhysical,vecOffset);
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar20 = -(CVar39.super_RwV3d.z * pCVar16->zx) -
           (CVar39.super_RwV3d.y * pCVar16->yx + pCVar16->xx * CVar39.super_RwV3d.x);
  fVar30 = fVar27;
  if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b) {
                    /* Begin: lexical_block_7_29
                       Unresolved local var: float fTempFwdSpd@[???] */
    if (fVar27 <= fVar38) {
      fVar30 = fVar38;
    }
    fVar38 = (float)NEON_fminnm(fVar27,fVar38);
    if (fVar27 <= 0.0) {
      fVar30 = fVar38;
    }
  }
                    /* Begin: inline float Abs(float f) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  vecOffset_05.super_RwV3d.x = fVar28 + vecOffset.super_RwV3d.x;
  vecOffset_05.super_RwV3d.y = fVar19 + fVar34;
  fVar30 = CTimer::ms_fTimeStep *
           (this->super_CPhysical).m_fTurnMass *
           (ABS(fVar20) * this->pFlyingHandling->fYawStabilise * fVar20 +
           fYawControl * fVar35 * this->pFlyingHandling->fYawMult * fVar30);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  vecForce_10.super_RwV3d.y = fVar37 * fVar30;
  vecForce_10.super_RwV3d.x = fVar18 * fVar30;
  vecForce_10.super_RwV3d.z = fVar32 * fVar30;
  vecOffset_05.super_RwV3d.z = fVar23 + fVar36;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_10,vecOffset_05);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar30 = fYawControl * fVar35;
  if (fRollControl != -9999.99) {
    fVar30 = fRollControl;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar30 = CTimer::ms_fTimeStep *
           (this->super_CPhysical).m_fTurnMass * fVar27 * fVar30 * this->pFlyingHandling->fRollMult;
  vecOffset_06.super_RwV3d.x = fVar28 + pCVar16->xz;
  vecOffset_06.super_RwV3d.y = fVar19 + pCVar16->yz;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  vecForce_11.super_RwV3d.x = pCVar16->xx * fVar30;
  vecForce_11.super_RwV3d.y = pCVar16->yx * fVar30;
  vecForce_11.super_RwV3d.z = pCVar16->zx * fVar30;
  vecOffset_06.super_RwV3d.z = fVar23 + pCVar16->zz;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_11,vecOffset_06);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.super_RwV3d.x = 0.0;
  local_90.super_RwV3d.y = 0.0;
  local_90.super_RwV3d.z = 1.0;
  CVar39 = CrossProduct((CVector *)
                        &((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy,
                        &local_90);
  fVar38 = CVar39.super_RwV3d.z;
  fVar18 = CVar39.super_RwV3d.y;
  fVar30 = CVar39.super_RwV3d.x;
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar16->zz <= 0.0) {
    fVar20 = pCVar16->zx;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar30 = -fVar30;
    fVar18 = -fVar18;
    fVar38 = -fVar38;
    if (0.0 < fVar20) goto LAB_007aa758;
LAB_007aa738:
    fVar37 = 1.0;
  }
  else {
    fVar20 = pCVar16->zx;
    if (fVar20 <= 0.0) goto LAB_007aa738;
LAB_007aa758:
    fVar37 = -1.0;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar37 = fVar37 - fVar37 * (fVar18 * pCVar16->yx + pCVar16->xx * fVar30 + fVar20 * fVar38);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  vecOffset_07.super_RwV3d.x = fVar28 + pCVar16->xz;
  vecOffset_07.super_RwV3d.z = fVar23 + pCVar16->zz;
  vecOffset_07.super_RwV3d.y = fVar19 + pCVar16->yz;
  fVar30 = CTimer::ms_fTimeStep *
           (this->super_CPhysical).m_fTurnMass *
           this->pFlyingHandling->fRollStabilise * (fVar37 - fVar37 * ABS(pCVar16->zy)) * 0.5;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  vecForce_12.super_RwV3d.x = pCVar16->xx * fVar30;
  vecForce_12.super_RwV3d.y = pCVar16->yx * fVar30;
  vecForce_12.super_RwV3d.z = fVar20 * fVar30;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_12,vecOffset_07);
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar30 = pCVar16->xz;
  fVar18 = pCVar16->yz;
  fVar38 = pCVar16->zz;
  vecOffset_00.super_RwV3d.y = fVar34;
  vecOffset_00.super_RwV3d.x = vecOffset.super_RwV3d.x;
  vecOffset_00.super_RwV3d.z = fVar36;
  CVar39 = CPhysical::GetSpeed(&this->super_CPhysical,vecOffset_00);
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar34 = CVar39.super_RwV3d.y * pCVar16->yz + pCVar16->xz * CVar39.super_RwV3d.x;
  fVar34 = CTimer::ms_fTimeStep *
           (this->super_CPhysical).m_fTurnMass *
           (ABS(fVar34 + pCVar16->zz * CVar39.super_RwV3d.z) *
            this->pFlyingHandling->fPitchStabilise *
            (-(CVar39.super_RwV3d.z * pCVar16->zz) - fVar34) -
           fVar27 * fPitchControl * fVar35 * this->pFlyingHandling->fPitchMult);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  vecForce_13.super_RwV3d.x = fVar30 * fVar34;
  vecForce_13.super_RwV3d.y = fVar18 * fVar34;
  vecForce_13.super_RwV3d.z = fVar38 * fVar34;
  vecOffset_08.super_RwV3d.y = vecOffset_05.super_RwV3d.y;
  vecOffset_08.super_RwV3d.x = vecOffset_05.super_RwV3d.x;
  vecOffset_08.super_RwV3d.z = fVar23 + fVar36;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_13,vecOffset_08);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar33 = (float)NEON_fminnm((fVar33 * pCVar16->yz + pCVar16->xz * fVar31 + pCVar16->zz * fVar17) /
                              SQRT(fVar33 * fVar33 + fVar31 * fVar31 + fVar17 * fVar17),0x3f800000);
  if (fVar33 <= -1.0) {
    fVar33 = -1.0;
  }
                    /* Begin: inline float ASin(float f) */
  fVar33 = asinf(fVar33);
  iVar13 = this->m_vehicleType;
  if ((fVar33 < -0.7330383) && (iVar13 == 4)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    this[1].m_VehicleAudioEntity.m_CurrentRotorFrequency =
         (float)((int)this[1].m_VehicleAudioEntity.m_CurrentRotorFrequency +
                (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0));
  }
  ptVar15 = this->pFlyingHandling;
  uVar2 = nType - FLIGHTMODEL_RCPLANE;
  fVar27 = fVar27 * fVar27;
  fVar17 = ptVar15->fFormLiftMult;
  if (nType == FLIGHTMODEL_RCPLANE) {
    if (0.004 < fVar27 * fVar17) {
      fVar17 = 0.004 / fVar27;
    }
  }
  else if ((iVar13 == 4) && (*(float *)((long)&this[1].pFlyingHandling + 4) < 1.0)) {
    fVar17 = fVar17 * ptVar15->fGearDownLiftMult;
  }
  fVar31 = (this->super_CPhysical).m_fMass;
  fVar33 = CTimer::ms_fTimeStep * fVar31 * fVar27 * (fVar17 - ptVar15->fAttackLiftMult * fVar33);
  if (fVar31 * CTimer::ms_fTimeStep * 0.008 < fVar33) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar16->tx;
    }
    fVar17 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float HeightAboveCeiling(CVehicle * this, float Height,
                       eFlightModel nType) */
    if (uVar2 < 2) {
      if (500.0 <= fVar17) {
        if (fVar17 < 950.0) {
          fVar34 = -500.0;
          goto LAB_007aa9d4;
        }
        if (1500.0 <= fVar17) {
          fVar34 = fVar17 + -1000.0 + 500.0;
          goto joined_r0x007aa9dc;
        }
      }
    }
    else if (800.0 <= fVar17) {
      fVar34 = -800.0;
LAB_007aa9d4:
      fVar34 = fVar17 + fVar34;
joined_r0x007aa9dc:
      if (0.0 < fVar34) {
                    /* Begin: inline float HeightAboveCeiling(CVehicle * this, float Height,
                       eFlightModel nType) */
        if (uVar2 < 2) {
          fVar33 = -1.0;
          if (500.0 <= fVar17) {
            if (fVar17 < 950.0) {
              fVar33 = -500.0;
              goto LAB_007aaa58;
            }
            fVar33 = -1.0;
            if (1500.0 <= fVar17) {
              fVar33 = fVar17 + -1000.0 + 500.0;
            }
          }
        }
        else {
          fVar33 = -1.0;
          if (800.0 <= fVar17) {
            fVar33 = -800.0;
LAB_007aaa58:
            fVar33 = fVar17 + fVar33;
          }
        }
        fVar34 = 0.0;
        if (0.0 <= fVar33 / -50.0 + 1.0) {
                    /* Begin: inline float HeightAboveCeiling(CVehicle * this, float Height,
                       eFlightModel nType) */
          if (uVar2 < 2) {
            fVar33 = -1.0;
            if (500.0 <= fVar17) {
              if (fVar17 < 950.0) {
                fVar33 = -500.0;
                goto LAB_007ab1bc;
              }
              fVar33 = -1.0;
              if (1500.0 <= fVar17) {
                fVar33 = fVar17 + -1000.0 + 500.0;
              }
            }
          }
          else if (800.0 <= fVar17) {
            fVar33 = -800.0;
LAB_007ab1bc:
            fVar33 = fVar17 + fVar33;
          }
          else {
            fVar33 = -1.0;
          }
          fVar34 = (fVar33 / -50.0) * 0.008 + 0.008;
        }
        fVar33 = fVar34 * CTimer::ms_fTimeStep * fVar31;
      }
    }
  }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  vecForce_23.super_RwV3d.x = fVar33 * pCVar16->xz;
  vecForce_23.super_RwV3d.y = fVar33 * pCVar16->yz;
  vecForce_23.super_RwV3d.z = fVar33 * pCVar16->zz;
  CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_23);
LAB_007ab1ec:
  fVar33 = CTimer::ms_fTimeStep;
  ptVar15 = this->pFlyingHandling;
                    /* Begin: inline float Pow(float x, float y) */
  fVar17 = powf((ptVar15->vecTurnRes).super_RwV3d.x,CTimer::ms_fTimeStep);
                    /* Begin: inline float Pow(float x, float y) */
  fVar31 = powf((ptVar15->vecTurnRes).super_RwV3d.y,fVar33);
                    /* Begin: inline float Pow(float x, float y) */
  fVar33 = powf((ptVar15->vecTurnRes).super_RwV3d.z,fVar33);
  CVar39 = Multiply3x3(&(this->super_CPhysical).m_vecTurnSpeed,
                       (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  fVar36 = CVar39.super_RwV3d.z;
  fVar35 = CVar39.super_RwV3d.y;
  fVar34 = CVar39.super_RwV3d.x;
  if (nType - FLIGHTMODEL_PLANE < 3) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar30 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar27 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar30 = SQRT(fVar30 * fVar30 + fVar18 * fVar18 + fVar27 * fVar27);
    fVar30 = fVar30 + fVar30;
  }
  else if ((nType == FLIGHTMODEL_AUTOGYRO) || (nType == FLIGHTMODEL_HELI)) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar30 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar27 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar30 = SQRT(fVar30 * fVar30 + fVar18 * fVar18 + fVar27 * fVar27) + 1.0;
  }
  else if (nType == FLIGHTMODEL_RCPLANE) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar30 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar27 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar30 = SQRT(fVar30 * fVar30 + fVar18 * fVar18 + fVar27 * fVar27) * 6.0;
  }
  else {
    fVar30 = 1.0;
  }
  ptVar15 = this->pFlyingHandling;
  fVar18 = (ptVar15->vecSpeedRes).super_RwV3d.x;
  local_90.super_RwV3d.x = fVar34;
  local_90.super_RwV3d.y = fVar35;
  local_90.super_RwV3d.z = fVar36;
  if (fVar18 <= 0.0) {
                    /* Begin: inline float Pow(float x, float y) */
    local_90.super_RwV3d.x = powf(fVar17,fVar30);
    local_90.super_RwV3d.x = local_90.super_RwV3d.x * fVar34;
    fVar34 = 0.0;
  }
  else {
    fVar17 = powf(fVar17 / (fVar18 * fVar34 * fVar34 + 1.0),CTimer::ms_fTimeStep);
    fVar34 = fVar34 * fVar17 - fVar34;
  }
  fVar17 = (ptVar15->vecSpeedRes).super_RwV3d.y;
  if (fVar17 <= 0.0) {
                    /* Begin: inline float Pow(float x, float y) */
    local_90.super_RwV3d.y = powf(fVar31,fVar30);
    local_90.super_RwV3d.y = local_90.super_RwV3d.y * fVar35;
    fVar35 = 0.0;
  }
  else {
    fVar17 = powf(fVar31 / (fVar17 * fVar35 * fVar35 + 1.0),CTimer::ms_fTimeStep);
    fVar35 = fVar35 * fVar17 - fVar35;
  }
  fVar17 = (ptVar15->vecSpeedRes).super_RwV3d.z;
  if (fVar17 <= 0.0) {
                    /* Begin: inline float Pow(float x, float y) */
    local_90.super_RwV3d.z = powf(fVar33,fVar30);
    local_90.super_RwV3d.z = local_90.super_RwV3d.z * fVar36;
    fVar36 = 0.0;
  }
  else {
    fVar33 = powf(fVar33 / (fVar17 * fVar36 * fVar36 + 1.0),CTimer::ms_fTimeStep);
    fVar36 = fVar36 * fVar33 - fVar36;
  }
  CVar39 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_90);
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = CVar39.super_RwV3d.x;
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = CVar39.super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar34 = fVar30 * fVar34;
  fVar35 = fVar30 * fVar35;
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = CVar39.super_RwV3d.z;
  if (fVar34 != 0.0) {
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar33 = (this->super_CPhysical).m_fTurnMass;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_24.super_RwV3d.x = -(fVar34 * pCVar16->xy * fVar33);
    vecForce_24.super_RwV3d.y = -(fVar34 * pCVar16->yy * fVar33);
    vecForce_24.super_RwV3d.z = -(fVar34 * pCVar16->zy * fVar33);
    vecOffset_16.super_RwV3d.x = fVar28 + pCVar16->xz;
    vecOffset_16.super_RwV3d.z = fVar23 + pCVar16->zz;
    vecOffset_16.super_RwV3d.y = fVar19 + pCVar16->yz;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_24,vecOffset_16);
  }
  fVar30 = fVar30 * fVar36;
  if (fVar35 != 0.0) {
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar33 = (this->super_CPhysical).m_fTurnMass;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_25.super_RwV3d.x = -(fVar35 * pCVar16->xz * fVar33);
    vecForce_25.super_RwV3d.y = -(fVar35 * pCVar16->yz * fVar33);
    vecForce_25.super_RwV3d.z = -(fVar35 * pCVar16->zz * fVar33);
    vecOffset_17.super_RwV3d.x = fVar28 + pCVar16->xx;
    vecOffset_17.super_RwV3d.y = fVar19 + pCVar16->yx;
    vecOffset_17.super_RwV3d.z = fVar23 + pCVar16->zx;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_25,vecOffset_17);
  }
  if (fVar30 != 0.0) {
    pCVar16 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar33 = (this->super_CPhysical).m_fTurnMass;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecOffset_18.super_RwV3d.y = fVar19 + pCVar16->yy;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecOffset_18.super_RwV3d.x = fVar28 + pCVar16->xy;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_26.super_RwV3d.x = -(fVar30 * pCVar16->xx * fVar33);
    vecForce_26.super_RwV3d.y = -(fVar30 * pCVar16->yx * fVar33);
    vecForce_26.super_RwV3d.z = -(fVar30 * pCVar16->zx * fVar33);
    vecOffset_18.super_RwV3d.z = fVar23 + pCVar16->zy;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_26,vecOffset_18);
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar17 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar33 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar31 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar28 = fVar33 * fVar33 + fVar17 * fVar17 + fVar31 * fVar31;
  if (2.25 < fVar28) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar28 = 1.0 / SQRT(fVar28);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar17 * 1.5 * fVar28;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar33 * 1.5 * fVar28;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar31 * 1.5 * fVar28;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar33 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
  fVar17 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
  fVar31 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
  fVar28 = fVar17 * fVar17 + fVar33 * fVar33 + fVar31 * fVar31;
  if (0.04 < fVar28) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar28 = 1.0 / SQRT(fVar28);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = fVar33 * 0.2 * fVar28;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar17 * 0.2 * fVar28;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar31 * 0.2 * fVar28;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a96f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a96f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7a9700` | **CBRANCH** | `` | `(ram, 0x7ab56c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a9714` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5 | `0x7a9714` | **CBRANCH** | `` | `(ram, 0x7ab56c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a9718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7a9718` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a9718` | **PTRSUB** | `(unique, 0x10001d6f, 8)` | `(unique, 0x10000c3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a9718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d6f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a9724` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002e17, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 11 | `0x7a9724` | **CBRANCH** | `` | `(ram, 0x7a9748, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a9724` | **CAST** | `(unique, 0x10002e17, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x7a9728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7a9728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a972c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7a972c` | **CBRANCH** | `` | `(ram, 0x7a9748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7a9730` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7a9730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7a9730` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a9730` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a9730` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a9730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a9730` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a9730` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a9730` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a9730` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7a9734` | **CBRANCH** | `` | `(ram, 0x7a9748, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a9738` | **LOAD** | `(unique, 0x10002e18, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7a9738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a9738` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002e18, 8)` | Type cast without changing bit representation |
| 37 | `0x7a973c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x7a973c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7a973c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7a973c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7a973c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7a973c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a973c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a973c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a973c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7a973c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7a9744` | **BRANCH** | `` | `(ram, 0x7a974c, 1)` | Unconditional jump to target address |
| 54 | `0x7a9748` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x7a9748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a9748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7a9748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7a9748` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7a974c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7a974c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7a974c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7a974c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7a974c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7a9750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7a9750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7a9754` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7a9758` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7a975c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7a9760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 92 | `0x7a9764` | **CBRANCH** | `` | `(ram, 0x7a9790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7a976c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x7a976c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a9778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7a9778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a9784` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe2172c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x7a9784` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 99 | `0x7a9788` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe21730, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x7a9788` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 101 | `0x7a978c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe21734, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x7a978c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 103 | `0x7a9790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x7a9790` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7a9790` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7a9790` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7a9790` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a9790` | **PTRSUB** | `(unique, 0x10001d7f, 8)` | `(unique, 0x10000c73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a9790` | **PTRSUB** | `(unique, 0x100024f9, 8)` | `(unique, 0x10001d7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7a9790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7a9794` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d8f, 8)` | Load value from memory address |
| 112 | `0x7a9794` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x7a9794` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a9794` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a9794` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a9794` | **PTRSUB** | `(unique, 0x10001d8f, 8)` | `(unique, 0x10000c93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a9794` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c83, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7a9794` | **PTRSUB** | `(unique, 0x10001d9f, 8)` | `(unique, 0x10000c9b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7a9794` | **PTRSUB** | `(unique, 0x10002509, 8)` | `(unique, 0x10001d9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a9794` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002509, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a9798` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7a9798` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7a9798` | **PTRSUB** | `(unique, 0x10001daf, 8)` | `(unique, 0x10000cab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7a9798` | **PTRSUB** | `(unique, 0x10002519, 8)` | `(unique, 0x10001daf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7a9798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002519, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a979c` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7a979c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cbb, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a97a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x7a97a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x7a97a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x7a97a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x7a97a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7a97a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7a97a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7a97a0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7a97a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a97a0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7a97a0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a97a0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a97a0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7a97b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 148 | `0x7a97b4` | **CBRANCH** | `` | `(ram, 0x7ab1ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7a97bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 150 | `0x7a97bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x7a97bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 152 | `0x7a97c4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point addition |
| 153 | `0x7a97c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 154 | `0x7a97cc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x3a, 4)` | Bitwise AND |
| 155 | `0x7a97d0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 156 | `0x7a97d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x7a97d8` | **CBRANCH** | `` | `(ram, 0x7a9880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7a97e0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x144, 4)` | Bitwise AND |
| 159 | `0x7a97e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x7a97e4` | **CBRANCH** | `` | `(ram, 0x7a9930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7a97e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x7a97e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7a97f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x7a97f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7a97f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 166 | `0x7a97f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7a97f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7a97f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7a97f4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7a97f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7a97f4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a97f4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7a97f4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7a97f4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7a97f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc7, 8)` | Load value from memory address |
| 182 | `0x7a97f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x7a97f8` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7a97f8` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7a97f8` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7a97f8` | **PTRSUB** | `(unique, 0x10001dc7, 8)` | `(unique, 0x10000ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7a97f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cdb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7a97f8` | **PTRSUB** | `(unique, 0x10001dd7, 8)` | `(unique, 0x10000cf3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7a97f8` | **PTRSUB** | `(unique, 0x10002529, 8)` | `(unique, 0x10001dd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7a97f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7a97fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x7a97fc` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7a97fc` | **PTRSUB** | `(unique, 0x10001de7, 8)` | `(unique, 0x10000d03, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7a97fc` | **PTRSUB** | `(unique, 0x10002539, 8)` | `(unique, 0x10001de7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7a97fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002539, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a9800` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x7a9800` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a9800` | **PTRSUB** | `(unique, 0x10001df7, 8)` | `(unique, 0x10000d13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a9800` | **PTRSUB** | `(unique, 0x10002549, 8)` | `(unique, 0x10001df7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7a9800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002549, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7a9804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 202 | `0x7a9808` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 203 | `0x7a980c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 204 | `0x7a9810` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 205 | `0x7a9814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e07, 8), (register, 0x5020, 4)` | Store value to memory address |
| 206 | `0x7a9814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 207 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7a9814` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7a9814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7a9814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7a9814` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7a9814` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7a9814` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7a9814` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7a9814` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7a9814` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7a9814` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7a9814` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7a9814` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a9814` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7a9814` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7a9814` | **PTRSUB** | `(unique, 0x10001e07, 8)` | `(unique, 0x10000d33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7a9814` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d23, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7a9814` | **PTRSUB** | `(unique, 0x10001e17, 8)` | `(unique, 0x10000d3b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a9814` | **PTRSUB** | `(unique, 0x10002559, 8)` | `(unique, 0x10001e17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7a9814` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002559, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7a9818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 240 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7a9818` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7a9818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7a9818` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7a9818` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7a9818` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7a9818` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7a9818` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a9818` | **PTRSUB** | `(unique, 0x10001e27, 8)` | `(unique, 0x10000d4b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a9818` | **PTRSUB** | `(unique, 0x10002569, 8)` | `(unique, 0x10001e27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a9818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002569, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a9820` | **CBRANCH** | `` | `(ram, 0x7a9ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7a9824` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 258 | `0x7a9824` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 259 | `0x7a9824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7a9824` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7a9834` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x7a9834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7a9838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 264 | `0x7a983c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 265 | `0x7a983c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x7a9840` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 267 | `0x7a9844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 268 | `0x7a9844` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x7a9848` | **CBRANCH** | `` | `(ram, 0x7a9e30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7a984c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 271 | `0x7a984c` | **CBRANCH** | `` | `(ram, 0x7a9e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7a9854` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 273 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7a9854` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7a9854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7a9854` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7a9854` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7a9854` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7a9854` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7a9858` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 286 | `0x7a9860` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x40a8, 8)` | Direct function call |
| 287 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7a9860` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7a9860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7a9860` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7a9860` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7a9860` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7a9860` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7a986c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x7a986c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7a9870` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 302 | `0x7a9870` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 303 | `0x7a9874` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 304 | `0x7a9878` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 305 | `0x7a987c` | **BRANCH** | `` | `(ram, 0x7a9e30, 1)` | Unconditional jump to target address |
| 306 | `0x7a988c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 307 | `0x7a9890` | **CBRANCH** | `` | `(ram, 0x7a98b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 308 | `0x7a9894` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 309 | `0x7a9894` | **CBRANCH** | `` | `(ram, 0x7a9b68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x7a989c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x40a8, 8)` | Direct function call |
| 311 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7a989c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7a989c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7a989c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7a989c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7a989c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7a989c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x17e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7a98a8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x7a98ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 325 | `0x7a98b0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 326 | `0x7a98b4` | **FLOAT_EQUAL** | `(unique, 0x10001cff, 1)` | `(register, 0x5020, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 327 | `0x7a98b8` | **CBRANCH** | `` | `(ram, 0x7a9b8c, 1), (unique, 0x10001cff, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001cfb, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d00, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d02, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d06, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d0a, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d0e, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d12, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d16, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d1a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d1e, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d1f, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d23, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7a98b8` | **MULTIEQUAL** | `(unique, 0x10001d27, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7a98bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 342 | `0x7a98bc` | **CBRANCH** | `` | `(ram, 0x7a9b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7a98c4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 344 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(unique, 0x10001d00, 2), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(unique, 0x10001d02, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(unique, 0x10001d06, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(unique, 0x10001d0a, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(unique, 0x10001d0e, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(unique, 0x10001d12, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7a98c4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(unique, 0x10001d16, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7a98c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d1a, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7a98c4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(unique, 0x10001d1e, 1), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7a98c4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(unique, 0x10001d1f, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7a98c4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(unique, 0x10001d23, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7a98c4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(unique, 0x10001d27, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7a98f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 357 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7a98f0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7a98f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7a98f0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7a98f0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7a98f0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7a98f0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x182a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7a98f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x7a98f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 371 | `0x7a98fc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 372 | `0x7a9908` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 373 | `0x7a9908` | **CBRANCH** | `` | `(ram, 0x7a9b80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x7a9924` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 375 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7a9924` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7a9924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7a9924` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7a9924` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7a9924` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7a9924` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7a9928` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 388 | `0x7a9928` | **INT_2COMP** | `(unique, 0x100006c6, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 389 | `0x7a992c` | **BRANCH** | `` | `(ram, 0x7a9b84, 1)` | Unconditional jump to target address |
| 390 | `0x7a9930` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 391 | `0x7a9930` | **CBRANCH** | `` | `(ram, 0x7ab1ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 392 | `0x7a9944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x7a9944` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7a9944` | **PTRSUB** | `(unique, 0x10001e37, 8)` | `(unique, 0x10000d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7a9944` | **PTRSUB** | `(unique, 0x10002579, 8)` | `(unique, 0x10001e37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7a9944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002579, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7a994c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x7a994c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7a9950` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x7a9950` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7a9950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d93, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7a9954` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da3, 8)` | Load value from memory address |
| 403 | `0x7a9954` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 404 | `0x7a9954` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7a9954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7a9958` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x7a9958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7a995c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x7a9964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 410 | `0x7a9964` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 411 | `0x7a9968` | **FLOAT_MULT** | `(unique, 0x10000bc1, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 412 | `0x7a996c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 413 | `0x7a9970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 414 | `0x7a9970` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 415 | `0x7a9974` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 416 | `0x7a9974` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 417 | `0x7a9974` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7a9974` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7a9978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 420 | `0x7a9978` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 421 | `0x7a997c` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 422 | `0x7a9980` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 423 | `0x7a9980` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 424 | `0x7a9980` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 425 | `0x7a9988` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point division |
| 426 | `0x7a998c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x7a998c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7a9994` | **FLOAT_ADD** | `(unique, 0x10000bc5, 4)` | `(unique, 0x10000bc1, 4), (unique, 0x10000c0d, 4)` | Floating-point addition |
| 429 | `0x7a9994` | **FLOAT_MULT** | `(unique, 0x10000c0d, 4)` | `(register, 0x5180, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| 430 | `0x7a999c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 431 | `0x7a99a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 432 | `0x7a99a0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x7a99a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 434 | `0x7a99a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 435 | `0x7a99ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 436 | `0x7a99b0` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 437 | `0x7a99b8` | **FLOAT_MULT** | `(unique, 0x10000bc9, 4)` | `(unique, 0x10000bc5, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 438 | `0x7a99bc` | **FLOAT_MULT** | `(unique, 0x10000bcd, 4)` | `(unique, 0x10000bc9, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 439 | `0x7a99c4` | **FLOAT_MULT** | `(unique, 0x10000bd1, 4)` | `(unique, 0x10000bcd, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 440 | `0x7a99d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 441 | `0x7a99d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 442 | `0x7a99dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x10000bd1, 4)` | Floating-point multiplication |
| 443 | `0x7a99e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x10000bd1, 4)` | Floating-point multiplication |
| 444 | `0x7a99e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x10000bd1, 4)` | Floating-point multiplication |
| 445 | `0x7a99e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 446 | `0x7a99f8` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002eee, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 447 | `0x7a99f8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 448 | `0x7a99f8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 449 | `0x7a99f8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 450 | `0x7a99f8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 451 | `0x7a99f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7a99f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7a99f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7a99f8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7a99f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7a99f8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7a99f8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7a99f8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7a99f8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x152b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7a99f8` | **PTRSUB** | `(unique, 0x10002eee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 467 | `0x7a9a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x7a9a00` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7a9a00` | **PTRSUB** | `(unique, 0x10001e4f, 8)` | `(unique, 0x10000dd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7a9a00` | **PTRSUB** | `(unique, 0x10002589, 8)` | `(unique, 0x10001e4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7a9a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002589, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7a9a08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x7a9a08` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7a9a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7a9a10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df3, 8)` | Load value from memory address |
| 476 | `0x7a9a10` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 477 | `0x7a9a10` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7a9a10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7a9a14` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x7a9a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7a9a18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 482 | `0x7a9a1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 483 | `0x7a9a20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 484 | `0x7a9a24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 485 | `0x7a9a28` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 486 | `0x7a9a30` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 487 | `0x7a9a34` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 488 | `0x7a9a48` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002ef6, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 489 | `0x7a9a48` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 490 | `0x7a9a48` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 491 | `0x7a9a48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7a9a48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7a9a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7a9a48` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7a9a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7a9a48` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7a9a48` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7a9a48` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7a9a48` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7a9a48` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 507 | `0x7a9a48` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 508 | `0x7a9a48` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 509 | `0x7a9a48` | **PTRSUB** | `(unique, 0x10002ef6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x7a9a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x7a9a4c` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7a9a4c` | **PTRSUB** | `(unique, 0x10001e67, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7a9a4c` | **PTRSUB** | `(unique, 0x10002599, 8)` | `(unique, 0x10001e67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7a9a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002599, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7a9a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 516 | `0x7a9a54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 517 | `0x7a9a54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7a9a54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7a9a58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x7a9a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7a9a5c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 522 | `0x7a9a60` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 523 | `0x7a9a64` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 524 | `0x7a9a74` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002efe, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 525 | `0x7a9a74` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 526 | `0x7a9a74` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 527 | `0x7a9a74` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 528 | `0x7a9a74` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 529 | `0x7a9a74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7a9a74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7a9a74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7a9a74` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7a9a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7a9a74` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7a9a74` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7a9a74` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7a9a74` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7a9a74` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 545 | `0x7a9a74` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 546 | `0x7a9a74` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 547 | `0x7a9a74` | **PTRSUB** | `(unique, 0x10002efe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x7a9a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x7a9a78` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7a9a78` | **PTRSUB** | `(unique, 0x10001e77, 8)` | `(unique, 0x10000e33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7a9a78` | **PTRSUB** | `(unique, 0x100025a9, 8)` | `(unique, 0x10001e77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7a9a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7a9a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 554 | `0x7a9a7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 555 | `0x7a9a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7a9a7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7a9a80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x7a9a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7a9a84` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 560 | `0x7a9a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 561 | `0x7a9a88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 562 | `0x7a9a8c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 563 | `0x7a9a8c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 564 | `0x7a9a8c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 565 | `0x7a9a90` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point division |
| 566 | `0x7a9a94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 567 | `0x7a9a94` | **CBRANCH** | `` | `(ram, 0x7a9d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7a9a9c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 569 | `0x7a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7a9a9c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7a9a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7a9a9c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7a9a9c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7a9a9c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7a9a9c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7a9aa0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x7a9aa0` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7a9aa0` | **PTRSUB** | `(unique, 0x10001e87, 8)` | `(unique, 0x10000e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7a9aa0` | **PTRSUB** | `(unique, 0x100025b9, 8)` | `(unique, 0x10001e87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x7a9aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7a9ab4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 590 | `0x7a9ab8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 591 | `0x7a9ab8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 592 | `0x7a9ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7a9ab8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7a9abc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x7a9abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7a9ac0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 597 | `0x7a9ac4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0xbc000000, 4)` | Floating-point multiplication |
| 598 | `0x7a9ac8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 599 | `0x7a9acc` | **BRANCH** | `` | `(ram, 0x7a9d28, 1)` | Unconditional jump to target address |
| 600 | `0x7a9ad0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x7a9ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7a9ad8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 603 | `0x7a9ad8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 604 | `0x7a9ad8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7a9ad8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7a9adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 607 | `0x7a9adc` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7a9adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e9b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7a9ae0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 610 | `0x7a9ae0` | **CBRANCH** | `` | `(ram, 0x7a9c00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 611 | `0x7a9ae0` | **INT_RIGHT** | `(unique, 0x100009fc, 1)` | `(unique, 0x10002f28, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 612 | `0x7a9ae0` | **INT_AND** | `(unique, 0x100009fd, 1)` | `(unique, 0x100009fc, 1), (const, 0x1, 1)` | Bitwise AND |
| 613 | `0x7a9ae0` | **CAST** | `(unique, 0x10002f28, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 614 | `0x7a9ae4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 615 | `0x7a9ae4` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7a9ae4` | **PTRSUB** | `(unique, 0x10001e9f, 8)` | `(unique, 0x10000eab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7a9ae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e9f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7a9ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 619 | `0x7a9aec` | **CBRANCH** | `` | `(ram, 0x7a9c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 620 | `0x7a9af4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ed3, 8)` | Load value from memory address |
| 621 | `0x7a9af4` | **PTRADD** | `(unique, 0x10000ebb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x7a9af4` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000ebb, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7a9af4` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7a9af4` | **PTRSUB** | `(unique, 0x10001eaf, 8)` | `(unique, 0x10000ec3, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7a9af4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001eaf, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x7a9b04` | **CALLOTHER** | `(unique, 0x10002f2b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 627 | `0x7a9b04` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(unique, 0x10002f29, 2)` | Zero-extend integer to a larger bit-width |
| 628 | `0x7a9b04` | **CAST** | `(unique, 0x10002f29, 2)` | `(register, 0x5000, 2)` | Type cast without changing bit representation |
| 629 | `0x7a9b04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002f2b, 4)` | Type cast without changing bit representation |
| 630 | `0x7a9b0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 631 | `0x7a9b10` | **INT_SEXT** | `(register, 0x5020, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 632 | `0x7a9b14` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 633 | `0x7a9b18` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 634 | `0x7a9b20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 635 | `0x7a9b20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7a9b20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7a9b20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7a9b20` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7a9b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7a9b20` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7a9b20` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7a9b20` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7a9b20` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7a9b24` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 651 | `0x7a9b24` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 652 | `0x7a9b24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7a9b24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7a9b2c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x7a9b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7a9b38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 657 | `0x7a9b38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7a9b38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7a9b38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7a9b38` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7a9b38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7a9b38` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7a9b38` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7a9b38` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7a9b38` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7a9b40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 673 | `0x7a9b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 674 | `0x7a9b44` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 675 | `0x7a9b48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 676 | `0x7a9b4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 677 | `0x7a9b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 678 | `0x7a9b50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 679 | `0x7a9b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 680 | `0x7a9b54` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 681 | `0x7a9b64` | **BRANCH** | `` | `(ram, 0x7a9c40, 1)` | Unconditional jump to target address |
| 682 | `0x7a9b68` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 683 | `0x7a9b78` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 684 | `0x7a9b7c` | **BRANCH** | `` | `(ram, 0x7a9b8c, 1)` | Unconditional jump to target address |
| 685 | `0x7a9b80` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 686 | `0x7a9b84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 687 | `0x7a9b84` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100006c6, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7a9b84` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7a9b88` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 701 | `0x7a9b8c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(unique, 0x10001d00, 2), (ram, 0x98dc24, 2), (unique, 0x10001d00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(unique, 0x10001d02, 4), (ram, 0x98dd18, 4), (unique, 0x10001d02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(unique, 0x10001d06, 4), (ram, 0x98dd1c, 4), (unique, 0x10001d06, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(unique, 0x10001d0a, 4), (ram, 0x98dd20, 4), (unique, 0x10001d0a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(unique, 0x10001d0e, 4), (ram, 0x98dd24, 4), (unique, 0x10001d0e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(unique, 0x10001d12, 4), (ram, 0x98dd28, 4), (unique, 0x10001d12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(unique, 0x10001d16, 4), (ram, 0x98dd2c, 4), (unique, 0x10001d16, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d1a, 4), (ram, 0xcdc580, 4), (unique, 0x10001d1a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(unique, 0x10001d1e, 1), (ram, 0xdb2fb0, 1), (unique, 0x10001d1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(unique, 0x10001d1f, 4), (ram, 0xe2172c, 4), (unique, 0x10001d1f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(unique, 0x10001d23, 4), (ram, 0xe21730, 4), (unique, 0x10001d23, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7a9b8c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(unique, 0x10001d27, 4), (ram, 0xe21734, 4), (unique, 0x10001d27, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7a9b94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (unique, 0x10001cfb, 4)` | Direct function call |
| 715 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7a9b94` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7a9b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7a9b94` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7a9b94` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7a9b94` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7a9b94` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7a9ba4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than-or-equal |
| 728 | `0x7a9ba4` | **CBRANCH** | `` | `(ram, 0x7a9bb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 729 | `0x7a9bb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 730 | `0x7a9bb4` | **CBRANCH** | `` | `(ram, 0x7aa1dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 731 | `0x7a9bc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 732 | `0x7a9bc4` | **CBRANCH** | `` | `(ram, 0x7a9be4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 733 | `0x7a9bd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x4016cbe4, 4)` | Floating-point less-than-or-equal |
| 734 | `0x7a9bd4` | **CBRANCH** | `` | `(ram, 0x7a9be4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 735 | `0x7a9bdc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| 736 | `0x7a9be0` | **BRANCH** | `` | `(ram, 0x7aa1d8, 1)` | Unconditional jump to target address |
| 737 | `0x7a9bf0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4016cbe4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 738 | `0x7a9bf0` | **CBRANCH** | `` | `(ram, 0x7a9cf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 739 | `0x7a9bf8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0490fdb, 4)` | Direct copy/assignment of a value |
| 740 | `0x7a9bfc` | **BRANCH** | `` | `(ram, 0x7aa1d8, 1)` | Unconditional jump to target address |
| 741 | `0x7a9c04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 742 | `0x7a9c04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7a9c04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7a9c04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7a9c04` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7a9c04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7a9c04` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7a9c04` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7a9c04` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7a9c04` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7a9c0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 758 | `0x7a9c10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 759 | `0x7a9c10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7a9c10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7a9c10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7a9c10` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7a9c10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7a9c10` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7a9c10` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7a9c10` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7a9c10` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x142f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7a9c1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5160, 4)` | Direct function call |
| 775 | `0x7a9c1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7a9c1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7a9c1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7a9c1c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7a9c1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7a9c1c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7a9c1c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7a9c1c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7a9c1c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7a9c20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 791 | `0x7a9c24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 792 | `0x7a9c24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7a9c24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7a9c24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7a9c24` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7a9c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7a9c24` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7a9c24` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7a9c24` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7a9c24` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7a9c30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5120, 4)` | Direct function call |
| 808 | `0x7a9c30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7a9c30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7a9c30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7a9c30` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7a9c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7a9c30` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7a9c30` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7a9c30` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7a9c30` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7a9c34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 824 | `0x7a9c38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 825 | `0x7a9c38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7a9c38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7a9c38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7a9c38` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7a9c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7a9c38` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7a9c38` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7a9c38` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7a9c38` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7a9c40` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7a9c40` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7a9c40` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7a9c50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 859 | `0x7a9c54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 860 | `0x7a9c54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 861 | `0x7a9c5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 862 | `0x7a9c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 863 | `0x7a9c60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 864 | `0x7a9c68` | **CBRANCH** | `` | `(ram, 0x7a9c6c, 1), (unique, 0x10000a6d, 1)` | Conditional branch based on boolean condition |
| 865 | `0x7a9c68` | **FLOAT_LESSEQUAL** | `(unique, 0x10000a6d, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 866 | `0x7a9c68` | **COPY** | `(unique, 0x10002d05, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 867 | `0x7a9c68` | **COPY** | `(unique, 0x10002d09, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 868 | `0x7a9c6c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002d05, 4), (unique, 0x10002d09, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7a9c6c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 870 | `0x7a9c70` | **CBRANCH** | `` | `(ram, 0x7aa0a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 871 | `0x7a9c74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 872 | `0x7a9c74` | **CBRANCH** | `` | `(ram, 0x7aa000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 873 | `0x7a9c7c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 874 | `0x7a9c7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7a9c7c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7a9c7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7a9c7c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7a9c7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7a9c7c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7a9c7c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7a9c7c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7a9c7c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7a9c88` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x40a8, 8)` | Direct function call |
| 890 | `0x7a9c88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7a9c88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7a9c88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7a9c88` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7a9c88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7a9c88` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7a9c88` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7a9c88` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7a9c88` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7a9cac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 906 | `0x7a9cac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7a9cac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7a9cac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7a9cac` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7a9cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7a9cac` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7a9cac` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7a9cac` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7a9cac` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7a9cb0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 922 | `0x7a9cb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 923 | `0x7a9cb8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 924 | `0x7a9cc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 925 | `0x7a9cc4` | **CBRANCH** | `` | `(ram, 0x7aa08c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 926 | `0x7a9cdc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 927 | `0x7a9cdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7a9cdc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7a9cdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7a9cdc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7a9cdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7a9cdc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7a9cdc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7a9cdc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7a9cdc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7a9ce8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 943 | `0x7a9cec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 944 | `0x7a9cf0` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 945 | `0x7a9cf4` | **BRANCH** | `` | `(ram, 0x7aa0a4, 1)` | Unconditional jump to target address |
| 946 | `0x7a9d04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc016cbe4, 4)` | Floating-point less-than-or-equal |
| 947 | `0x7a9d04` | **CBRANCH** | `` | `(ram, 0x7aa1d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 948 | `0x7a9d08` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 949 | `0x7a9d0c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc016cbe4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 950 | `0x7a9d0c` | **CBRANCH** | `` | `(ram, 0x7aa1e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 951 | `0x7a9d10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than |
| 952 | `0x7a9d14` | **CBRANCH** | `` | `(ram, 0x7aa1e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 953 | `0x7a9d1c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 954 | `0x7a9d20` | **BRANCH** | `` | `(ram, 0x7aa1d8, 1)` | Unconditional jump to target address |
| 955 | `0x7a9d24` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 956 | `0x7a9d28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7a9d28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7a9d28` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7a9d28` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7a9d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7a9d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7a9d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7a9d28` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7a9d30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 976 | `0x7a9d30` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x7a9d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef3, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x7a9d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 979 | `0x7a9d3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 980 | `0x7a9d40` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 981 | `0x7a9d44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 982 | `0x7a9d48` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 983 | `0x7a9d4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 984 | `0x7a9d50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 985 | `0x7a9d54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 986 | `0x7a9d64` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002f06, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 987 | `0x7a9d64` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 988 | `0x7a9d64` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 989 | `0x7a9d64` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 990 | `0x7a9d64` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 991 | `0x7a9d64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7a9d64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7a9d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7a9d64` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7a9d64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7a9d64` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7a9d64` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7a9d64` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7a9d64` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7a9d64` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1007 | `0x7a9d64` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1008 | `0x7a9d64` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1009 | `0x7a9d64` | **PTRSUB** | `(unique, 0x10002f06, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1010 | `0x7a9d78` | **FLOAT_ADD** | `(unique, 0x10000c01, 4)` | `(unique, 0x10000c05, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1011 | `0x7a9d78` | **FLOAT_MULT** | `(unique, 0x10000c05, 4)` | `(register, 0x5140, 4), (const, 0x40600000, 4)` | Floating-point multiplication |
| 1012 | `0x7a9d80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1013 | `0x7a9d80` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7a9d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f03, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7a9d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1016 | `0x7a9d8c` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x7a9d8c` | **PTRSUB** | `(unique, 0x10001ecf, 8)` | `(unique, 0x10000f13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7a9d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ecf, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7a9d90` | **FLOAT_MULT** | `(unique, 0x10000bfd, 4)` | `(unique, 0x10000c01, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 1020 | `0x7a9d98` | **FLOAT_MULT** | `(unique, 0x10000be1, 4)` | `(unique, 0x10000bfd, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1021 | `0x7a9da0` | **INT_RIGHT** | `(unique, 0x10000a0a, 1)` | `(unique, 0x10002f0e, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1022 | `0x7a9da0` | **CAST** | `(unique, 0x10002f0e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1023 | `0x7a9da4` | **FLOAT_MULT** | `(unique, 0x10000be5, 4)` | `(unique, 0x10000be1, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1024 | `0x7a9da8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000a0a, 1), (const, 0x8, 1)` | Bitwise OR |
| 1025 | `0x7a9dac` | **FLOAT_MULT** | `(unique, 0x10000be9, 4)` | `(unique, 0x10000be5, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1026 | `0x7a9db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10002f0f, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1027 | `0x7a9db0` | **CAST** | `(unique, 0x10002f0f, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 1028 | `0x7a9db8` | **CBRANCH** | `` | `(ram, 0x7aa008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x7a9dc4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1030 | `0x7a9dcc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1031 | `0x7a9dd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (unique, 0x10000be9, 4)` | Floating-point less-than |
| 1032 | `0x7a9dd4` | **CBRANCH** | `` | `(ram, 0x7aa00c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x7a9dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1034 | `0x7a9dd8` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7a9dd8` | **PTRSUB** | `(unique, 0x10001edf, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x7a9dd8` | **PTRSUB** | `(unique, 0x100025e1, 8)` | `(unique, 0x10001edf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x7a9dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x7a9ddc` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x7a9ddc` | **PTRSUB** | `(unique, 0x10001eef, 8)` | `(unique, 0x10000f33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x7a9ddc` | **PTRSUB** | `(unique, 0x100025f1, 8)` | `(unique, 0x10001eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7a9ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100025f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7a9de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7a9dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1044 | `0x7a9df0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x7a9df0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002cf5, 8), (unique, 0x10002cfd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7a9df0` | **COPY** | `(unique, 0x10002cf5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1047 | `0x7a9df0` | **COPY** | `(unique, 0x10002cfd, 8)` | `(unique, 0x10002f10, 8)` | Direct copy/assignment of a value |
| 1048 | `0x7a9df0` | **CAST** | `(unique, 0x10002f10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1049 | `0x7a9df4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1050 | `0x7a9df4` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7a9df4` | **PTRSUB** | `(unique, 0x10001eff, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x7a9df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001eff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x7a9df8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1054 | `0x7a9dfc` | **CBRANCH** | `` | `(ram, 0x7aa00c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x7a9e08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc4480000, 4)` | Floating-point addition |
| 1056 | `0x7a9e10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1057 | `0x7a9e10` | **CBRANCH** | `` | `(ram, 0x7aa00c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x7a9e1c` | **FLOAT_MULT** | `(unique, 0x10000bf1, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bebedfb, 4)` | Floating-point multiplication |
| 1059 | `0x7a9e20` | **FLOAT_MULT** | `(unique, 0x10000bf5, 4)` | `(unique, 0x10000bf1, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1060 | `0x7a9e28` | **BRANCH** | `` | `(ram, 0x7aa00c, 1)` | Unconditional jump to target address |
| 1061 | `0x7a9e2c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1062 | `0x7a9e30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1063 | `0x7a9e30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1064 | `0x7a9e30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x7a9e30` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x7a9e30` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x7a9e30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7a9e30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7a9e38` | **CBRANCH** | `` | `(ram, 0x7a9e5c, 1), (unique, 0x10000a6e, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x7a9e38` | **FLOAT_LESS** | `(unique, 0x10000a6e, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1082 | `0x7a9e40` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1083 | `0x7a9e40` | **CBRANCH** | `` | `(ram, 0x7a9e5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x7a9e48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| 1085 | `0x7a9e4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1086 | `0x7a9e4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1087 | `0x7a9e54` | **CALLOTHER** | `(unique, 0x10002f47, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1088 | `0x7a9e54` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002f47, 4)` | Type cast without changing bit representation |
| 1089 | `0x7a9e58` | **BRANCH** | `` | `(ram, 0x7a9e60, 1)` | Unconditional jump to target address |
| 1090 | `0x7a9e5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1091 | `0x7a9e5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1092 | `0x7a9e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1093 | `0x7a9e60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7a9e60` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7a9e60` | **PTRSUB** | `(unique, 0x10001f0f, 8)` | `(unique, 0x10000f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x7a9e60` | **PTRSUB** | `(unique, 0x10002609, 8)` | `(unique, 0x10001f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x7a9e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002609, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x7a9e64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1099 | `0x7a9e68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1100 | `0x7a9e68` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x7a9e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x7a9e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1103 | `0x7a9e70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1104 | `0x7a9e70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x7a9e70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x7a9e74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1107 | `0x7a9e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x7a9e78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1109 | `0x7a9e7c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1110 | `0x7a9e80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1111 | `0x7a9e88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1112 | `0x7a9e8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1113 | `0x7a9e90` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1114 | `0x7a9e94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1115 | `0x7a9e98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1116 | `0x7a9e9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1117 | `0x7a9ea0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002f4b, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1118 | `0x7a9ea0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1119 | `0x7a9ea0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1120 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7a9ea0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7a9ea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7a9ea0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7a9ea0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7a9ea0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7a9ea0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7a9ea0` | **PTRSUB** | `(unique, 0x10002f4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1133 | `0x7a9ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1134 | `0x7a9ea8` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x7a9ea8` | **PTRSUB** | `(unique, 0x10001f27, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x7a9ea8` | **PTRSUB** | `(unique, 0x10002619, 8)` | `(unique, 0x10001f27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x7a9ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002619, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x7a9eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7a9eb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1140 | `0x7a9eb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1141 | `0x7a9eb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x7a9eb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x7a9ebc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1144 | `0x7a9ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x7a9ec0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1146 | `0x7a9ec0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1147 | `0x7a9ec0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7a9ec0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x7a9ec4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1150 | `0x7a9ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7a9ec8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x98dd2c, 4)` | Floating-point multiplication |
| 1152 | `0x7a9ec8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1153 | `0x7a9ecc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x98dd2c, 4)` | Floating-point multiplication |
| 1154 | `0x7a9ecc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1155 | `0x7a9ed0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (ram, 0x98dd2c, 4)` | Floating-point multiplication |
| 1156 | `0x7a9ed0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1157 | `0x7a9edc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1158 | `0x7a9edc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7a9edc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7a9edc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7a9edc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7a9edc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7a9edc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7a9edc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7a9edc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7a9edc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7a9edc` | **COPY** | `(unique, 0x10002cc1, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1174 | `0x7a9edc` | **COPY** | `(unique, 0x10002cc9, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1175 | `0x7a9edc` | **COPY** | `(unique, 0x10002ccd, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1176 | `0x7a9edc` | **COPY** | `(unique, 0x10002cd1, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1177 | `0x7a9eec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1178 | `0x7a9eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x7a9ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 1180 | `0x7a9ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1181 | `0x7a9ef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1182 | `0x7a9ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1183 | `0x7a9ef8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1184 | `0x7a9efc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1185 | `0x7a9efc` | **CBRANCH** | `` | `(ram, 0x7a9f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x7a9f08` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e6147ae, 4)` | Direct copy/assignment of a value |
| 1187 | `0x7a9f0c` | **BRANCH** | `` | `(ram, 0x7a9f94, 1)` | Unconditional jump to target address |
| 1188 | `0x7a9f30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f53, 8)` | Load value from memory address |
| 1189 | `0x7a9f30` | **PTRADD** | `(unique, 0x10000ff3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x7a9f30` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10000ff3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x7a9f30` | **PTRSUB** | `(unique, 0x10001f37, 8)` | `(unique, 0x10000ffb, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x7a9f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f37, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x7a9f30` | **CAST** | `(unique, 0x10002f53, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1194 | `0x7a9f3c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0x98dd1c, 4)` | Floating-point negation (unary minus) |
| 1195 | `0x7a9f44` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1196 | `0x7a9f44` | **CBRANCH** | `` | `(ram, 0x7a9f48, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x7a9f44` | **COPY** | `(unique, 0x10002d0d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1198 | `0x7a9f44` | **COPY** | `(unique, 0x10002d11, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1199 | `0x7a9f48` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10002d0d, 4), (unique, 0x10002d11, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7a9f4c` | **CALLOTHER** | `(unique, 0x10002f5b, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1201 | `0x7a9f4c` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10002f5b, 4)` | Type cast without changing bit representation |
| 1202 | `0x7a9f50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98dd18, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1203 | `0x7a9f54` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1204 | `0x7a9f54` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1205 | `0x7a9f5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98dd20, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1206 | `0x7a9f5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7a9f5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7a9f5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7a9f5c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7a9f5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7a9f5c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7a9f5c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7a9f5c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7a9f5c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x101e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7a9f64` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 1222 | `0x7a9f68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1223 | `0x7a9f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f5f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1224 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7a9f6c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7a9f6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7a9f6c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7a9f6c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7a9f6c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7a9f6c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7a9f6c` | **PTRADD** | `(unique, 0x1000100b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x7a9f6c` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(unique, 0x1000100b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x7a9f6c` | **PTRSUB** | `(unique, 0x10001f47, 8)` | `(unique, 0x10001013, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7a9f6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f47, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x7a9f6c` | **CAST** | `(unique, 0x10002f5f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1241 | `0x7a9f74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1242 | `0x7a9f74` | **CBRANCH** | `` | `(ram, 0x7a9f88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x7a9f74` | **COPY** | `(unique, 0x10002d15, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1244 | `0x7a9f7c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| 1245 | `0x7a9f80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point less-than |
| 1246 | `0x7a9f84` | **CBRANCH** | `` | `(ram, 0x7a9f90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x7a9f84` | **COPY** | `(unique, 0x10002d19, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1248 | `0x7a9f88` | **MULTIEQUAL** | `(unique, 0x10002d1d, 4)` | `(unique, 0x10002d15, 4), (unique, 0x10002d19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7a9f88` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10002d1d, 4)` | Direct copy/assignment of a value |
| 1250 | `0x7a9f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f67, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1251 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7a9f8c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7a9f8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7a9f8c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7a9f8c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7a9f8c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7a9f8c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7a9f8c` | **PTRADD** | `(unique, 0x10001023, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x7a9f8c` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(unique, 0x10001023, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x7a9f8c` | **PTRSUB** | `(unique, 0x10001f57, 8)` | `(unique, 0x1000102b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x7a9f8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f57, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x7a9f8c` | **CAST** | `(unique, 0x10002f67, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1268 | `0x7a9f94` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7a9f94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x7a9f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x7a9f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x7a9f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x7a9f94` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x7a9fb4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1286 | `0x7a9fb4` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x7a9fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000103b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x7a9fb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (ram, 0x98dd28, 4)` | Floating-point multiplication |
| 1289 | `0x7a9fbc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10002cc9, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1290 | `0x7a9fc4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10002ccd, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1291 | `0x7a9fc8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10002cd1, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1292 | `0x7a9fcc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (ram, 0x98dd24, 4)` | Floating-point multiplication |
| 1293 | `0x7a9fcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1294 | `0x7a9fd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1295 | `0x7a9fd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1296 | `0x7a9fd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1297 | `0x7a9fdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1298 | `0x7a9fe0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1299 | `0x7a9fe4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1300 | `0x7a9fe8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10002cc1, 4)` | Floating-point multiplication |
| 1301 | `0x7a9fec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10002cc1, 4)` | Floating-point multiplication |
| 1302 | `0x7a9ff0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10002cc1, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1303 | `0x7a9ff4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002f6f, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1304 | `0x7a9ff4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1305 | `0x7a9ff4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1306 | `0x7a9ff4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7a9ff4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7a9ff4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7a9ff4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7a9ff4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7a9ff4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7a9ff4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7a9ff4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7a9ff4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7a9ff4` | **PTRSUB** | `(unique, 0x10002f6f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1322 | `0x7a9ffc` | **BRANCH** | `` | `(ram, 0x7aab6c, 1)` | Unconditional jump to target address |
| 1323 | `0x7aa000` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1324 | `0x7aa004` | **BRANCH** | `` | `(ram, 0x7aa0a4, 1)` | Unconditional jump to target address |
| 1325 | `0x7aa00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1326 | `0x7aa00c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000be9, 4), (unique, 0x10000be9, 4), (unique, 0x10000be9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x7aa00c` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x7aa00c` | **PTRSUB** | `(unique, 0x10001f6f, 8)` | `(unique, 0x1000104b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x7aa00c` | **PTRSUB** | `(unique, 0x10002641, 8)` | `(unique, 0x10001f6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x7aa00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002641, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x7aa018` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1332 | `0x7aa018` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1333 | `0x7aa018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x7aa018` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x7aa01c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1336 | `0x7aa01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x7aa020` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1338 | `0x7aa024` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1339 | `0x7aa028` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1340 | `0x7aa030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1341 | `0x7aa030` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1342 | `0x7aa038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1343 | `0x7aa038` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1344 | `0x7aa03c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1345 | `0x7aa03c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1346 | `0x7aa048` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002f18, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1347 | `0x7aa048` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1348 | `0x7aa048` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1349 | `0x7aa048` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7aa048` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7aa048` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7aa048` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7aa048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7aa048` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7aa048` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7aa048` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7aa048` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7aa048` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1365 | `0x7aa048` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1366 | `0x7aa048` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1367 | `0x7aa048` | **PTRSUB** | `(unique, 0x10002f18, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1368 | `0x7aa068` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002f20, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 1369 | `0x7aa068` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1370 | `0x7aa068` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1371 | `0x7aa068` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1372 | `0x7aa068` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1373 | `0x7aa068` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7aa068` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7aa068` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7aa068` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7aa068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7aa068` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7aa068` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7aa068` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7aa068` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x179a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7aa068` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1389 | `0x7aa068` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1390 | `0x7aa068` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1391 | `0x7aa068` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1392 | `0x7aa068` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1393 | `0x7aa068` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1394 | `0x7aa068` | **PTRSUB** | `(unique, 0x10002f20, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7aa078` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1396 | `0x7aa078` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7aa078` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7aa078` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7aa078` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7aa078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7aa078` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7aa078` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7aa078` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7aa078` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7aa07c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1412 | `0x7aa07c` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x7aa07c` | **PTRSUB** | `(unique, 0x10001f7f, 8)` | `(unique, 0x10001073, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x7aa07c` | **PTRSUB** | `(unique, 0x10002651, 8)` | `(unique, 0x10001f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x7aa07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002651, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x7aa080` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1417 | `0x7aa084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1418 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7aa084` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7aa084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7aa084` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7aa084` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7aa084` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7aa084` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7aa084` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x7aa084` | **PTRSUB** | `(unique, 0x10001f8f, 8)` | `(unique, 0x10001083, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x7aa084` | **PTRSUB** | `(unique, 0x10002661, 8)` | `(unique, 0x10001f8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x7aa084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002661, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x7aa088` | **BRANCH** | `` | `(ram, 0x7ab1ec, 1)` | Unconditional jump to target address |
| 1435 | `0x7aa094` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1436 | `0x7aa098` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1437 | `0x7aa098` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 1438 | `0x7aa09c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 1439 | `0x7aa0a0` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1440 | `0x7aa0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1441 | `0x7aa0a4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x7aa0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x7aa0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x7aa0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x7aa0a4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x7aa0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x7aa0b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1459 | `0x7aa0b0` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x7aa0b0` | **PTRSUB** | `(unique, 0x10001f9f, 8)` | `(unique, 0x1000109b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x7aa0b0` | **PTRSUB** | `(unique, 0x10002671, 8)` | `(unique, 0x10001f9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x7aa0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002671, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x7aa0b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1464 | `0x7aa0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x7aa0c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1466 | `0x7aa0c4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0x3ee66666, 4)` | Floating-point addition |
| 1467 | `0x7aa0c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1468 | `0x7aa0c8` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x7aa0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x7aa0d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1471 | `0x7aa0d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1472 | `0x7aa0dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1473 | `0x7aa0e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1474 | `0x7aa0e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1475 | `0x7aa0e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1476 | `0x7aa0ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1477 | `0x7aa0f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1478 | `0x7aa100` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002f2f, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1479 | `0x7aa100` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1480 | `0x7aa100` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1481 | `0x7aa100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7aa100` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7aa100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7aa100` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7aa100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7aa100` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7aa100` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7aa100` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7aa100` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7aa100` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1497 | `0x7aa100` | **PTRSUB** | `(unique, 0x10002f2f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1498 | `0x7aa104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1499 | `0x7aa104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x7aa108` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1501 | `0x7aa108` | **PTRSUB** | `(unique, 0x100010cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x7aa108` | **PTRSUB** | `(unique, 0x10001fb7, 8)` | `(unique, 0x100010cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x7aa108` | **PTRSUB** | `(unique, 0x10002681, 8)` | `(unique, 0x10001fb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x7aa108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002681, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x7aa10c` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x7aa10c` | **PTRSUB** | `(unique, 0x10001fc7, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x7aa10c` | **PTRSUB** | `(unique, 0x10002691, 8)` | `(unique, 0x10001fc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x7aa10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002691, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x7aa110` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1510 | `0x7aa110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x7aa114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x7aa118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1513 | `0x7aa11c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1514 | `0x7aa11c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002ce5, 8), (unique, 0x10002ced, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x7aa11c` | **COPY** | `(unique, 0x10002ce5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1516 | `0x7aa11c` | **COPY** | `(unique, 0x10002ced, 8)` | `(unique, 0x10002f37, 8)` | Direct copy/assignment of a value |
| 1517 | `0x7aa11c` | **CAST** | `(unique, 0x10002f37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1518 | `0x7aa120` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1519 | `0x7aa120` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x7aa120` | **PTRSUB** | `(unique, 0x10001fd7, 8)` | `(unique, 0x100010fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x7aa120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fd7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x7aa124` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 1523 | `0x7aa12c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1524 | `0x7aa12c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1525 | `0x7aa130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1526 | `0x7aa130` | **CBRANCH** | `` | `(ram, 0x7aa168, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x7aa144` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1528 | `0x7aa148` | **CBRANCH** | `` | `(ram, 0x7aaac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x7aa154` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 1530 | `0x7aa158` | **CBRANCH** | `` | `(ram, 0x7aaab0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1531 | `0x7aa160` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc3fa0000, 4)` | Direct copy/assignment of a value |
| 1532 | `0x7aa164` | **BRANCH** | `` | `(ram, 0x7aa188, 1)` | Unconditional jump to target address |
| 1533 | `0x7aa178` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1534 | `0x7aa17c` | **CBRANCH** | `` | `(ram, 0x7aaac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x7aa184` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc4480000, 4)` | Direct copy/assignment of a value |
| 1536 | `0x7aa188` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1537 | `0x7aa188` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x7aa18c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x7aa194` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1540 | `0x7aa194` | **CBRANCH** | `` | `(ram, 0x7aab28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1541 | `0x7aa19c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1542 | `0x7aa19c` | **CBRANCH** | `` | `(ram, 0x7aaac8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1543 | `0x7aa1a8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1544 | `0x7aa1a8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1545 | `0x7aa1ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1546 | `0x7aa1b0` | **CBRANCH** | `` | `(ram, 0x7aab18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x7aa1b0` | **COPY** | `(unique, 0x10002d21, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1548 | `0x7aa1bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 1549 | `0x7aa1c0` | **CBRANCH** | `` | `(ram, 0x7ab594, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1550 | `0x7aa1c8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc3fa0000, 4)` | Direct copy/assignment of a value |
| 1551 | `0x7aa1cc` | **BRANCH** | `` | `(ram, 0x7aab14, 1)` | Unconditional jump to target address |
| 1552 | `0x7aa1d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 1553 | `0x7aa1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1554 | `0x7aa1d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7aa1dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1556 | `0x7aa1dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7aa1dc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7aa1dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7aa1dc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7aa1dc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7aa1dc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7aa1dc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7aa1e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1570 | `0x7aa1e8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x7aa1e8` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x7aa1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1584 | `0x7aa1f0` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x7aa1f0` | **PTRSUB** | `(unique, 0x10001fe7, 8)` | `(unique, 0x1000110b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7aa1f0` | **PTRSUB** | `(unique, 0x100026a9, 8)` | `(unique, 0x10001fe7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x7aa1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100026a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x7aa200` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1589 | `0x7aa200` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1590 | `0x7aa200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x7aa200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x7aa204` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1593 | `0x7aa204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x7aa208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002e20, 8)` | Direct function call |
| 1595 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7aa208` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7aa208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7aa208` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7aa208` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7aa208` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7aa208` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7aa208` | **CAST** | `(unique, 0x10002e20, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1608 | `0x7aa210` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1609 | `0x7aa210` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x7aa210` | **PTRSUB** | `(unique, 0x10001ff7, 8)` | `(unique, 0x10001133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x7aa210` | **PTRSUB** | `(unique, 0x100026b9, 8)` | `(unique, 0x10001ff7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x7aa210` | **PTRSUB** | `(unique, 0x10002ae5, 8)` | `(unique, 0x100026b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x7aa210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ae5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x7aa214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1615 | `0x7aa21c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1616 | `0x7aa220` | **CBRANCH** | `` | `(ram, 0x7aa254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x7aa224` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1618 | `0x7aa224` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x7aa224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001143, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x7aa238` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1621 | `0x7aa23c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 1622 | `0x7aa240` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1623 | `0x7aa244` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1624 | `0x7aa250` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002e28, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1625 | `0x7aa250` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1626 | `0x7aa250` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1627 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7aa250` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7aa250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7aa250` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7aa250` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7aa250` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7aa250` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7aa250` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1640 | `0x7aa250` | **PTRSUB** | `(unique, 0x10002e28, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1641 | `0x7aa254` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 1642 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x7aa254` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x7aa258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1655 | `0x7aa258` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1656 | `0x7aa260` | **CBRANCH** | `` | `(ram, 0x7aa2a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x7aa264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1658 | `0x7aa264` | **CBRANCH** | `` | `(ram, 0x7aa29c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1659 | `0x7aa270` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1660 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7aa270` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7aa270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7aa270` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7aa270` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7aa270` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7aa270` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7aa274` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1673 | `0x7aa27c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x40a8, 8)` | Direct function call |
| 1674 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7aa27c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7aa27c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7aa27c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7aa27c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7aa27c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7aa27c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7aa288` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1687 | `0x7aa288` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 1688 | `0x7aa28c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 1689 | `0x7aa294` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1690 | `0x7aa298` | **BRANCH** | `` | `(ram, 0x7aa2a0, 1)` | Unconditional jump to target address |
| 1691 | `0x7aa29c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1692 | `0x7aa2a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1693 | `0x7aa2a0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7aa2a0` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7aa2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x7aa2a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1708 | `0x7aa2a4` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x7aa2a4` | **PTRSUB** | `(unique, 0x1000200f, 8)` | `(unique, 0x1000115b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x7aa2a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000200f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x7aa2a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1712 | `0x7aa2a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1713 | `0x7aa2b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1714 | `0x7aa2b4` | **CBRANCH** | `` | `(ram, 0x7aa330, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x7aa2b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 1716 | `0x7aa2bc` | **CBRANCH** | `` | `(ram, 0x7aa328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x7aa2c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e30, 8)` | Load value from memory address |
| 1718 | `0x7aa2c0` | **PTRADD** | `(unique, 0x1000116b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x7aa2c0` | **PTRSUB** | `(unique, 0x10001173, 8)` | `(unique, 0x1000116b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x7aa2c0` | **PTRSUB** | `(unique, 0x1000201f, 8)` | `(unique, 0x10001173, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x7aa2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000201f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x7aa2c0` | **CAST** | `(unique, 0x10002e30, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1723 | `0x7aa2c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1724 | `0x7aa2cc` | **CBRANCH** | `` | `(ram, 0x7aa328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1725 | `0x7aa2d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1726 | `0x7aa2d0` | **PTRADD** | `(unique, 0x10001183, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1727 | `0x7aa2d0` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(unique, 0x10001183, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x7aa2d0` | **PTRSUB** | `(unique, 0x1000202f, 8)` | `(unique, 0x1000118b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x7aa2d0` | **PTRSUB** | `(unique, 0x100026d9, 8)` | `(unique, 0x1000202f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x7aa2d0` | **INT_ADD** | `(unique, 0x10002e40, 8)` | `(unique, 0x10002e38, 8), (const, 0x4, 8)` | Integer addition |
| 1731 | `0x7aa2d0` | **CAST** | `(unique, 0x10002e38, 8)` | `(unique, 0x100026d9, 8)` | Type cast without changing bit representation |
| 1732 | `0x7aa2d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e40, 8)` | Type cast without changing bit representation |
| 1733 | `0x7aa2d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1734 | `0x7aa2d8` | **CBRANCH** | `` | `(ram, 0x7aa328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1735 | `0x7aa2dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e48, 8)` | Load value from memory address |
| 1736 | `0x7aa2dc` | **PTRADD** | `(unique, 0x1000119b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1737 | `0x7aa2dc` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(unique, 0x1000119b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x7aa2dc` | **PTRSUB** | `(unique, 0x1000203f, 8)` | `(unique, 0x100011a3, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x7aa2dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000203f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1740 | `0x7aa2dc` | **CAST** | `(unique, 0x10002e48, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1741 | `0x7aa2e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1742 | `0x7aa2e4` | **CBRANCH** | `` | `(ram, 0x7aa328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1743 | `0x7aa2e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e50, 8)` | Load value from memory address |
| 1744 | `0x7aa2e8` | **PTRADD** | `(unique, 0x100011b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1745 | `0x7aa2e8` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0x100011b3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x7aa2e8` | **PTRSUB** | `(unique, 0x1000204f, 8)` | `(unique, 0x100011bb, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x7aa2e8` | **PTRADD** | `(unique, 0x100026f1, 8)` | `(unique, 0x1000204f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x7aa2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100026f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x7aa2e8` | **CAST** | `(unique, 0x10002e50, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1750 | `0x7aa2ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1751 | `0x7aa2f0` | **CBRANCH** | `` | `(ram, 0x7aa328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x7aa2f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1753 | `0x7aa2f8` | **CBRANCH** | `` | `(ram, 0x7ab178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x7aa2f8` | **COPY** | `(unique, 0x10002e03, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 1755 | `0x7aa300` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1cc, 2)` | Direct copy/assignment of a value |
| 1756 | `0x7aa304` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1757 | `0x7aa304` | **CBRANCH** | `` | `(ram, 0x7ab17c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x7aa304` | **COPY** | `(unique, 0x10002dfd, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 1759 | `0x7aa318` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1760 | `0x7aa318` | **CBRANCH** | `` | `(ram, 0x7ab17c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x7aa318` | **COPY** | `(unique, 0x10002dff, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 1762 | `0x7aa31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1763 | `0x7aa31c` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x7aa31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011cb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x7aa320` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002e58, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1766 | `0x7aa320` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1767 | `0x7aa320` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1768 | `0x7aa320` | **CBRANCH** | `` | `(ram, 0x7aa394, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x7aa320` | **COPY** | `(unique, 0x10002e01, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 1770 | `0x7aa320` | **CAST** | `(unique, 0x10002e58, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1771 | `0x7aa32c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1772 | `0x7aa32c` | **CBRANCH** | `` | `(ram, 0x7aa394, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x7aa330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1774 | `0x7aa330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x7aa334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 1776 | `0x7aa338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1777 | `0x7aa338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x7aa33c` | **CBRANCH** | `` | `(ram, 0x7aa34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1779 | `0x7aa344` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1780 | `0x7aa348` | **BRANCH** | `` | `(ram, 0x7aa35c, 1)` | Unconditional jump to target address |
| 1781 | `0x7aa350` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7aa350` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7aa350` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10002e05, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7aa354` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1785 | `0x7aa358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1786 | `0x7aa358` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1787 | `0x7aa35c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7aa35c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7aa35c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x7aa368` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1791 | `0x7aa368` | **CBRANCH** | `` | `(ram, 0x7aa434, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1792 | `0x7aa368` | **COPY** | `(unique, 0x10002d2d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1793 | `0x7aa36c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1794 | `0x7aa36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x7aa374` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1796 | `0x7aa378` | **CBRANCH** | `` | `(ram, 0x7aa434, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x7aa378` | **COPY** | `(unique, 0x10002d31, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1798 | `0x7aa37c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1799 | `0x7aa380` | **CBRANCH** | `` | `(ram, 0x7aa404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1800 | `0x7aa388` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1801 | `0x7aa38c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 1802 | `0x7aa390` | **BRANCH** | `` | `(ram, 0x7aa414, 1)` | Unconditional jump to target address |
| 1803 | `0x7aa398` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1804 | `0x7aa39c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1805 | `0x7aa39c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1806 | `0x7aa3a0` | **CBRANCH** | `` | `(ram, 0x7aa42c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x7aa3a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1808 | `0x7aa3a4` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x7aa3a4` | **PTRSUB** | `(unique, 0x10002067, 8)` | `(unique, 0x100011f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x7aa3a4` | **PTRSUB** | `(unique, 0x10002701, 8)` | `(unique, 0x10002067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x7aa3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002701, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c69, 8)` | `(unique, 0x10002c61, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c71, 8)` | `(unique, 0x10002c69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c79, 8)` | `(unique, 0x10002c71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c89, 8)` | `(unique, 0x10002c81, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c91, 8)` | `(unique, 0x10002c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x7aa3a8` | **PTRSUB** | `(unique, 0x10002c99, 8)` | `(unique, 0x10002c91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x7aa3a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c79, 8)` | Load value from memory address |
| 1821 | `0x7aa3a8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c99, 8)` | Load value from memory address |
| 1822 | `0x7aa3ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002087, 8)` | Load value from memory address |
| 1823 | `0x7aa3ac` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x7aa3ac` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x7aa3ac` | **PTRSUB** | `(unique, 0x10002087, 8)` | `(unique, 0x10001223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x7aa3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001213, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x7aa3b0` | **PTRSUB** | `(unique, 0x10002ca1, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x7aa3b0` | **PTRSUB** | `(unique, 0x10002ca9, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x7aa3b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ca1, 8)` | Load value from memory address |
| 1830 | `0x7aa3b0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ca9, 8)` | Load value from memory address |
| 1831 | `0x7aa3b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1832 | `0x7aa3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x7aa3c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002e5c, 4), (unique, 0x10002e60, 4)` | Floating-point multiplication |
| 1834 | `0x7aa3c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002e64, 4), (unique, 0x10002e68, 4)` | Floating-point multiplication |
| 1835 | `0x7aa3c0` | **CAST** | `(unique, 0x10002e5c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1836 | `0x7aa3c0` | **CAST** | `(unique, 0x10002e60, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1837 | `0x7aa3c0` | **CAST** | `(unique, 0x10002e64, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1838 | `0x7aa3c0` | **CAST** | `(unique, 0x10002e68, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1839 | `0x7aa3c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1840 | `0x7aa3c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1841 | `0x7aa3cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1842 | `0x7aa3d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than |
| 1843 | `0x7aa3d8` | **CBRANCH** | `` | `(ram, 0x7aa430, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x7aa3d8` | **COPY** | `(unique, 0x10002d39, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1845 | `0x7aa3dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1846 | `0x7aa3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x7aa3ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1848 | `0x7aa3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x7aa3f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0f851ec, 4)` | Floating-point multiplication |
| 1850 | `0x7aa3f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1851 | `0x7aa3f8` | **CALLOTHER** | `(unique, 0x10002e6c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1852 | `0x7aa3f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002e6c, 4)` | Type cast without changing bit representation |
| 1853 | `0x7aa3fc` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1854 | `0x7aa400` | **BRANCH** | `` | `(ram, 0x7aa430, 1)` | Unconditional jump to target address |
| 1855 | `0x7aa40c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf266666, 4)` | Direct copy/assignment of a value |
| 1856 | `0x7aa410` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1857 | `0x7aa414` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1858 | `0x7aa414` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7aa414` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x7aa418` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1861 | `0x7aa418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1862 | `0x7aa420` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1863 | `0x7aa420` | **CBRANCH** | `` | `(ram, 0x7aa424, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x7aa420` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1865 | `0x7aa424` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1866 | `0x7aa424` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x7aa428` | **BRANCH** | `` | `(ram, 0x7aa434, 1)` | Unconditional jump to target address |
| 1868 | `0x7aa428` | **COPY** | `(unique, 0x10002d35, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1869 | `0x7aa434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1870 | `0x7aa434` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10002d2d, 4), (unique, 0x10002d31, 4), (unique, 0x10002d35...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x7aa434` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x7aa43c` | **CBRANCH** | `` | `(ram, 0x7aa454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1873 | `0x7aa440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1874 | `0x7aa444` | **CBRANCH** | `` | `(ram, 0x7aa460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1875 | `0x7aa44c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1876 | `0x7aa450` | **BRANCH** | `` | `(ram, 0x7aa45c, 1)` | Unconditional jump to target address |
| 1877 | `0x7aa458` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1878 | `0x7aa45c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1879 | `0x7aa45c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x7aa460` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1881 | `0x7aa460` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x7aa460` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x7aa460` | **PTRSUB** | `(unique, 0x10002097, 8)` | `(unique, 0x1000124b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x7aa460` | **PTRSUB** | `(unique, 0x10002721, 8)` | `(unique, 0x10002097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x7aa460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002721, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x7aa464` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1887 | `0x7aa46c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1888 | `0x7aa470` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1889 | `0x7aa470` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1890 | `0x7aa470` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x7aa470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x7aa474` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1893 | `0x7aa474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x7aa47c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 1895 | `0x7aa480` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1896 | `0x7aa488` | **CBRANCH** | `` | `(ram, 0x7aa4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1897 | `0x7aa490` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1000128b, 8)` | Load value from memory address |
| 1898 | `0x7aa490` | **PTRADD** | `(unique, 0x10001273, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1899 | `0x7aa490` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(unique, 0x10001273, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x7aa490` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x7aa490` | **PTRSUB** | `(unique, 0x100020a7, 8)` | `(unique, 0x1000127b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x7aa490` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100020a7, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x7aa4a0` | **CALLOTHER** | `(unique, 0x10002e72, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1904 | `0x7aa4a0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(unique, 0x10002e70, 2)` | Zero-extend integer to a larger bit-width |
| 1905 | `0x7aa4a0` | **CAST** | `(unique, 0x10002e70, 2)` | `(register, 0x5000, 2)` | Type cast without changing bit representation |
| 1906 | `0x7aa4a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002e72, 4)` | Type cast without changing bit representation |
| 1907 | `0x7aa4a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 1908 | `0x7aa4ac` | **INT_SEXT** | `(register, 0x5020, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 1909 | `0x7aa4b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1910 | `0x7aa4b4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1911 | `0x7aa4bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 1912 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7aa4bc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7aa4bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7aa4bc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7aa4bc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7aa4bc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7aa4bc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7aa4c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 1925 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7aa4c8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7aa4c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7aa4c8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7aa4c8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7aa4c8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7aa4c8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1b69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7aa4cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1938 | `0x7aa4cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1939 | `0x7aa4cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x7aa4cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x7aa4d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1942 | `0x7aa4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x7aa4d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1944 | `0x7aa4d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1945 | `0x7aa4dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1946 | `0x7aa4e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1947 | `0x7aa4e0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1948 | `0x7aa4e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1949 | `0x7aa4e4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1950 | `0x7aa4e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1951 | `0x7aa4e8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1952 | `0x7aa4ec` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x7aa4ec` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x7aa4ec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x7aa4ec` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x7aa4fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1968 | `0x7aa4fc` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x7aa4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012ab, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x7aa504` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1971 | `0x7aa508` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1972 | `0x7aa510` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1973 | `0x7aa514` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1974 | `0x7aa518` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1975 | `0x7aa51c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1976 | `0x7aa520` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1977 | `0x7aa524` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1978 | `0x7aa528` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1979 | `0x7aa52c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001cfb, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1980 | `0x7aa534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1981 | `0x7aa538` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1982 | `0x7aa53c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1983 | `0x7aa544` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002e76, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1984 | `0x7aa544` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1985 | `0x7aa544` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1986 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7aa544` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7aa544` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7aa544` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7aa544` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7aa544` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7aa544` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1bf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7aa544` | **PTRSUB** | `(unique, 0x10002e76, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1999 | `0x7aa548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2000 | `0x7aa548` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x7aa548` | **PTRSUB** | `(unique, 0x100020bf, 8)` | `(unique, 0x100012bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x7aa548` | **PTRSUB** | `(unique, 0x10002739, 8)` | `(unique, 0x100020bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x7aa548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002739, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x7aa54c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2005 | `0x7aa54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x7aa558` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d3, 8)` | Load value from memory address |
| 2007 | `0x7aa558` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2008 | `0x7aa558` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x7aa558` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x7aa55c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2011 | `0x7aa55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x7aa560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2013 | `0x7aa560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x7aa568` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2015 | `0x7aa56c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2016 | `0x7aa56c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2017 | `0x7aa570` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2018 | `0x7aa570` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 2019 | `0x7aa570` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2020 | `0x7aa574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2021 | `0x7aa574` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2022 | `0x7aa578` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2023 | `0x7aa57c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2024 | `0x7aa57c` | **PTRSUB** | `(unique, 0x100012f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x7aa57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x7aa580` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 2027 | `0x7aa584` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2028 | `0x7aa58c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2029 | `0x7aa590` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2030 | `0x7aa594` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2031 | `0x7aa598` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2032 | `0x7aa59c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2033 | `0x7aa5a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2034 | `0x7aa5a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2035 | `0x7aa5a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2036 | `0x7aa5ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2037 | `0x7aa5b4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002e7e, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2038 | `0x7aa5b4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2039 | `0x7aa5b4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2040 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7aa5b4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7aa5b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7aa5b4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7aa5b4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7aa5b4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7aa5b4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x7aa5b4` | **PTRSUB** | `(unique, 0x10002e7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2053 | `0x7aa5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2054 | `0x7aa5b8` | **PTRSUB** | `(unique, 0x10001303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x7aa5b8` | **PTRSUB** | `(unique, 0x100020d7, 8)` | `(unique, 0x10001303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x7aa5b8` | **PTRSUB** | `(unique, 0x10002749, 8)` | `(unique, 0x100020d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x7aa5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002749, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x7aa5c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001313, 8)` | Load value from memory address |
| 2059 | `0x7aa5c8` | **PTRSUB** | `(unique, 0x10001313, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x7aa5d8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2061 | `0x7aa5d8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2062 | `0x7aa5d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x7aa5d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x7aa5e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10002e86, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2065 | `0x7aa5e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2066 | `0x7aa5e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2067 | `0x7aa5e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2068 | `0x7aa5e0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2069 | `0x7aa5e0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2070 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7aa5e0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7aa5e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7aa5e0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7aa5e0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7aa5e0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7aa5e0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1cb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7aa5e0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2083 | `0x7aa5e0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2084 | `0x7aa5e0` | **PTRSUB** | `(unique, 0x10002e86, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2085 | `0x7aa5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2086 | `0x7aa5e4` | **PTRSUB** | `(unique, 0x1000132b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x7aa5e4` | **PTRSUB** | `(unique, 0x100020e7, 8)` | `(unique, 0x1000132b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x7aa5e4` | **PTRSUB** | `(unique, 0x10002759, 8)` | `(unique, 0x100020e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x7aa5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002759, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x7aa5e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2091 | `0x7aa5e8` | **PTRSUB** | `(unique, 0x1000133b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x7aa5e8` | **PTRSUB** | `(unique, 0x100020f7, 8)` | `(unique, 0x1000133b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x7aa5e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100020f7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x7aa5ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000134b, 8)` | Load value from memory address |
| 2095 | `0x7aa5ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2096 | `0x7aa5ec` | **PTRSUB** | `(unique, 0x1000134b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x7aa5ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x7aa5f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2099 | `0x7aa5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x7aa5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 2101 | `0x7aa5f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2102 | `0x7aa5fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2103 | `0x7aa5fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2104 | `0x7aa600` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2105 | `0x7aa600` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 2106 | `0x7aa600` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2107 | `0x7aa610` | **CBRANCH** | `` | `(ram, 0x7aa624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2108 | `0x7aa610` | **COPY** | `(unique, 0x10002d3d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2109 | `0x7aa614` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 2110 | `0x7aa614` | **CBRANCH** | `` | `(ram, 0x7aa618, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x7aa614` | **COPY** | `(unique, 0x10002d4d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2112 | `0x7aa618` | **CALLOTHER** | `(unique, 0x10002e8e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5180, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2113 | `0x7aa618` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002d3d, 4), (unique, 0x10002d4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x7aa618` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10002e8e, 4)` | Type cast without changing bit representation |
| 2115 | `0x7aa620` | **CBRANCH** | `` | `(ram, 0x7aa624, 1), (unique, 0x10000a6f, 1)` | Conditional branch based on boolean condition |
| 2116 | `0x7aa620` | **FLOAT_LESSEQUAL** | `(unique, 0x10000a6f, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2117 | `0x7aa620` | **COPY** | `(unique, 0x10002d41, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2118 | `0x7aa620` | **COPY** | `(unique, 0x10002d45, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2119 | `0x7aa624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2120 | `0x7aa624` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002d3d, 4), (unique, 0x10002d41, 4), (unique, 0x10002d45...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x7aa624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x7aa630` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2123 | `0x7aa630` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2124 | `0x7aa630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x7aa630` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x7aa634` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2127 | `0x7aa640` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2128 | `0x7aa644` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2129 | `0x7aa648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2130 | `0x7aa64c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2131 | `0x7aa64c` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x7aa64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000137b, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x7aa650` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2134 | `0x7aa654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2135 | `0x7aa654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2136 | `0x7aa65c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2137 | `0x7aa660` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2138 | `0x7aa664` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2139 | `0x7aa668` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2140 | `0x7aa670` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2141 | `0x7aa67c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2142 | `0x7aa680` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2143 | `0x7aa68c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2144 | `0x7aa694` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002e92, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2145 | `0x7aa694` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2146 | `0x7aa694` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2147 | `0x7aa694` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2148 | `0x7aa694` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2149 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7aa694` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7aa694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7aa694` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7aa694` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7aa694` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7aa694` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7aa694` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2162 | `0x7aa694` | **PTRSUB** | `(unique, 0x10002e92, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2163 | `0x7aa698` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2164 | `0x7aa698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x7aa6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2166 | `0x7aa6a4` | **PTRSUB** | `(unique, 0x10001393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x7aa6a4` | **PTRSUB** | `(unique, 0x1000210f, 8)` | `(unique, 0x10001393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x7aa6a4` | **PTRSUB** | `(unique, 0x10002771, 8)` | `(unique, 0x1000210f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x7aa6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002771, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x7aa6a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2171 | `0x7aa6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x7aa6b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc61c3ff6, 4)` | Floating-point inequality comparison |
| 2173 | `0x7aa6b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2174 | `0x7aa6b4` | **PTRSUB** | `(unique, 0x100013ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x7aa6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ab, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x7aa6b8` | **CBRANCH** | `` | `(ram, 0x7aa6bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2177 | `0x7aa6b8` | **COPY** | `(unique, 0x10002d51, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2178 | `0x7aa6b8` | **COPY** | `(unique, 0x10002d55, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2179 | `0x7aa6bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2180 | `0x7aa6bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002d51, 4), (unique, 0x10002d55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x7aa6c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2182 | `0x7aa6c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100013bb, 8)` | Load value from memory address |
| 2183 | `0x7aa6c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2184 | `0x7aa6c4` | **PTRSUB** | `(unique, 0x100013bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x7aa6c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x7aa6c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2187 | `0x7aa6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x7aa6cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2189 | `0x7aa6d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2190 | `0x7aa6d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2191 | `0x7aa6d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x7aa6d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x7aa6d4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2194 | `0x7aa6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x7aa6d8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2196 | `0x7aa6e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2197 | `0x7aa6e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2198 | `0x7aa6e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2199 | `0x7aa6ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2200 | `0x7aa6f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2201 | `0x7aa6f4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point addition |
| 2202 | `0x7aa6fc` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002e9a, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2203 | `0x7aa6fc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2204 | `0x7aa6fc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2205 | `0x7aa6fc` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2206 | `0x7aa6fc` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2207 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7aa6fc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7aa6fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7aa6fc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7aa6fc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7aa6fc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7aa6fc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7aa6fc` | **PTRSUB** | `(unique, 0x10002e9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2220 | `0x7aa700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2221 | `0x7aa700` | **PTRSUB** | `(unique, 0x100013eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x7aa700` | **PTRSUB** | `(unique, 0x10002127, 8)` | `(unique, 0x100013eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x7aa700` | **PTRSUB** | `(unique, 0x10002781, 8)` | `(unique, 0x10002127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x7aa700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002781, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x7aa708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x7aa70c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2227 | `0x7aa70c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2228 | `0x7aa710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x7aa714` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2230 | `0x7aa718` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002ea2, 8), (unique, 0x23700, 8)` | Direct function call |
| 2231 | `0x7aa718` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2232 | `0x7aa718` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2233 | `0x7aa718` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2234 | `0x7aa718` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7aa718` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7aa718` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7aa718` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7aa718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7aa718` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7aa718` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7aa718` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7aa718` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7aa718` | **CAST** | `(unique, 0x10002ea2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2250 | `0x7aa71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2251 | `0x7aa71c` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x7aa71c` | **PTRSUB** | `(unique, 0x10002137, 8)` | `(unique, 0x1000140b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x7aa71c` | **PTRSUB** | `(unique, 0x10002791, 8)` | `(unique, 0x10002137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x7aa71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002791, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x7aa720` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2256 | `0x7aa720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x7aa728` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2258 | `0x7aa728` | **CBRANCH** | `` | `(ram, 0x7aa740, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2259 | `0x7aa72c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2260 | `0x7aa72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x7aa734` | **CBRANCH** | `` | `(ram, 0x7aa758, 1), (unique, 0x10000a70, 1)` | Conditional branch based on boolean condition |
| 2262 | `0x7aa734` | **FLOAT_LESSEQUAL** | `(unique, 0x10000a70, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2263 | `0x7aa738` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2264 | `0x7aa738` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x7aa738` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7aa738` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x7aa738` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x7aa73c` | **BRANCH** | `` | `(ram, 0x7aa75c, 1)` | Unconditional jump to target address |
| 2269 | `0x7aa740` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2270 | `0x7aa740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x7aa744` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2272 | `0x7aa748` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2273 | `0x7aa74c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2274 | `0x7aa754` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 2275 | `0x7aa754` | **CBRANCH** | `` | `(ram, 0x7aa738, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2276 | `0x7aa758` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x7aa758` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x7aa758` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x7aa758` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x7aa758` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2281 | `0x7aa75c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10001433, 8)` | Load value from memory address |
| 2282 | `0x7aa75c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2283 | `0x7aa75c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x7aa75c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x7aa75c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x7aa75c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x7aa75c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x7aa75c` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x7aa75c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x7aa760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2291 | `0x7aa760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x7aa764` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2293 | `0x7aa764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x7aa76c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2295 | `0x7aa770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2296 | `0x7aa770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2297 | `0x7aa774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2298 | `0x7aa774` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2299 | `0x7aa778` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2300 | `0x7aa778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x7aa77c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2302 | `0x7aa77c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2303 | `0x7aa780` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 2304 | `0x7aa784` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2305 | `0x7aa784` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x7aa784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000145b, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x7aa788` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2308 | `0x7aa788` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2309 | `0x7aa78c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2310 | `0x7aa790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2311 | `0x7aa790` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2312 | `0x7aa790` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x7aa790` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x7aa798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2315 | `0x7aa7a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2316 | `0x7aa7a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2317 | `0x7aa7b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 2318 | `0x7aa7b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2319 | `0x7aa7bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2320 | `0x7aa7c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2321 | `0x7aa7c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2322 | `0x7aa7c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2323 | `0x7aa7cc` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002eaa, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2324 | `0x7aa7cc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2325 | `0x7aa7cc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2326 | `0x7aa7cc` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2327 | `0x7aa7cc` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2328 | `0x7aa7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7aa7cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7aa7cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7aa7cc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7aa7cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7aa7cc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7aa7cc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7aa7cc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7aa7cc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1f1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7aa7cc` | **PTRSUB** | `(unique, 0x10002eaa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2344 | `0x7aa7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2345 | `0x7aa7d0` | **PTRSUB** | `(unique, 0x1000147b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x7aa7d0` | **PTRSUB** | `(unique, 0x1000214f, 8)` | `(unique, 0x1000147b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x7aa7d0` | **PTRSUB** | `(unique, 0x100027a1, 8)` | `(unique, 0x1000214f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x7aa7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x7aa7e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2350 | `0x7aa7e0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2351 | `0x7aa7e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x7aa7e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x7aa7e4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2354 | `0x7aa7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x7aa7e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10002eb2, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2356 | `0x7aa7e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2357 | `0x7aa7e8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2358 | `0x7aa7e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2359 | `0x7aa7e8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2360 | `0x7aa7e8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2361 | `0x7aa7e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x7aa7e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7aa7e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7aa7e8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7aa7e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7aa7e8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7aa7e8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7aa7e8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7aa7e8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1f41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x7aa7e8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2377 | `0x7aa7e8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2378 | `0x7aa7e8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2379 | `0x7aa7e8` | **PTRSUB** | `(unique, 0x10002eb2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2380 | `0x7aa7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2381 | `0x7aa7ec` | **PTRSUB** | `(unique, 0x100014a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x7aa7ec` | **PTRSUB** | `(unique, 0x1000215f, 8)` | `(unique, 0x100014a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x7aa7ec` | **PTRSUB** | `(unique, 0x100027b1, 8)` | `(unique, 0x1000215f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x7aa7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x7aa7f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2386 | `0x7aa7f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2387 | `0x7aa7f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x7aa7f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x7aa7f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2390 | `0x7aa7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2391 | `0x7aa7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2392 | `0x7aa7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x7aa800` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2394 | `0x7aa804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2395 | `0x7aa804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2396 | `0x7aa808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2397 | `0x7aa808` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2398 | `0x7aa808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x7aa808` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x7aa80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2401 | `0x7aa80c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2402 | `0x7aa810` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2403 | `0x7aa810` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 2404 | `0x7aa810` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2405 | `0x7aa814` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2406 | `0x7aa814` | **PTRSUB** | `(unique, 0x100014e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x7aa814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014e3, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x7aa818` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2409 | `0x7aa820` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2410 | `0x7aa824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2411 | `0x7aa828` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 2412 | `0x7aa82c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2413 | `0x7aa82c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2414 | `0x7aa838` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2415 | `0x7aa83c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2416 | `0x7aa840` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2417 | `0x7aa844` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2418 | `0x7aa848` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2419 | `0x7aa850` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002eba, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2420 | `0x7aa850` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2421 | `0x7aa850` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2422 | `0x7aa850` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2423 | `0x7aa850` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2424 | `0x7aa850` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x7aa850` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x7aa850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x7aa850` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x7aa850` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x7aa850` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x7aa850` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x7aa850` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x7aa850` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7aa850` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2440 | `0x7aa850` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2441 | `0x7aa850` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2442 | `0x7aa850` | **PTRSUB** | `(unique, 0x10002eba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2443 | `0x7aa854` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2444 | `0x7aa854` | **PTRSUB** | `(unique, 0x100014f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x7aa854` | **PTRSUB** | `(unique, 0x10002177, 8)` | `(unique, 0x100014f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x7aa854` | **PTRSUB** | `(unique, 0x100027c1, 8)` | `(unique, 0x10002177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x7aa854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x7aa864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2449 | `0x7aa864` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2450 | `0x7aa864` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x7aa864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x7aa870` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2453 | `0x7aa870` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2454 | `0x7aa874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2455 | `0x7aa878` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2456 | `0x7aa87c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2457 | `0x7aa87c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2458 | `0x7aa880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2459 | `0x7aa880` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2460 | `0x7aa888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2461 | `0x7aa888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2462 | `0x7aa88c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2463 | `0x7aa88c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2464 | `0x7aa890` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2465 | `0x7aa898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2466 | `0x7aa898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2467 | `0x7aa89c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2468 | `0x7aa8a0` | **CALLOTHER** | `(unique, 0x10002ec2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2469 | `0x7aa8a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002ec2, 4)` | Type cast without changing bit representation |
| 2470 | `0x7aa8a4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 2471 | `0x7aa8a4` | **CBRANCH** | `` | `(ram, 0x7aa8a8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2472 | `0x7aa8a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2473 | `0x7aa8a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 2474 | `0x7aa8a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x7aa8a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7aa8a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7aa8a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7aa8a8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7aa8a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7aa8a8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7aa8a8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7aa8a8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7aa8a8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x2032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7aa8b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2491 | `0x7aa8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2492 | `0x7aa8b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf3ba866, 4)` | Floating-point less-than |
| 2493 | `0x7aa8bc` | **CBRANCH** | `` | `(ram, 0x7aa8f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2494 | `0x7aa8c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 2495 | `0x7aa8c4` | **CBRANCH** | `` | `(ram, 0x7aa8f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x7aa8dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2497 | `0x7aa8dc` | **PTRADD** | `(unique, 0x10001523, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2498 | `0x7aa8dc` | **PTRSUB** | `(unique, 0x1000152b, 8)` | `(unique, 0x10001523, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x7aa8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000152b, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x7aa8e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2501 | `0x7aa8e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2502 | `0x7aa8e8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2503 | `0x7aa8ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10002ec6, 4), (register, 0x4048, 4)` | Integer addition |
| 2504 | `0x7aa8ec` | **CAST** | `(unique, 0x10002ec6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2505 | `0x7aa8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002eca, 4)` | Store value to memory address |
| 2506 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7aa8f0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7aa8f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7aa8f0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7aa8f0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7aa8f0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7aa8f0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x2082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7aa8f0` | **PTRADD** | `(unique, 0x1000153b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2519 | `0x7aa8f0` | **PTRSUB** | `(unique, 0x10001543, 8)` | `(unique, 0x1000153b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x7aa8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001543, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x7aa8f0` | **CAST** | `(unique, 0x10002eca, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 2522 | `0x7aa8f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2523 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x7aa8f4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x7aa8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x7aa8f8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 2537 | `0x7aa8f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2538 | `0x7aa8fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2539 | `0x7aa900` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2540 | `0x7aa900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x7aa904` | **CBRANCH** | `` | `(ram, 0x7aa928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2542 | `0x7aa914` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2543 | `0x7aa91c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3b83126f, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2544 | `0x7aa91c` | **CBRANCH** | `` | `(ram, 0x7aa948, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2545 | `0x7aa920` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3b83126f, 4), (register, 0x5060, 4)` | Floating-point division |
| 2546 | `0x7aa924` | **BRANCH** | `` | `(ram, 0x7aa948, 1)` | Unconditional jump to target address |
| 2547 | `0x7aa92c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 2548 | `0x7aa930` | **CBRANCH** | `` | `(ram, 0x7aa948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2549 | `0x7aa934` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2550 | `0x7aa934` | **PTRADD** | `(unique, 0x10001563, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2551 | `0x7aa934` | **PTRSUB** | `(unique, 0x1000156b, 8)` | `(unique, 0x10001563, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x7aa934` | **INT_ADD** | `(unique, 0x10002ed6, 8)` | `(unique, 0x10002ece, 8), (const, 0x4, 8)` | Integer addition |
| 2553 | `0x7aa934` | **CAST** | `(unique, 0x10002ece, 8)` | `(unique, 0x1000156b, 8)` | Type cast without changing bit representation |
| 2554 | `0x7aa934` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002ed6, 8)` | Type cast without changing bit representation |
| 2555 | `0x7aa938` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2556 | `0x7aa93c` | **CBRANCH** | `` | `(ram, 0x7aa948, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2557 | `0x7aa940` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2558 | `0x7aa940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x7aa944` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2560 | `0x7aa948` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2561 | `0x7aa948` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x7aa948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x7aa950` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2564 | `0x7aa950` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x7aa950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x7aa954` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2567 | `0x7aa954` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2568 | `0x7aa958` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2569 | `0x7aa95c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 2570 | `0x7aa960` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2571 | `0x7aa964` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2572 | `0x7aa968` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2573 | `0x7aa970` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 2574 | `0x7aa970` | **CBRANCH** | `` | `(ram, 0x7ab1d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2575 | `0x7aa974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x7aa978` | **PTRSUB** | `(unique, 0x100015a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x7aa978` | **PTRSUB** | `(unique, 0x1000219f, 8)` | `(unique, 0x100015a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x7aa978` | **PTRSUB** | `(unique, 0x100027d1, 8)` | `(unique, 0x1000219f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x7aa978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100027d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x7aa97c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2581 | `0x7aa980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2582 | `0x7aa980` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002cd5, 8), (unique, 0x10002cdd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x7aa980` | **COPY** | `(unique, 0x10002cd5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2584 | `0x7aa980` | **COPY** | `(unique, 0x10002cdd, 8)` | `(unique, 0x10002ede, 8)` | Direct copy/assignment of a value |
| 2585 | `0x7aa980` | **CAST** | `(unique, 0x10002ede, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2586 | `0x7aa984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2587 | `0x7aa984` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x7aa984` | **PTRSUB** | `(unique, 0x100021af, 8)` | `(unique, 0x100015b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x7aa984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x7aa98c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7a800, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2591 | `0x7aa98c` | **CBRANCH** | `` | `(ram, 0x7aa9bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2592 | `0x7aa998` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2593 | `0x7aa99c` | **CBRANCH** | `` | `(ram, 0x7ab1d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2594 | `0x7aa9a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 2595 | `0x7aa9ac` | **CBRANCH** | `` | `(ram, 0x7aaa14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2596 | `0x7aa9b4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc3fa0000, 4)` | Direct copy/assignment of a value |
| 2597 | `0x7aa9b8` | **BRANCH** | `` | `(ram, 0x7aa9d4, 1)` | Unconditional jump to target address |
| 2598 | `0x7aa9c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2599 | `0x7aa9c8` | **CBRANCH** | `` | `(ram, 0x7ab1d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2600 | `0x7aa9d0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc4480000, 4)` | Direct copy/assignment of a value |
| 2601 | `0x7aa9d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2602 | `0x7aa9d4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x7aa9dc` | **FLOAT_LESS** | `(unique, 0x10001d2b, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 2604 | `0x7aa9dc` | **CBRANCH** | `` | `(ram, 0x7ab1d0, 1), (unique, 0x10001d2b, 1)` | Conditional branch based on boolean condition |
| 2605 | `0x7aa9dc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x7aa9e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7a800, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2607 | `0x7aa9e4` | **CBRANCH** | `` | `(ram, 0x7aaa40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2608 | `0x7aa9f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2609 | `0x7aa9f4` | **CBRANCH** | `` | `(ram, 0x7aaa5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2610 | `0x7aa9f4` | **COPY** | `(unique, 0x10002d59, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2611 | `0x7aaa00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 2612 | `0x7aaa04` | **CBRANCH** | `` | `(ram, 0x7ab190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2613 | `0x7aaa0c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc3fa0000, 4)` | Direct copy/assignment of a value |
| 2614 | `0x7aaa10` | **BRANCH** | `` | `(ram, 0x7aaa58, 1)` | Unconditional jump to target address |
| 2615 | `0x7aaa1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44bb8000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2616 | `0x7aaa20` | **CBRANCH** | `` | `(ram, 0x7ab1d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2617 | `0x7aaa2c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 2618 | `0x7aaa30` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 2619 | `0x7aaa48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2620 | `0x7aaa4c` | **CBRANCH** | `` | `(ram, 0x7aaa5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2621 | `0x7aaa4c` | **COPY** | `(unique, 0x10002d69, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2622 | `0x7aaa54` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc4480000, 4)` | Direct copy/assignment of a value |
| 2623 | `0x7aaa58` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2624 | `0x7aaa58` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x7aaa58` | **COPY** | `(unique, 0x10002d5d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2626 | `0x7aaa5c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10002d59, 4), (unique, 0x10002d5d, 4), (unique, 0x10002d61...` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x7aaa64` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 2628 | `0x7aaa68` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2629 | `0x7aaa6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 2630 | `0x7aaa70` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2631 | `0x7aaa74` | **CBRANCH** | `` | `(ram, 0x7ab1c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2632 | `0x7aaa7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7a800, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2633 | `0x7aaa7c` | **CBRANCH** | `` | `(ram, 0x7aaae0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2634 | `0x7aaa88` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2635 | `0x7aaa88` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2636 | `0x7aaa8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2637 | `0x7aaa90` | **CBRANCH** | `` | `(ram, 0x7ab1c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2638 | `0x7aaa90` | **COPY** | `(unique, 0x10002d6d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2639 | `0x7aaa9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 2640 | `0x7aaaa0` | **CBRANCH** | `` | `(ram, 0x7ab5b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2641 | `0x7aaaa8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc3fa0000, 4)` | Direct copy/assignment of a value |
| 2642 | `0x7aaaac` | **BRANCH** | `` | `(ram, 0x7ab1bc, 1)` | Unconditional jump to target address |
| 2643 | `0x7aaab8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44bb8000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2644 | `0x7aaabc` | **CBRANCH** | `` | `(ram, 0x7aaaf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2645 | `0x7aaad0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2646 | `0x7aaad4` | **CBRANCH** | `` | `(ram, 0x7aab0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2647 | `0x7aaad8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2648 | `0x7aaadc` | **BRANCH** | `` | `(ram, 0x7aab18, 1)` | Unconditional jump to target address |
| 2649 | `0x7aaae8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2650 | `0x7aaaec` | **CBRANCH** | `` | `(ram, 0x7ab1b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2651 | `0x7aaaf0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2652 | `0x7aaaf4` | **BRANCH** | `` | `(ram, 0x7ab1c0, 1)` | Unconditional jump to target address |
| 2653 | `0x7aab00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 2654 | `0x7aab04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 2655 | `0x7aab08` | **BRANCH** | `` | `(ram, 0x7aa18c, 1)` | Unconditional jump to target address |
| 2656 | `0x7aab10` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc4480000, 4)` | Direct copy/assignment of a value |
| 2657 | `0x7aab14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2658 | `0x7aab14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x7aab14` | **COPY** | `(unique, 0x10002d25, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2660 | `0x7aab18` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002d21, 4), (unique, 0x10002d25, 4), (unique, 0x10002d29...` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x7aab1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 2662 | `0x7aab20` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2663 | `0x7aab24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2664 | `0x7aab28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x7aab2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2666 | `0x7aab2c` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x7aab2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2668 | `0x7aab30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 2669 | `0x7aab38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 2670 | `0x7aab3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 2671 | `0x7aab40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2672 | `0x7aab44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2673 | `0x7aab48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2674 | `0x7aab4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2675 | `0x7aab50` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2676 | `0x7aab54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2677 | `0x7aab58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2678 | `0x7aab5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2679 | `0x7aab60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2680 | `0x7aab68` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002f3f, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2681 | `0x7aab68` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2682 | `0x7aab68` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2683 | `0x7aab68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x7aab68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x7aab68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x7aab68` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x7aab68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x7aab68` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x7aab68` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x7aab68` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x7aab68` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x7aab68` | **PTRSUB** | `(unique, 0x10002f3f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2699 | `0x7aab6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2700 | `0x7aab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x7aab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x7aab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x7aab6c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x7aab6c` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2716 | `0x7aab6c` | **PTRSUB** | `(unique, 0x100021c7, 8)` | `(unique, 0x100015d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x7aab6c` | **PTRSUB** | `(unique, 0x100027e9, 8)` | `(unique, 0x100021c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x7aab6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x7aab74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2720 | `0x7aab74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x7aab7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2722 | `0x7aab7c` | **CBRANCH** | `` | `(ram, 0x7aaccc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2723 | `0x7aab84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2724 | `0x7aab84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x7aab94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2726 | `0x7aab94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x7aaba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x7aaba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe2172c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2729 | `0x7aaba4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 2730 | `0x7aaba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21730, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2731 | `0x7aaba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 2732 | `0x7aabac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21734, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2733 | `0x7aabac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2734 | `0x7aabb8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2735 | `0x7aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x7aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x7aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7aabb8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x7aabb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7aabb8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7aabb8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7aabb8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x7aabb8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7aabbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2751 | `0x7aabbc` | **PTRSUB** | `(unique, 0x10001603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x7aabbc` | **PTRSUB** | `(unique, 0x100021d7, 8)` | `(unique, 0x10001603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2753 | `0x7aabbc` | **PTRSUB** | `(unique, 0x100027f9, 8)` | `(unique, 0x100021d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x7aabbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x7aabc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2756 | `0x7aabc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x7aabcc` | **PTRSUB** | `(unique, 0x10002cb1, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2758 | `0x7aabcc` | **PTRSUB** | `(unique, 0x10002cb9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x7aabcc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002cb1, 8)` | Load value from memory address |
| 2760 | `0x7aabcc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10002cb9, 8)` | Load value from memory address |
| 2761 | `0x7aabd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001623, 8)` | Load value from memory address |
| 2762 | `0x7aabd0` | **PTRSUB** | `(unique, 0x10001623, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x7aabd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2764 | `0x7aabd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2765 | `0x7aabd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2766 | `0x7aabd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x7aabd8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2768 | `0x7aabd8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2769 | `0x7aabd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x7aabd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x7aabdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002f7f, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 2772 | `0x7aabdc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002f83, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 2773 | `0x7aabdc` | **CAST** | `(unique, 0x10002f7f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 2774 | `0x7aabdc` | **CAST** | `(unique, 0x10002f83, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 2775 | `0x7aabe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2776 | `0x7aabe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2777 | `0x7aabe8` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2778 | `0x7aabec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2779 | `0x7aabf0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2780 | `0x7aabf4` | **CBRANCH** | `` | `(ram, 0x7aabf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2781 | `0x7aabf4` | **COPY** | `(unique, 0x10002d91, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 2782 | `0x7aabf4` | **COPY** | `(unique, 0x10002d95, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2783 | `0x7aabf8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002d91, 4), (unique, 0x10002d95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x7aabf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2785 | `0x7aabfc` | **CBRANCH** | `` | `(ram, 0x7aac00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2786 | `0x7aabfc` | **COPY** | `(unique, 0x10002d99, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2787 | `0x7aabfc` | **COPY** | `(unique, 0x10002d9d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 2788 | `0x7aac00` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002d99, 4), (unique, 0x10002d9d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x7aac00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2790 | `0x7aac04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2791 | `0x7aac04` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x7aac04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000164b, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2793 | `0x7aac08` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2794 | `0x7aac08` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2795 | `0x7aac08` | **CBRANCH** | `` | `(ram, 0x7aac0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2796 | `0x7aac08` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2797 | `0x7aac08` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2798 | `0x7aac08` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 2799 | `0x7aac08` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 2800 | `0x7aac08` | **CBRANCH** | `` | `(ram, 0x7aac0c, 1), (unique, 0x10000b60, 1)` | Conditional branch based on boolean condition |
| 2801 | `0x7aac08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2802 | `0x7aac08` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2803 | `0x7aac08` | **BOOL_AND** | `(unique, 0x10000b60, 1)` | `(unique, 0x10000b61, 1), (unique, 0x10000b62, 1)` | Boolean AND |
| 2804 | `0x7aac08` | **BOOL_NEGATE** | `(unique, 0x10000b61, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 2805 | `0x7aac08` | **BOOL_NEGATE** | `(unique, 0x10000b62, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 2806 | `0x7aac0c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x7aac0c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x7aac10` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 2809 | `0x7aac10` | **CBRANCH** | `` | `(ram, 0x7aac14, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 2810 | `0x7aac10` | **COPY** | `(unique, 0x10002da1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2811 | `0x7aac10` | **COPY** | `(unique, 0x10002da5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2812 | `0x7aac14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2813 | `0x7aac14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2814 | `0x7aac14` | **MULTIEQUAL** | `(unique, 0x10000913, 4)` | `(unique, 0x10002da1, 4), (unique, 0x10002da5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x7aac14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x7aac14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x7aac18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000913, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2818 | `0x7aac1c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2819 | `0x7aac1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x7aac24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2821 | `0x7aac28` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2822 | `0x7aac28` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2823 | `0x7aac2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2824 | `0x7aac30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2825 | `0x7aac34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2826 | `0x7aac38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2827 | `0x7aac3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2828 | `0x7aac40` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2829 | `0x7aac48` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002f87, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2830 | `0x7aac48` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2831 | `0x7aac48` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2832 | `0x7aac48` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2833 | `0x7aac48` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2834 | `0x7aac48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x7aac48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x7aac48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x7aac48` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x7aac48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x7aac48` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x7aac48` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x7aac48` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x7aac48` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x7aac48` | **PTRSUB** | `(unique, 0x10002f87, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2850 | `0x7aac4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2851 | `0x7aac4c` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x7aac4c` | **PTRSUB** | `(unique, 0x100021ef, 8)` | `(unique, 0x10001673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2853 | `0x7aac4c` | **PTRSUB** | `(unique, 0x10002809, 8)` | `(unique, 0x100021ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x7aac4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002809, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2855 | `0x7aac50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2856 | `0x7aac50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2857 | `0x7aac5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2858 | `0x7aac5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2859 | `0x7aac5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x7aac5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2861 | `0x7aac60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2862 | `0x7aac60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2863 | `0x7aac60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x7aac60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x7aac64` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2866 | `0x7aac64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x7aac68` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2868 | `0x7aac68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x7aac6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 2870 | `0x7aac70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2871 | `0x7aac70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2872 | `0x7aac74` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 2873 | `0x7aac78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2874 | `0x7aac78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2875 | `0x7aac7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2876 | `0x7aac80` | **CBRANCH** | `` | `(ram, 0x7aac84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2877 | `0x7aac80` | **COPY** | `(unique, 0x10002da9, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2878 | `0x7aac80` | **COPY** | `(unique, 0x10002dad, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2879 | `0x7aac84` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002da9, 4), (unique, 0x10002dad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x7aac84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 2881 | `0x7aac88` | **CBRANCH** | `` | `(ram, 0x7aac8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2882 | `0x7aac88` | **COPY** | `(unique, 0x10002db1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2883 | `0x7aac88` | **COPY** | `(unique, 0x10002db5, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2884 | `0x7aac8c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002db1, 4), (unique, 0x10002db5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x7aac8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2886 | `0x7aac90` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2887 | `0x7aac90` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2888 | `0x7aac90` | **CBRANCH** | `` | `(ram, 0x7aac94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2889 | `0x7aac90` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2890 | `0x7aac90` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2891 | `0x7aac90` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 2892 | `0x7aac90` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 2893 | `0x7aac90` | **CBRANCH** | `` | `(ram, 0x7aac94, 1), (unique, 0x10000b70, 1)` | Conditional branch based on boolean condition |
| 2894 | `0x7aac90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2895 | `0x7aac90` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2896 | `0x7aac90` | **BOOL_AND** | `(unique, 0x10000b70, 1)` | `(unique, 0x10000b71, 1), (unique, 0x10000b72, 1)` | Boolean AND |
| 2897 | `0x7aac90` | **BOOL_NEGATE** | `(unique, 0x10000b71, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 2898 | `0x7aac90` | **BOOL_NEGATE** | `(unique, 0x10000b72, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 2899 | `0x7aac94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2900 | `0x7aac94` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x7aac94` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x7aac94` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x7aac94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016bb, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2904 | `0x7aac9c` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 2905 | `0x7aac9c` | **CBRANCH** | `` | `(ram, 0x7aaca0, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 2906 | `0x7aac9c` | **COPY** | `(unique, 0x10002db9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2907 | `0x7aac9c` | **COPY** | `(unique, 0x10002dbd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2908 | `0x7aaca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2909 | `0x7aaca0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002db9, 4), (unique, 0x10002dbd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x7aaca4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2911 | `0x7aaca4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2912 | `0x7aaca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x7aaca4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x7aaca8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2915 | `0x7aacac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x10000b78, 4)` | Floating-point addition |
| 2916 | `0x7aacb0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x10000b7c, 4)` | Floating-point addition |
| 2917 | `0x7aacb4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2918 | `0x7aacb4` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2919 | `0x7aacb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2920 | `0x7aacbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2921 | `0x7aacc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2922 | `0x7aacc4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x10000a49, 4)` | Floating-point addition |
| 2923 | `0x7aacc8` | **BRANCH** | `` | `(ram, 0x7aad78, 1)` | Unconditional jump to target address |
| 2924 | `0x7aaccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2925 | `0x7aaccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x7aacd0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2927 | `0x7aacd0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2928 | `0x7aacd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x7aacd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x7aacd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2931 | `0x7aacd4` | **PTRSUB** | `(unique, 0x100016f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x7aacd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016f3, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x7aacdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2934 | `0x7aacdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2935 | `0x7aacdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x7aacdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x7aace0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 2938 | `0x7aace4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001713, 8)` | Load value from memory address |
| 2939 | `0x7aace4` | **PTRSUB** | `(unique, 0x10001713, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x7aacec` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2941 | `0x7aacf0` | **CBRANCH** | `` | `(ram, 0x7aacf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2942 | `0x7aacf0` | **COPY** | `(unique, 0x10002dc1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2943 | `0x7aacf0` | **COPY** | `(unique, 0x10002dc5, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 2944 | `0x7aacf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2945 | `0x7aacf4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002dc1, 4), (unique, 0x10002dc5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x7aacf8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2947 | `0x7aacf8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2948 | `0x7aacf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x7aacf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x7aacfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2951 | `0x7aad00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2952 | `0x7aad04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2953 | `0x7aad08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2954 | `0x7aad0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2955 | `0x7aad10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2956 | `0x7aad14` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2957 | `0x7aad18` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 2958 | `0x7aad20` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002f77, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2959 | `0x7aad20` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2960 | `0x7aad20` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2961 | `0x7aad20` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2962 | `0x7aad20` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2963 | `0x7aad20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x7aad20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x7aad20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x7aad20` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x7aad20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x7aad20` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x7aad20` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x7aad20` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x7aad20` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x7aad20` | **PTRSUB** | `(unique, 0x10002f77, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2979 | `0x7aad24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2980 | `0x7aad24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x7aad28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2982 | `0x7aad28` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x7aad28` | **PTRSUB** | `(unique, 0x1000220f, 8)` | `(unique, 0x10001733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x7aad28` | **PTRSUB** | `(unique, 0x10002819, 8)` | `(unique, 0x1000220f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2985 | `0x7aad28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002819, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x7aad2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2987 | `0x7aad2c` | **PTRSUB** | `(unique, 0x10001743, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x7aad2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001743, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x7aad34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2990 | `0x7aad34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2991 | `0x7aad34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x7aad34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x7aad38` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2994 | `0x7aad38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2995 | `0x7aad38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x7aad38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2997 | `0x7aad3c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2998 | `0x7aad3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2999 | `0x7aad40` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 3000 | `0x7aad44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 3001 | `0x7aad48` | **CBRANCH** | `` | `(ram, 0x7aad4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3002 | `0x7aad48` | **COPY** | `(unique, 0x10002dc9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3003 | `0x7aad48` | **COPY** | `(unique, 0x10002dcd, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3004 | `0x7aad4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3005 | `0x7aad4c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3006 | `0x7aad4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002dc9, 4), (unique, 0x10002dcd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x7aad4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x7aad4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3009 | `0x7aad50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3010 | `0x7aad54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3011 | `0x7aad54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3012 | `0x7aad58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3013 | `0x7aad5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3014 | `0x7aad60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3015 | `0x7aad64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3016 | `0x7aad68` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3017 | `0x7aad78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x7aad78` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x7aad78` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x7aad78` | **MULTIEQUAL** | `(unique, 0x10000a49, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x7aad78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x7aad78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x7aad78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x7aad78` | **MULTIEQUAL** | `(unique, 0x10000b78, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x7aad78` | **MULTIEQUAL** | `(unique, 0x10000b7c, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x7aad78` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x7aad7c` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002f8f, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3039 | `0x7aad7c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3040 | `0x7aad7c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3041 | `0x7aad7c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3042 | `0x7aad7c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3043 | `0x7aad7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x7aad7c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x7aad7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x7aad7c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x7aad7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x7aad7c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x7aad7c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x7aad7c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x7aad7c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x7aad7c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3059 | `0x7aad7c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3060 | `0x7aad7c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3061 | `0x7aad7c` | **PTRSUB** | `(unique, 0x10002f8f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3062 | `0x7aad8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3063 | `0x7aad8c` | **CBRANCH** | `` | `(ram, 0x7aadc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3064 | `0x7aad9c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 3065 | `0x7aada0` | **CBRANCH** | `` | `(ram, 0x7aae08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3066 | `0x7aada4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3067 | `0x7aada4` | **CBRANCH** | `` | `(ram, 0x7aae00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3068 | `0x7aadac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 3069 | `0x7aadac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x7aadac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x7aadac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x7aadac` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x7aadac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x7aadac` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x7aadac` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x7aadac` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x7aadac` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x7aadb8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3085 | `0x7aadbc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3086 | `0x7aadc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3087 | `0x7aadc4` | **BRANCH** | `` | `(ram, 0x7aae04, 1)` | Unconditional jump to target address |
| 3088 | `0x7aadd4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 3089 | `0x7aadd8` | **CBRANCH** | `` | `(ram, 0x7aae84, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3090 | `0x7aaddc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3091 | `0x7aaddc` | **CBRANCH** | `` | `(ram, 0x7aae7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3092 | `0x7aade4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 3093 | `0x7aade4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x7aade4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x7aade4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x7aade4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x7aade4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x7aade4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x7aade4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x7aade4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x7aade4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x7aadf0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3109 | `0x7aadf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3110 | `0x7aadf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3111 | `0x7aadfc` | **BRANCH** | `` | `(ram, 0x7aae80, 1)` | Unconditional jump to target address |
| 3112 | `0x7aae00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3113 | `0x7aae08` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 3114 | `0x7aae08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x7aae08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x7aae08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x7aae08` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x7aae08` | **MULTIEQUAL** | `(unique, 0x10000c1d, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x7aae0c` | **CBRANCH** | `` | `(ram, 0x7aae28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3131 | `0x7aae10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3132 | `0x7aae10` | **CBRANCH** | `` | `(ram, 0x7aae6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3133 | `0x7aae1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x40a8, 8), (const, 0x1, 1)` | Direct function call |
| 3134 | `0x7aae1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x7aae1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x7aae1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x7aae1c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x7aae1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x7aae1c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x7aae1c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x7aae1c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x7aae1c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x7aae24` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x10000a4d, 4)` | P-code operation |
| 3150 | `0x7aae24` | **INT_ZEXT** | `(unique, 0x10000a4d, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3151 | `0x7aae28` | **FLOAT_EQUAL** | `(unique, 0x10001d30, 1)` | `(register, 0x5000, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 3152 | `0x7aae2c` | **CBRANCH** | `` | `(ram, 0x7aaf34, 1), (unique, 0x10001d30, 1)` | Conditional branch based on boolean condition |
| 3153 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d2c, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d31, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d35, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d39, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d3d, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d3f, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d43, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d47, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d4b, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d4f, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d53, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d57, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d5b, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d5c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d60, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x7aae2c` | **MULTIEQUAL** | `(unique, 0x10001d64, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x7aae2c` | **COPY** | `(unique, 0x10002d79, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3170 | `0x7aae30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3171 | `0x7aae30` | **CBRANCH** | `` | `(ram, 0x7aaf30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3172 | `0x7aae3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x40a8, 8), (const, 0x1, 1)` | Direct function call |
| 3173 | `0x7aae3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001d31, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x7aae3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001d35, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x7aae3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001d39, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(unique, 0x10001d3d, 2), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(unique, 0x10001d3f, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(unique, 0x10001d43, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(unique, 0x10001d47, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(unique, 0x10001d4b, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(unique, 0x10001d4f, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x7aae3c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(unique, 0x10001d53, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x7aae3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d57, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x7aae3c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(unique, 0x10001d5b, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x7aae3c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(unique, 0x10001d5c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x7aae3c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(unique, 0x10001d60, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x7aae3c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(unique, 0x10001d64, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x7aae44` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3189 | `0x7aae4c` | **CBRANCH** | `` | `(ram, 0x7aae50, 1), (unique, 0x10000b8f, 1)` | Conditional branch based on boolean condition |
| 3190 | `0x7aae4c` | **BOOL_NEGATE** | `(unique, 0x10000b8f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3191 | `0x7aae4c` | **COPY** | `(unique, 0x10002dd1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3192 | `0x7aae4c` | **COPY** | `(unique, 0x10002dd5, 4)` | `(unique, 0x10001d2c, 4)` | Direct copy/assignment of a value |
| 3193 | `0x7aae50` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x40a8, 8)` | Direct function call |
| 3194 | `0x7aae50` | **MULTIEQUAL** | `(unique, 0x10002dd9, 4)` | `(unique, 0x10002dd1, 4), (unique, 0x10002dd5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x7aae50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x7aae50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x7aae50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x7aae50` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x7aae50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x7aae50` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x7aae50` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x7aae50` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x7aae50` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x7aae50` | **COPY** | `(unique, 0x1000093e, 4)` | `(unique, 0x10002dd9, 4)` | Direct copy/assignment of a value |
| 3211 | `0x7aae5c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3212 | `0x7aae60` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3213 | `0x7aae64` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3214 | `0x7aae68` | **BRANCH** | `` | `(ram, 0x7aaf34, 1)` | Unconditional jump to target address |
| 3215 | `0x7aae68` | **COPY** | `(unique, 0x10002d7d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3216 | `0x7aae6c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3217 | `0x7aae7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3218 | `0x7aae84` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 3219 | `0x7aae84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x7aae84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x7aae84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x7aae84` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x7aae84` | **MULTIEQUAL** | `(unique, 0x10000c19, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x7aae88` | **CBRANCH** | `` | `(ram, 0x7aaec0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3236 | `0x7aae8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3237 | `0x7aae8c` | **CBRANCH** | `` | `(ram, 0x7aaebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3238 | `0x7aae94` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x40a8, 8)` | Direct function call |
| 3239 | `0x7aae94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x7aae94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x7aae94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x7aae94` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x7aae94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x7aae94` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x7aae94` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x7aae94` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x7aae94` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x7aaea4` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3255 | `0x7aaea4` | **INT_2COMP** | `(unique, 0x10000960, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 3256 | `0x7aaea8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000960, 4)` | P-code operation |
| 3257 | `0x7aaeac` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3258 | `0x7aaebc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3259 | `0x7aaec0` | **FLOAT_EQUAL** | `(unique, 0x100029ed, 1)` | `(register, 0x5000, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 3260 | `0x7aaec4` | **CBRANCH** | `` | `(ram, 0x7aaf34, 1), (unique, 0x100029ed, 1)` | Conditional branch based on boolean condition |
| 3261 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x100029e9, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x100029ee, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x100029f2, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x100029f6, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x100029fa, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x100029fc, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a00, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a04, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a08, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a0c, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a10, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a14, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a18, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a19, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a1d, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x7aaec4` | **MULTIEQUAL** | `(unique, 0x10002a21, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x7aaec4` | **COPY** | `(unique, 0x10002d85, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3278 | `0x7aaec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3279 | `0x7aaec8` | **CBRANCH** | `` | `(ram, 0x7aaf30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3280 | `0x7aaed4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x40a8, 8), (const, 0x1, 1)` | Direct function call |
| 3281 | `0x7aaed4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100029ee, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x7aaed4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100029f2, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x7aaed4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100029f6, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(unique, 0x100029fa, 2), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(unique, 0x100029fc, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(unique, 0x10002a00, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(unique, 0x10002a04, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(unique, 0x10002a08, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(unique, 0x10002a0c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x7aaed4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(unique, 0x10002a10, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x7aaed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10002a14, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x7aaed4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(unique, 0x10002a18, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x7aaed4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(unique, 0x10002a19, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x7aaed4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(unique, 0x10002a1d, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x7aaed4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(unique, 0x10002a21, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x7aaee4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x10000a51, 4)` | P-code operation |
| 3297 | `0x7aaee4` | **INT_ZEXT** | `(unique, 0x10000a51, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3298 | `0x7aaee8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x40a8, 8), (const, 0x1, 1)` | Direct function call |
| 3299 | `0x7aaee8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x7aaee8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x7aaee8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x7aaee8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x7aaee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x7aaee8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x7aaee8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x7aaee8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x7aaee8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x7aaef0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3315 | `0x7aaf00` | **CBRANCH** | `` | `(ram, 0x7aaf04, 1), (unique, 0x10000b9f, 1)` | Conditional branch based on boolean condition |
| 3316 | `0x7aaf00` | **BOOL_NEGATE** | `(unique, 0x10000b9f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3317 | `0x7aaf00` | **COPY** | `(unique, 0x10002ddd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3318 | `0x7aaf00` | **COPY** | `(unique, 0x10002de1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3319 | `0x7aaf04` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32c410, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 3320 | `0x7aaf04` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002ddd, 4), (unique, 0x10002de1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x7aaf04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x7aaf04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x7aaf04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x7aaf04` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x7aaf04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x7aaf04` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x7aaf04` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x7aaf04` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x7aaf04` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x7aaf10` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3337 | `0x7aaf14` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3338 | `0x7aaf1c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 3339 | `0x7aaf20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3340 | `0x7aaf28` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3341 | `0x7aaf28` | **CBRANCH** | `` | `(ram, 0x7aaf2c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3342 | `0x7aaf28` | **COPY** | `(unique, 0x10002d89, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3343 | `0x7aaf28` | **COPY** | `(unique, 0x10002d8d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3344 | `0x7aaf30` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001d2c, 4), (unique, 0x100029e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x7aaf30` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3346 | `0x7aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001d31, 4), (unique, 0x100029ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x7aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001d35, 4), (unique, 0x100029f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x7aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001d39, 4), (unique, 0x100029f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(unique, 0x10001d3d, 2), (unique, 0x100029fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(unique, 0x10001d3f, 4), (unique, 0x100029fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(unique, 0x10001d43, 4), (unique, 0x10002a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(unique, 0x10001d47, 4), (unique, 0x10002a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(unique, 0x10001d4b, 4), (unique, 0x10002a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(unique, 0x10001d4f, 4), (unique, 0x10002a0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(unique, 0x10001d53, 4), (unique, 0x10002a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d57, 4), (unique, 0x10002a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(unique, 0x10001d5b, 1), (unique, 0x10002a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(unique, 0x10001d5c, 4), (unique, 0x10002a19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(unique, 0x10001d60, 4), (unique, 0x10002a1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x7aaf30` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(unique, 0x10001d64, 4), (unique, 0x10002a21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x7aaf30` | **MULTIEQUAL** | `(unique, 0x10000c25, 4)` | `(unique, 0x10000c1d, 4), (unique, 0x10000c19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x7aaf30` | **COPY** | `(unique, 0x10002d81, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3363 | `0x7aaf34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3364 | `0x7aaf34` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001d2c, 4), (unique, 0x1000093e, 4), (register, 0x5180, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x7aaf34` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10002d79, 4), (unique, 0x10002d7d, 4), (unique, 0x10002d81...` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x7aaf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001d31, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x7aaf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001d35, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x7aaf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001d39, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(unique, 0x10001d3d, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(unique, 0x10001d3f, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(unique, 0x10001d43, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(unique, 0x10001d47, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(unique, 0x10001d4b, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(unique, 0x10001d4f, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(unique, 0x10001d53, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d57, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(unique, 0x10001d5b, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(unique, 0x10001d5c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(unique, 0x10001d60, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x7aaf34` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(unique, 0x10001d64, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x7aaf34` | **MULTIEQUAL** | `(unique, 0x10000c21, 4)` | `(unique, 0x10000c1d, 4), (unique, 0x10000c1d, 4), (unique, 0x10000c25...` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x7aaf34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x7aaf38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3384 | `0x7aaf38` | **PTRSUB** | `(unique, 0x1000179b, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3385 | `0x7aaf38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000179b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x7aaf40` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3387 | `0x7aaf40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x7aaf44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3389 | `0x7aaf44` | **CBRANCH** | `` | `(ram, 0x7aaf50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3390 | `0x7aaf44` | **INT_RIGHT** | `(unique, 0x10000a47, 1)` | `(unique, 0x10002f97, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3391 | `0x7aaf44` | **INT_AND** | `(unique, 0x10000a48, 1)` | `(unique, 0x10000a47, 1), (const, 0x1, 1)` | Bitwise AND |
| 3392 | `0x7aaf44` | **CAST** | `(unique, 0x10002f97, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3393 | `0x7aaf50` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3394 | `0x7aaf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x7aaf54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point division |
| 3396 | `0x7aaf58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 3397 | `0x7aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x7aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x7aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x7aaf58` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x7aaf58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x7aaf58` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x7aaf58` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x7aaf58` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x7aaf58` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x7aaf60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 3413 | `0x7aaf64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 3414 | `0x7aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x7aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x7aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x7aaf64` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x7aaf64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x7aaf64` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x7aaf64` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x7aaf64` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x7aaf64` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x7aaf6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3430 | `0x7aaf70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 3431 | `0x7aaf74` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3432 | `0x7aaf78` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000c21, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3433 | `0x7aaf7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3434 | `0x7aaf7c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x7aaf7c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x10000c21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x7aaf7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x7aaf7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x7aaf7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x7aaf7c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x7aaf7c` | **PTRSUB** | `(unique, 0x100017bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3452 | `0x7aaf7c` | **PTRSUB** | `(unique, 0x1000222f, 8)` | `(unique, 0x100017bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3453 | `0x7aaf7c` | **PTRSUB** | `(unique, 0x10002829, 8)` | `(unique, 0x1000222f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3454 | `0x7aaf7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002829, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x7aaf80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3456 | `0x7aaf80` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3457 | `0x7aaf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017cb, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x7aaf8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3459 | `0x7aaf8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3460 | `0x7aaf8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x7aaf8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x7aaf90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3463 | `0x7aaf90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x7aaf94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3465 | `0x7aaf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3466 | `0x7aaf9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3467 | `0x7aafa0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3468 | `0x7aafa4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3469 | `0x7aafa8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3470 | `0x7aafa8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3471 | `0x7aafa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3472 | `0x7aafa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3473 | `0x7aafac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3474 | `0x7aafb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3475 | `0x7aafb4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3476 | `0x7aafb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3477 | `0x7aafbc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3478 | `0x7aafc0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3479 | `0x7aafc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3480 | `0x7aafc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3481 | `0x7aafcc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3482 | `0x7aafd0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3483 | `0x7aafd4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 3484 | `0x7aafd8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 3485 | `0x7aafdc` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002f98, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3486 | `0x7aafdc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3487 | `0x7aafdc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3488 | `0x7aafdc` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3489 | `0x7aafdc` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3490 | `0x7aafdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x7aafdc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x7aafdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x7aafdc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x7aafdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x7aafdc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x7aafdc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x7aafdc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x7aafdc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x7aafdc` | **PTRSUB** | `(unique, 0x10002f98, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3506 | `0x7aafe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3507 | `0x7aafe0` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3508 | `0x7aafe0` | **PTRSUB** | `(unique, 0x10002247, 8)` | `(unique, 0x1000180b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x7aafe0` | **PTRSUB** | `(unique, 0x10002839, 8)` | `(unique, 0x10002247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3510 | `0x7aafe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002839, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3511 | `0x7aafe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3512 | `0x7aafe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x7aafe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3514 | `0x7aafe8` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x7aafe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001823, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 3516 | `0x7aaff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3517 | `0x7aaff0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3518 | `0x7aaff0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x7aaff0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x7aaff4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3521 | `0x7aaff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3522 | `0x7aaff8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3523 | `0x7aaff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3524 | `0x7aaffc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3525 | `0x7aaffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x7ab000` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3527 | `0x7ab004` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3528 | `0x7ab008` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3529 | `0x7ab00c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3530 | `0x7ab010` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3531 | `0x7ab014` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3532 | `0x7ab018` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000185b, 8)` | Load value from memory address |
| 3533 | `0x7ab018` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3534 | `0x7ab018` | **PTRSUB** | `(unique, 0x1000185b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x7ab018` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3536 | `0x7ab01c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3537 | `0x7ab020` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3538 | `0x7ab024` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3539 | `0x7ab028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3540 | `0x7ab02c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3541 | `0x7ab030` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3542 | `0x7ab034` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3543 | `0x7ab038` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 3544 | `0x7ab03c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 3545 | `0x7ab044` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002fa0, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3546 | `0x7ab044` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3547 | `0x7ab044` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3548 | `0x7ab044` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3549 | `0x7ab044` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3550 | `0x7ab044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x7ab044` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x7ab044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x7ab044` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x7ab044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x7ab044` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x7ab044` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x7ab044` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x7ab044` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x7ab044` | **PTRSUB** | `(unique, 0x10002fa0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3566 | `0x7ab048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3567 | `0x7ab048` | **PTRSUB** | `(unique, 0x1000186b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3568 | `0x7ab048` | **PTRSUB** | `(unique, 0x1000225f, 8)` | `(unique, 0x1000186b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3569 | `0x7ab048` | **PTRSUB** | `(unique, 0x10002849, 8)` | `(unique, 0x1000225f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3570 | `0x7ab048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002849, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3571 | `0x7ab04c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3572 | `0x7ab04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3573 | `0x7ab058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001883, 8)` | Load value from memory address |
| 3574 | `0x7ab058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3575 | `0x7ab058` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3576 | `0x7ab058` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3577 | `0x7ab05c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3578 | `0x7ab05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3579 | `0x7ab060` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3580 | `0x7ab060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3581 | `0x7ab068` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3582 | `0x7ab06c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3583 | `0x7ab06c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3584 | `0x7ab070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3585 | `0x7ab070` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3586 | `0x7ab074` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3587 | `0x7ab074` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 3588 | `0x7ab074` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3589 | `0x7ab078` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3590 | `0x7ab07c` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 3591 | `0x7ab080` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3592 | `0x7ab080` | **PTRSUB** | `(unique, 0x100018a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x7ab080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x7ab084` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3595 | `0x7ab088` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3596 | `0x7ab08c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3597 | `0x7ab090` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3598 | `0x7ab098` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3599 | `0x7ab09c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3600 | `0x7ab0a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3601 | `0x7ab0a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3602 | `0x7ab0a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3603 | `0x7ab0ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3604 | `0x7ab0b0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002fa8, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3605 | `0x7ab0b0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3606 | `0x7ab0b0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3607 | `0x7ab0b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x7ab0b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x7ab0b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x7ab0b0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x7ab0b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x7ab0b0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x7ab0b0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x7ab0b0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x7ab0b0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x7ab0b0` | **PTRSUB** | `(unique, 0x10002fa8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3623 | `0x7ab0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3624 | `0x7ab0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3625 | `0x7ab0b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3626 | `0x7ab0b8` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x7ab0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018bb, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x7ab0c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3629 | `0x7ab0c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3630 | `0x7ab0c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3631 | `0x7ab0c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x7ab0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3633 | `0x7ab0c8` | **PTRSUB** | `(unique, 0x100018db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x7ab0c8` | **PTRSUB** | `(unique, 0x1000227f, 8)` | `(unique, 0x100018db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x7ab0c8` | **PTRSUB** | `(unique, 0x10002859, 8)` | `(unique, 0x1000227f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3636 | `0x7ab0c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002859, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x7ab0cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3638 | `0x7ab0d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3639 | `0x7ab0d4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3640 | `0x7ab0d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3641 | `0x7ab0d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100018eb, 8)` | Load value from memory address |
| 3642 | `0x7ab0d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3643 | `0x7ab0d8` | **PTRSUB** | `(unique, 0x100018eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3644 | `0x7ab0d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x7ab0dc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3646 | `0x7ab0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3647 | `0x7ab0e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3648 | `0x7ab0e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3649 | `0x7ab0e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3650 | `0x7ab0e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x7ab0e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3652 | `0x7ab0e8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3653 | `0x7ab0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3654 | `0x7ab0ec` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3655 | `0x7ab0f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3656 | `0x7ab0f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3657 | `0x7ab0f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3658 | `0x7ab0fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3659 | `0x7ab100` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3660 | `0x7ab104` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 3661 | `0x7ab108` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002fb0, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3662 | `0x7ab108` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3663 | `0x7ab108` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3664 | `0x7ab108` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3665 | `0x7ab108` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3666 | `0x7ab108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x7ab108` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x7ab108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x7ab108` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x7ab108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x7ab108` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x7ab108` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x7ab108` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x7ab108` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x7ab108` | **PTRSUB** | `(unique, 0x10002fb0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3682 | `0x7ab10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3683 | `0x7ab10c` | **PTRSUB** | `(unique, 0x1000191b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x7ab10c` | **PTRSUB** | `(unique, 0x1000228f, 8)` | `(unique, 0x1000191b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x7ab10c` | **PTRSUB** | `(unique, 0x10002869, 8)` | `(unique, 0x1000228f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x7ab10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002869, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x7ab110` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3688 | `0x7ab110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3689 | `0x7ab114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3690 | `0x7ab114` | **PTRSUB** | `(unique, 0x10001933, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x7ab114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001933, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x7ab11c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3693 | `0x7ab11c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3694 | `0x7ab11c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3695 | `0x7ab11c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3696 | `0x7ab120` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3697 | `0x7ab120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3698 | `0x7ab124` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3699 | `0x7ab124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3700 | `0x7ab128` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3701 | `0x7ab128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3702 | `0x7ab12c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3703 | `0x7ab130` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3704 | `0x7ab134` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3705 | `0x7ab138` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3706 | `0x7ab13c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3707 | `0x7ab140` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3708 | `0x7ab144` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000196b, 8)` | Load value from memory address |
| 3709 | `0x7ab144` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3710 | `0x7ab144` | **PTRSUB** | `(unique, 0x1000196b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3711 | `0x7ab144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x7ab148` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3713 | `0x7ab14c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3714 | `0x7ab150` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3715 | `0x7ab154` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3716 | `0x7ab158` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3717 | `0x7ab15c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3718 | `0x7ab160` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3719 | `0x7ab164` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 3720 | `0x7ab168` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 3721 | `0x7ab170` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002fb8, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3722 | `0x7ab170` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3723 | `0x7ab170` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3724 | `0x7ab170` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3725 | `0x7ab170` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3726 | `0x7ab170` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x7ab170` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x7ab170` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x7ab170` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x7ab170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x7ab170` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x7ab170` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x7ab170` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x7ab170` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x7ab170` | **PTRSUB** | `(unique, 0x10002fb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3742 | `0x7ab174` | **BRANCH** | `` | `(ram, 0x7ab1ec, 1)` | Unconditional jump to target address |
| 3743 | `0x7ab17c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3744 | `0x7ab17c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x10002dfd, 2), (unique, 0x10002dff, 2), (unique, 0x10002e01...` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x7ab17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3746 | `0x7ab188` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3747 | `0x7ab188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x7ab18c` | **BRANCH** | `` | `(ram, 0x7aa350, 1)` | Unconditional jump to target address |
| 3749 | `0x7ab18c` | **COPY** | `(unique, 0x10002e05, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 3750 | `0x7ab198` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44bb8000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3751 | `0x7ab19c` | **CBRANCH** | `` | `(ram, 0x7aaa5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3752 | `0x7ab19c` | **COPY** | `(unique, 0x10002d61, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3753 | `0x7ab1a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 3754 | `0x7ab1ac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 3755 | `0x7ab1b0` | **BRANCH** | `` | `(ram, 0x7aaa5c, 1)` | Unconditional jump to target address |
| 3756 | `0x7ab1b0` | **COPY** | `(unique, 0x10002d65, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3757 | `0x7ab1b8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc4480000, 4)` | Direct copy/assignment of a value |
| 3758 | `0x7ab1bc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3759 | `0x7ab1bc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x7ab1bc` | **COPY** | `(unique, 0x10002d71, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3761 | `0x7ab1c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 3762 | `0x7ab1c0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10002d6d, 4), (unique, 0x10002d71, 4), (unique, 0x10002d75...` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x7ab1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 3764 | `0x7ab1c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3c03126f, 4)` | Floating-point addition |
| 3765 | `0x7ab1c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3766 | `0x7ab1c8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x7ab1cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3768 | `0x7ab1d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3769 | `0x7ab1d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3770 | `0x7ab1d0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x7ab1d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3772 | `0x7ab1d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3773 | `0x7ab1d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3774 | `0x7ab1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3775 | `0x7ab1dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3776 | `0x7ab1e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3777 | `0x7ab1e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3778 | `0x7ab1e8` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002ee6, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3779 | `0x7ab1e8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3780 | `0x7ab1e8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3781 | `0x7ab1e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x7ab1e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x7ab1e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x7ab1e8` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x7ab1e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x7ab1e8` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x7ab1e8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x7ab1e8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x7ab1e8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x225d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x7ab1e8` | **PTRSUB** | `(unique, 0x10002ee6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3797 | `0x7ab1ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3798 | `0x7ab1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x7ab1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x7ab1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x7ab1ec` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x7ab1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x7ab1ec` | **COPY** | `(unique, 0x10002cc5, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3815 | `0x7ab1f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a7, 8)` | Load value from memory address |
| 3816 | `0x7ab1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3817 | `0x7ab1f4` | **PTRSUB** | `(unique, 0x100019b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3818 | `0x7ab1f4` | **PTRSUB** | `(unique, 0x100022a7, 8)` | `(unique, 0x100019b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3819 | `0x7ab1fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 3820 | `0x7ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x7ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x7ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x7ab1fc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x7ab1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x7ab1fc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x7ab1fc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x7ab1fc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x7ab1fc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x7ab200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3836 | `0x7ab200` | **PTRSUB** | `(unique, 0x100019bb, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x7ab200` | **PTRSUB** | `(unique, 0x100022af, 8)` | `(unique, 0x100019bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3838 | `0x7ab200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3839 | `0x7ab210` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5020, 4), (unique, 0x10002cc5, 4)` | Direct function call |
| 3840 | `0x7ab210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x7ab210` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x7ab210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x7ab210` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x7ab210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x7ab210` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x7ab210` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x7ab210` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x7ab210` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x7ab214` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3856 | `0x7ab214` | **PTRSUB** | `(unique, 0x100019cb, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3857 | `0x7ab214` | **PTRSUB** | `(unique, 0x100022bf, 8)` | `(unique, 0x100019cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3858 | `0x7ab214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3859 | `0x7ab224` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5020, 4), (unique, 0x10002cc5, 4)` | Direct function call |
| 3860 | `0x7ab224` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x7ab224` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x7ab224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x7ab224` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x7ab224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x7ab224` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x7ab224` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x7ab224` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x7ab224` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x7ab228` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3876 | `0x7ab228` | **PTRSUB** | `(unique, 0x100019db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3877 | `0x7ab228` | **PTRSUB** | `(unique, 0x100022cf, 8)` | `(unique, 0x100019db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3878 | `0x7ab228` | **PTRSUB** | `(unique, 0x10002889, 8)` | `(unique, 0x100022cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3879 | `0x7ab228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002889, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3880 | `0x7ab22c` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3881 | `0x7ab22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019eb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3882 | `0x7ab234` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3883 | `0x7ab234` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3884 | `0x7ab234` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3885 | `0x7ab234` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3886 | `0x7ab234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x7ab234` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x7ab234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x7ab234` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x7ab234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x7ab234` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x7ab234` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x7ab234` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x7ab234` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x7ab238` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer subtraction |
| 3902 | `0x7ab254` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3903 | `0x7ab254` | **CBRANCH** | `` | `(ram, 0x7ab278, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3904 | `0x7ab258` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100022e7, 8)` | Load value from memory address |
| 3905 | `0x7ab258` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3906 | `0x7ab258` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3907 | `0x7ab258` | **PTRSUB** | `(unique, 0x10001a0b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3908 | `0x7ab258` | **PTRSUB** | `(unique, 0x10001a13, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3909 | `0x7ab258` | **PTRSUB** | `(unique, 0x100022e7, 8)` | `(unique, 0x10001a0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3910 | `0x7ab258` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100019fb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3911 | `0x7ab258` | **PTRSUB** | `(unique, 0x100022f7, 8)` | `(unique, 0x10001a13, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3912 | `0x7ab258` | **PTRSUB** | `(unique, 0x10002899, 8)` | `(unique, 0x100022f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x7ab258` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002899, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3914 | `0x7ab25c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3915 | `0x7ab25c` | **PTRSUB** | `(unique, 0x10001a23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x7ab25c` | **PTRSUB** | `(unique, 0x10002307, 8)` | `(unique, 0x10001a23, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3917 | `0x7ab25c` | **PTRSUB** | `(unique, 0x100028a9, 8)` | `(unique, 0x10002307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3918 | `0x7ab25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x7ab260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3920 | `0x7ab264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3921 | `0x7ab264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3922 | `0x7ab268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3923 | `0x7ab268` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3924 | `0x7ab26c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3925 | `0x7ab270` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3926 | `0x7ab274` | **BRANCH** | `` | `(ram, 0x7ab2dc, 1)` | Unconditional jump to target address |
| 3927 | `0x7ab278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 3928 | `0x7ab27c` | **CBRANCH** | `` | `(ram, 0x7ab2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3929 | `0x7ab280` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3930 | `0x7ab284` | **CBRANCH** | `` | `(ram, 0x7ab2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3931 | `0x7ab288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3932 | `0x7ab28c` | **CBRANCH** | `` | `(ram, 0x7ab2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3933 | `0x7ab290` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002317, 8)` | Load value from memory address |
| 3934 | `0x7ab290` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3935 | `0x7ab290` | **PTRSUB** | `(unique, 0x10001a33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3936 | `0x7ab290` | **PTRSUB** | `(unique, 0x10001a43, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3937 | `0x7ab290` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3938 | `0x7ab290` | **PTRSUB** | `(unique, 0x10002317, 8)` | `(unique, 0x10001a43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3939 | `0x7ab290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001a33, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3940 | `0x7ab290` | **PTRSUB** | `(unique, 0x10002327, 8)` | `(unique, 0x10001a4b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3941 | `0x7ab290` | **PTRSUB** | `(unique, 0x100028b9, 8)` | `(unique, 0x10002327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x7ab290` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100028b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x7ab294` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3944 | `0x7ab294` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3945 | `0x7ab294` | **PTRSUB** | `(unique, 0x10002337, 8)` | `(unique, 0x10001a5b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3946 | `0x7ab294` | **PTRSUB** | `(unique, 0x100028c9, 8)` | `(unique, 0x10002337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3947 | `0x7ab294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3948 | `0x7ab298` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3949 | `0x7ab29c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3950 | `0x7ab29c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3951 | `0x7ab2a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3952 | `0x7ab2a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3953 | `0x7ab2a4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3954 | `0x7ab2ac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 3955 | `0x7ab2b0` | **BRANCH** | `` | `(ram, 0x7ab2dc, 1)` | Unconditional jump to target address |
| 3956 | `0x7ab2b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002347, 8)` | Load value from memory address |
| 3957 | `0x7ab2b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3958 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x10001a6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3959 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x10001a7b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x10001a83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x10002347, 8)` | `(unique, 0x10001a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x7ab2b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001a6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x10002357, 8)` | `(unique, 0x10001a83, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3964 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x100028d9, 8)` | `(unique, 0x10002357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3965 | `0x7ab2b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100028d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3966 | `0x7ab2b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3967 | `0x7ab2b8` | **PTRSUB** | `(unique, 0x10001a93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3968 | `0x7ab2b8` | **PTRSUB** | `(unique, 0x10002367, 8)` | `(unique, 0x10001a93, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3969 | `0x7ab2b8` | **PTRSUB** | `(unique, 0x100028e9, 8)` | `(unique, 0x10002367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3970 | `0x7ab2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x7ab2bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3972 | `0x7ab2c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3973 | `0x7ab2c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3974 | `0x7ab2c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3975 | `0x7ab2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3976 | `0x7ab2c8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3977 | `0x7ab2d0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3978 | `0x7ab2d4` | **BRANCH** | `` | `(ram, 0x7ab2dc, 1)` | Unconditional jump to target address |
| 3979 | `0x7ab2d8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3980 | `0x7ab2dc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3981 | `0x7ab2dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x7ab2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3983 | `0x7ab2e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002377, 8)` | Load value from memory address |
| 3984 | `0x7ab2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3985 | `0x7ab2e0` | **PTRSUB** | `(unique, 0x10001ab3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3986 | `0x7ab2e0` | **PTRSUB** | `(unique, 0x10002377, 8)` | `(unique, 0x10001ab3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3987 | `0x7ab2e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3988 | `0x7ab2e8` | **CBRANCH** | `` | `(ram, 0x7ab30c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3989 | `0x7ab2e8` | **COPY** | `(unique, 0x10002e0b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3990 | `0x7ab2e8` | **COPY** | `(unique, 0x10002e0f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3991 | `0x7ab2e8` | **COPY** | `(unique, 0x10002e13, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3992 | `0x7ab2f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3993 | `0x7ab2f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3994 | `0x7ab2f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3995 | `0x7ab2fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3996 | `0x7ab300` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 3997 | `0x7ab300` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10002e0b, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x7ab300` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10002e0f, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x7ab300` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10002e13, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x7ab300` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x7ab300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x7ab300` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x7ab300` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x7ab300` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x7ab300` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x7ab304` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4013 | `0x7ab304` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4014 | `0x7ab308` | **BRANCH** | `` | `(ram, 0x7ab324, 1)` | Unconditional jump to target address |
| 4015 | `0x7ab314` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 4016 | `0x7ab314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10002e0b, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x7ab314` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10002e0f, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x7ab314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10002e13, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x7ab314` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x7ab314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x7ab314` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x7ab314` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x7ab314` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x7ab314` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x7ab318` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4032 | `0x7ab31c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4033 | `0x7ab324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4034 | `0x7ab324` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x7ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x7ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x7ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x7ab324` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x7ab324` | **PTRSUB** | `(unique, 0x10001abb, 8)` | `(register, 0x40a0, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 4051 | `0x7ab324` | **PTRSUB** | `(unique, 0x1000237f, 8)` | `(unique, 0x10001abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4052 | `0x7ab324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000237f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4053 | `0x7ab334` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4054 | `0x7ab334` | **CBRANCH** | `` | `(ram, 0x7ab358, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4055 | `0x7ab33c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4056 | `0x7ab344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4057 | `0x7ab344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 4058 | `0x7ab348` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 4059 | `0x7ab34c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 4060 | `0x7ab34c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x7ab34c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x7ab34c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x7ab34c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x7ab34c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x7ab34c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x7ab34c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x7ab34c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x7ab34c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x7ab350` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4076 | `0x7ab350` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4077 | `0x7ab354` | **BRANCH** | `` | `(ram, 0x7ab370, 1)` | Unconditional jump to target address |
| 4078 | `0x7ab360` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 4079 | `0x7ab360` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x7ab360` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x7ab360` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x7ab360` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x7ab360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x7ab360` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x7ab360` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x7ab360` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x7ab360` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x7ab364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4095 | `0x7ab368` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4096 | `0x7ab370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4097 | `0x7ab370` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x7ab370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x7ab370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x7ab370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x7ab370` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x7ab370` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(register, 0x40a0, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 4114 | `0x7ab370` | **PTRSUB** | `(unique, 0x1000238f, 8)` | `(unique, 0x10001acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4115 | `0x7ab370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000238f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4116 | `0x7ab378` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4117 | `0x7ab378` | **CBRANCH** | `` | `(ram, 0x7ab39c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4118 | `0x7ab380` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4119 | `0x7ab388` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4120 | `0x7ab388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 4121 | `0x7ab38c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 4122 | `0x7ab390` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 4123 | `0x7ab390` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x7ab390` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x7ab390` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x7ab390` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x7ab390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x7ab390` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x7ab390` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x7ab390` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x7ab390` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x7ab394` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4139 | `0x7ab394` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4140 | `0x7ab398` | **BRANCH** | `` | `(ram, 0x7ab3b4, 1)` | Unconditional jump to target address |
| 4141 | `0x7ab3a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 4142 | `0x7ab3a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x7ab3a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x7ab3a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x7ab3a4` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x7ab3a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x7ab3a4` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x7ab3a4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x7ab3a4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x7ab3a4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x7ab3a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4158 | `0x7ab3ac` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4159 | `0x7ab3b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4160 | `0x7ab3b4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x7ab3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x7ab3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x7ab3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x7ab3b4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x7ab3b4` | **PTRSUB** | `(unique, 0x10001adb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4177 | `0x7ab3b4` | **PTRSUB** | `(unique, 0x1000239f, 8)` | `(unique, 0x10001adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4178 | `0x7ab3b4` | **PTRSUB** | `(unique, 0x10002909, 8)` | `(unique, 0x1000239f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4179 | `0x7ab3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002909, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4180 | `0x7ab3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4181 | `0x7ab3bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 4182 | `0x7ab3bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4183 | `0x7ab3bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4184 | `0x7ab3bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4185 | `0x7ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x7ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x7ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x7ab3bc` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x7ab3bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x7ab3bc` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x7ab3bc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x7ab3bc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x7ab3bc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x7ab3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023af, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4201 | `0x7ab3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4202 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x7ab3c0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x7ab3c0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x10001af3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4227 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x10001b03, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x100023af, 8)` | `(unique, 0x10001b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4230 | `0x7ab3c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001af3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x100023bf, 8)` | `(unique, 0x10001b0b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4232 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x10002919, 8)` | `(unique, 0x100023bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4233 | `0x7ab3c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002919, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4234 | `0x7ab3c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 4235 | `0x7ab3c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4236 | `0x7ab3cc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 4237 | `0x7ab3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4238 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x7ab3d0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x7ab3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x7ab3d0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x7ab3d0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x7ab3d0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x7ab3d0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x7ab3d0` | **PTRSUB** | `(unique, 0x10001b1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4251 | `0x7ab3d0` | **PTRSUB** | `(unique, 0x100023cf, 8)` | `(unique, 0x10001b1b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4252 | `0x7ab3d0` | **PTRSUB** | `(unique, 0x10002929, 8)` | `(unique, 0x100023cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4253 | `0x7ab3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002929, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4254 | `0x7ab3d4` | **CBRANCH** | `` | `(ram, 0x7ab420, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4255 | `0x7ab3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4256 | `0x7ab3d8` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x7ab3d8` | **PTRSUB** | `(unique, 0x100023df, 8)` | `(unique, 0x10001b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4258 | `0x7ab3d8` | **PTRSUB** | `(unique, 0x10002939, 8)` | `(unique, 0x100023df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4259 | `0x7ab3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002939, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4260 | `0x7ab3dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4261 | `0x7ab3dc` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4262 | `0x7ab3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b3b, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4263 | `0x7ab3e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4264 | `0x7ab3e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4265 | `0x7ab3e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4266 | `0x7ab3e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4267 | `0x7ab3e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4268 | `0x7ab3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4269 | `0x7ab3ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4270 | `0x7ab3ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4271 | `0x7ab3ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4272 | `0x7ab3ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4273 | `0x7ab3f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4274 | `0x7ab3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4275 | `0x7ab3f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4276 | `0x7ab3f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4277 | `0x7ab3fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 4278 | `0x7ab400` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4279 | `0x7ab400` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4280 | `0x7ab404` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4281 | `0x7ab404` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4282 | `0x7ab408` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4283 | `0x7ab408` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4284 | `0x7ab410` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4285 | `0x7ab414` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4286 | `0x7ab418` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4287 | `0x7ab41c` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002fc0, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 4288 | `0x7ab41c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 4289 | `0x7ab41c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4290 | `0x7ab41c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 4291 | `0x7ab41c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4292 | `0x7ab41c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x7ab41c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x7ab41c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x7ab41c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x7ab41c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x7ab41c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x7ab41c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x7ab41c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x7ab41c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x7ab41c` | **PTRSUB** | `(unique, 0x10002fc0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4308 | `0x7ab420` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4309 | `0x7ab420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x7ab420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x7ab420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x7ab420` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x7ab424` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 4325 | `0x7ab428` | **CBRANCH** | `` | `(ram, 0x7ab474, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4326 | `0x7ab42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4327 | `0x7ab42c` | **PTRSUB** | `(unique, 0x10001b7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4328 | `0x7ab42c` | **PTRSUB** | `(unique, 0x100023f7, 8)` | `(unique, 0x10001b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4329 | `0x7ab42c` | **PTRSUB** | `(unique, 0x10002949, 8)` | `(unique, 0x100023f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4330 | `0x7ab42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002949, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4331 | `0x7ab430` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4332 | `0x7ab430` | **PTRSUB** | `(unique, 0x10001b8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4333 | `0x7ab430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b8b, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4334 | `0x7ab438` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4335 | `0x7ab438` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4336 | `0x7ab438` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4337 | `0x7ab438` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4338 | `0x7ab43c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4339 | `0x7ab43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4340 | `0x7ab440` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb3, 8)` | Load value from memory address |
| 4341 | `0x7ab440` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4342 | `0x7ab440` | **PTRSUB** | `(unique, 0x10001bb3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4343 | `0x7ab440` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4344 | `0x7ab444` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4345 | `0x7ab444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4346 | `0x7ab448` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4347 | `0x7ab44c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4348 | `0x7ab450` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4349 | `0x7ab454` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4350 | `0x7ab454` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4351 | `0x7ab458` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4352 | `0x7ab458` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4353 | `0x7ab45c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4354 | `0x7ab45c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4355 | `0x7ab460` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4356 | `0x7ab468` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4357 | `0x7ab46c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4358 | `0x7ab470` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002fc8, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 4359 | `0x7ab470` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 4360 | `0x7ab470` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4361 | `0x7ab470` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 4362 | `0x7ab470` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4363 | `0x7ab470` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x7ab470` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x7ab470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x7ab470` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x7ab470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x7ab470` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x7ab470` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x7ab470` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x7ab470` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x7ab470` | **PTRSUB** | `(unique, 0x10002fc8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4379 | `0x7ab474` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4380 | `0x7ab474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x7ab474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x7ab474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x7ab474` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x7ab478` | **CBRANCH** | `` | `(ram, 0x7ab4c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4396 | `0x7ab47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4397 | `0x7ab47c` | **PTRSUB** | `(unique, 0x10001bcb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4398 | `0x7ab47c` | **PTRSUB** | `(unique, 0x1000240f, 8)` | `(unique, 0x10001bcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4399 | `0x7ab47c` | **PTRSUB** | `(unique, 0x10002959, 8)` | `(unique, 0x1000240f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4400 | `0x7ab47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002959, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4401 | `0x7ab484` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4402 | `0x7ab484` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4403 | `0x7ab484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bdb, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x7ab48c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4405 | `0x7ab48c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4406 | `0x7ab48c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4407 | `0x7ab48c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x7ab490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bfb, 8)` | Load value from memory address |
| 4409 | `0x7ab490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4410 | `0x7ab490` | **PTRSUB** | `(unique, 0x10001bfb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4411 | `0x7ab490` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4412 | `0x7ab494` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4413 | `0x7ab494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4414 | `0x7ab498` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |

---

[Next part →](CVehicle_FlyingControl_0x7a96c4_2.md)