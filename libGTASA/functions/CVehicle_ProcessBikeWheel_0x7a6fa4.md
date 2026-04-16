# Function: `ProcessBikeWheel`

> **Qualified Name:** `CVehicle::ProcessBikeWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6fa4` |
| **Signature** | `void ProcessBikeWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, float fSideAdhesiveMult, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, eBikeWheelSpecial WheelSp, uint16 nWheelDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 388 |
| **Body Range** | `0x7a6fa4` .. `0x7a75b3` |

## Function Metadata

**Comment:**

Vehicle.cpp:1770
DWARF DIE: 11abdba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBikeWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, float fSideAdhesiveMult, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, eBikeWheelSpecial WheelSp, uint16 nWheelDamage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a6fa4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessBikeWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, float fSideAdhesiveMult, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, eBikeWheelSpecial WheelSp, uint16 nWheelDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * TYPE: tWheelState | tWheelState
 * TYPE: char | char
 * TYPE: CPad * | CPad
 * TYPE: int | int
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: eBikeWheelSpecial | eBikeWheelSpecial
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1770
   DWARF DIE: 11abdba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBikeWheel(CVehicle * this, CVector * vecForward, CVector *
   vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float
   fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, float fSideAdhesiveMult, char
   WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, eBikeWheelSpecial WheelSp,
   uint16 nWheelDamage) */

void __thiscall
CVehicle::ProcessBikeWheel
          (CVehicle *this,CVector *vecForward,CVector *vecRight,CVector *vecSpeed,CVector *vecOffset
          ,int32 nNoOfContactWheels,float fDriveAcceleration,float fDriveDeceleration,
          float fAdhesiveLimit,float fSideAdhesiveMult,char WheelNum,float *pWheelPitchIncrement,
          tWheelState *pWheelState,eBikeWheelSpecial WheelSp,uint16 nWheelDamage)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int16 iVar4;
  int iVar5;
  CPad *this_00;
  char cVar6;
  tWheelState tVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector CVar27;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset_00;
  CVector vecOffset_01;
  CVector local_b0;
  
  bVar1 = ProcessBikeWheel(CVector&,CVector&,CVector&,CVector&,int,float,float,float,float,char,float*,tWheelState*,eBikeWheelSpecial,unsigned_short)
          ::bAlreadySkidding;
                    /* Unresolved local var: bool bAlreadySkidding@[???]
                       Unresolved local var: float fStopSpeedAlongRight@[???]
                       Unresolved local var: float fStopSpeedAlongForward@[???]
                       Unresolved local var: float fSpeedAlongForward@[???]
                       Unresolved local var: float fSpeedAlongRight@[???]
                       Unresolved local var: float fAdhesiveLimitSqr@[???]
                       Unresolved local var: float fMagnitudeSqr@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar16 = (vecSpeed->super_RwV3d).x;
  fVar10 = (vecSpeed->super_RwV3d).y;
  fVar17 = (vecForward->super_RwV3d).x;
  fVar18 = (vecForward->super_RwV3d).y;
  fVar9 = (vecSpeed->super_RwV3d).z;
  fVar11 = (vecForward->super_RwV3d).z;
  bVar2 = fDriveDeceleration == 0.0;
  ProcessBikeWheel::bBraking = !bVar2;
  ProcessBikeWheel::bReversing = bVar2 && fDriveAcceleration < 0.0;
  ProcessBikeWheel::bDriving = bVar2 && fDriveAcceleration != 0.0;
  cVar6 = ProcessBikeWheel::bDriving;
  if (*pWheelState == WS_ROLLING) {
    *pWheelState = WS_ROLLING;
    fVar24 = CTimer::ms_fTimeStep * fAdhesiveLimit;
    if (bVar1 == 1) goto LAB_007a70ac;
  }
  else {
    ProcessBikeWheel(CVector&,CVector&,CVector&,CVector&,int,float,float,float,float,char,float*,tWheelState*,eBikeWheelSpecial,unsigned_short)
    ::bAlreadySkidding = 1;
    *pWheelState = WS_ROLLING;
                    /* Begin: inline float GetTimeStep(void) */
    fVar24 = CTimer::ms_fTimeStep * fAdhesiveLimit;
LAB_007a70ac:
    fVar24 = fVar24 * this->pHandling->fTractionLoss;
  }
  fVar20 = fBurstBikeTyreMod;
  fVar10 = fVar10 * fVar18 + fVar17 * fVar16 + fVar11 * fVar9;
  fVar9 = 0.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((((WheelSp | BIKE_WHEEL_R_STD) != BIKE_WHEEL_R_SLIP) &&
      (uVar12 = (vecSpeed->super_RwV3d).y, uVar13 = (vecSpeed->super_RwV3d).z,
      uVar14 = (vecRight->super_RwV3d).y, uVar15 = (vecRight->super_RwV3d).z,
      fVar11 = (float)uVar12 * (float)uVar14 + (vecRight->super_RwV3d).x * (vecSpeed->super_RwV3d).x
               + (float)uVar13 * (float)uVar15, fVar9 = 0.0, fVar11 != 0.0)) &&
     (fVar9 = -fVar11 / (float)nNoOfContactWheels, nWheelDamage == 1)) {
    fVar11 = (float)NEON_fminnm(fVar10,fBurstBikeSpeedMax);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar5 = rand();
    fVar9 = fVar9 + ((fVar20 + fVar20) * (float)iVar5 * 4.656613e-10 - fVar20) * fVar11;
    cVar6 = ProcessBikeWheel::bDriving;
  }
  fVar11 = fVar9;
  if (cVar6 == '\0') {
    if (fVar10 == 0.0) {
      fDriveAcceleration = 0.0;
      goto LAB_007a732c;
    }
    fVar16 = -fVar10 / (float)nNoOfContactWheels;
    fDriveAcceleration = fDriveDeceleration;
                    /* Begin: inline float GetGasPedal(CVehicle * this) */
    if ((ProcessBikeWheel::bBraking != false) || (0.01 <= ABS(this->m_fGasPedal))) {
LAB_007a7300:
      if (fVar24 < fDriveAcceleration) goto LAB_007a7308;
LAB_007a727c:
      if (fVar16 <= 0.0) {
        fDriveAcceleration = -fDriveAcceleration;
        if (fVar16 < fDriveAcceleration) goto LAB_007a7224;
      }
      else if (fDriveAcceleration < fVar16) goto LAB_007a732c;
    }
    else {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if ((0.05 <= fVar16) || ((fVar16 <= -0.05 || (this->m_vehicleType != 10)))) {
        if (this->m_baseVehicleType != 9) {
          fVar17 = this->pHandling->fMass;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if ((fVar17 < 500.0) ||
             (fVar18 = mod_HandlingManager.m_fWheelFriction,
             (this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1b9)) {
            fVar18 = mod_HandlingManager.m_fWheelFriction * 0.2;
          }
          fDriveAcceleration = fVar18 / fVar17;
          goto LAB_007a7300;
        }
        fVar17 = this->pHandling->fMass;
        fVar18 = mod_HandlingManager.m_fWheelFriction * 0.6;
      }
      else {
        if (this->pDriver != (CPed *)0x0) {
          this_00 = CPad::GetPad(0);
          iVar4 = CPad::GetAccelerate(this_00);
          if (iVar4 != 0) goto LAB_007a7300;
        }
        fVar17 = this->pHandling->fMass;
        fVar18 = mod_HandlingManager.m_fWheelFriction * 0.5;
      }
      fDriveAcceleration = fVar18 / (fVar17 + 200.0);
      if (fDriveAcceleration <= fVar24) goto LAB_007a727c;
LAB_007a7308:
      if (0.005 < ABS(fVar10)) {
        *pWheelState = WS_LOCKED;
      }
    }
    fDriveAcceleration = fVar16;
  }
  else {
    if (fVar9 <= 0.0) {
      fVar11 = -fVar24;
      if (fVar9 < -fVar24) goto LAB_007a732c;
    }
    else {
      fVar11 = fVar24;
      if (fVar24 < fVar9) goto LAB_007a732c;
    }
LAB_007a7224:
    fVar11 = fVar9;
  }
LAB_007a732c:
  fVar9 = fDriveAcceleration * fDriveAcceleration + fVar11 * fVar11;
  if (fVar9 <= fVar24 * fVar24) {
    if (fSideAdhesiveMult < 1.0) {
      if ((ProcessBikeWheel(CVector&,CVector&,CVector&,CVector&,int,float,float,float,float,char,float*,tWheelState*,eBikeWheelSpecial,unsigned_short)
           ::bAlreadySkidding & 1) == 0) {
        fSideAdhesiveMult = this->pHandling->fTractionLoss * fSideAdhesiveMult;
      }
      if (fSideAdhesiveMult * fVar24 * fVar24 * fSideAdhesiveMult < fVar9) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float fMagnitude@[???] */
        fVar11 = fVar11 * ((fVar24 * fSideAdhesiveMult) / SQRT(fVar9));
      }
    }
  }
  else {
                    /* Begin: lexical_block_11
                       Unresolved local var: float fPercentageUsed@[???]
                       Unresolved local var: float fMagnitude@[???] */
    if (*pWheelState != WS_LOCKED) {
      bVar2 = false;
      bVar3 = false;
      if (ProcessBikeWheel::bDriving != false) {
        bVar2 = false;
        bVar3 = true;
        if (!NAN(fVar10)) {
          bVar2 = fVar10 < 0.1;
          bVar3 = false;
        }
      }
      tVar7 = WS_SPINNING;
      if (bVar2 == bVar3) {
        tVar7 = WS_SKIDDING;
      }
      *pWheelState = tVar7;
    }
    fVar10 = 1.0;
    if (ProcessBikeWheel(CVector&,CVector&,CVector&,CVector&,int,float,float,float,float,char,float*,tWheelState*,eBikeWheelSpecial,unsigned_short)
        ::bAlreadySkidding == 0) {
      fVar10 = this->pHandling->fTractionLoss;
    }
    fVar10 = (fVar24 / SQRT(fVar9)) * fVar10;
    fVar9 = fVar11 * fVar10;
    fDriveAcceleration = fDriveAcceleration * fVar10;
    fVar11 = fVar9 * fSideAdhesiveMult;
    if (1.0 <= fSideAdhesiveMult) {
      fVar11 = fVar9;
    }
  }
  bVar2 = false;
  if ((fDriveAcceleration == 0.0) && (bVar2 = false, !NAN(fVar11))) {
    bVar2 = fVar11 == 0.0;
  }
  if (!bVar2) {
                    /* Begin: lexical_block_13
                       Unresolved local var: CVector vecNormalisedSpeed@[???]
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: float fImpulseMagnitude@[???]
                       Unresolved local var: float fMassRot@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Unresolved local var: float fImpulseMagnitudeRot@[???]
                       Unresolved local var: float fRightForce@[???]
                       Unresolved local var: float fForwardOffset@[???]
                       Unresolved local var: float fRightOffset@[???]
                       Unresolved local var: CVector vecSpeed@[???]
                       Unresolved local var: CVector vecForceRot@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar9 = fDriveAcceleration * (vecForward->super_RwV3d).x + (vecRight->super_RwV3d).x * fVar11;
    fVar10 = fDriveAcceleration * (vecForward->super_RwV3d).y + (vecRight->super_RwV3d).y * fVar11;
    fVar16 = fDriveAcceleration * (vecForward->super_RwV3d).z + (vecRight->super_RwV3d).z * fVar11;
    local_b0.super_RwV3d.x = fVar9;
    local_b0.super_RwV3d.y = fVar10;
    local_b0.super_RwV3d.z = fVar16;
    CVector::Normalise(&local_b0);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = (this->super_CPhysical).m_fMass;
    fVar20 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar16 * fVar16);
    CVar27 = CrossProduct(vecOffset,&local_b0);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar9 = fVar20 * fVar11;
    vecForce.super_RwV3d.x = fVar9 * local_b0.super_RwV3d.x;
    fVar20 = fVar20 * (1.0 / (1.0 / fVar11 +
                             (CVar27.super_RwV3d.y * CVar27.super_RwV3d.y +
                              CVar27.super_RwV3d.x * CVar27.super_RwV3d.x +
                             CVar27.super_RwV3d.z * CVar27.super_RwV3d.z) /
                             (this->super_CPhysical).m_fTurnMass));
    vecForce.super_RwV3d.y = fVar9 * local_b0.super_RwV3d.y;
    vecForce.super_RwV3d.z = fVar9 * local_b0.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar25 = local_b0.super_RwV3d.x * fVar20;
    fVar23 = local_b0.super_RwV3d.y * fVar20;
    fVar20 = local_b0.super_RwV3d.z * fVar20;
    CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce);
    pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar16 = (vecOffset->super_RwV3d).x;
    fVar17 = (vecOffset->super_RwV3d).y;
    fVar18 = (vecOffset->super_RwV3d).z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar9 = pCVar8->xx;
    fVar10 = pCVar8->yx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar24 = pCVar8->xy;
    fVar19 = pCVar8->yy;
    fVar11 = pCVar8->zx;
    fVar26 = pCVar8->zy;
    fVar22 = fVar10 * fVar23 + fVar25 * fVar9 + fVar20 * fVar11;
    fVar21 = fVar17 * fVar19 + fVar24 * fVar16 + fVar26 * fVar18;
    if ((WheelNum != '\x01') ||
       (ProcessBikeWheel::bReversing == false && ProcessBikeWheel::bBraking == false)) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar9 = fVar10 * fVar17 + fVar16 * fVar9 + fVar18 * fVar11;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      vecOffset_00.super_RwV3d.x = fVar16 - pCVar8->xx * fVar9;
      vecOffset_00.super_RwV3d.y = fVar17 - pCVar8->yx * fVar9;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      CVar27.super_RwV3d.x = fTweakBikeWheelTurnForce * (fVar25 - pCVar8->xx * fVar22);
      CVar27.super_RwV3d.y = fTweakBikeWheelTurnForce * (fVar23 - pCVar8->yx * fVar22);
      CVar27.super_RwV3d.z = fTweakBikeWheelTurnForce * (fVar20 - pCVar8->zx * fVar22);
      vecOffset_00.super_RwV3d.z = fVar18 - pCVar8->zx * fVar9;
      CPhysical::ApplyTurnForce(&this->super_CPhysical,CVar27,vecOffset_00);
      pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar9 = pCVar8->xx;
      fVar10 = pCVar8->yx;
      fVar11 = pCVar8->zx;
      fVar24 = pCVar8->xy;
      fVar19 = pCVar8->yy;
      fVar26 = pCVar8->zy;
    }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_00.super_RwV3d.x = fVar22 * fVar9;
    vecForce_00.super_RwV3d.y = fVar22 * fVar10;
    vecForce_00.super_RwV3d.z = fVar22 * fVar11;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecOffset_01.super_RwV3d.x = fVar21 * fVar24;
    vecOffset_01.super_RwV3d.y = fVar21 * fVar19;
    vecOffset_01.super_RwV3d.z = fVar21 * fVar26;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce_00,vecOffset_01);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a6fa4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7a6fa4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a6fa4` | **COPY** | `(unique, 0x1000057d, 1)` | `(ram, 0xdb3241, 1)` | Direct copy/assignment of a value |
| 3 | `0x7a6fe0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 4 | `0x7a6fe0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x7a6fe0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a6fe0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a6fe0` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a6fe0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a6fe4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 10 | `0x7a6fe4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x7a6fe4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a6fe4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a6fe4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a6fe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000201, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a6ff0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7a6ff0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a6ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a6ff4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 19 | `0x7a6ff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7a6ff8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a6ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a6ffc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 23 | `0x7a7018` | **BOOL_NEGATE** | `(unique, 0x100000b4, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 24 | `0x7a7038` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 25 | `0x7a7038` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 26 | `0x7a704c` | **BOOL_AND** | `(ram, 0xdb3248, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 27 | `0x7a704c` | **BOOL_AND** | `(register, 0x4048, 1)` | `(register, 0x101, 1), (register, 0x100, 1)` | Boolean AND |
| 28 | `0x7a704c` | **COPY** | `(unique, 0x1000057e, 1)` | `(ram, 0xdb3248, 1)` | Direct copy/assignment of a value |
| 29 | `0x7a7054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 30 | `0x7a705c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 31 | `0x7a705c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x7a7060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x7a7060` | **CBRANCH** | `` | `(ram, 0x7a7088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a706c` | **COPY** | `(ram, 0xdb3241, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x7a7070` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x7a7070` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7a7070` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(unique, 0x100000b4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7a7070` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7a7070` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(register, 0x4048, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7a7070` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7a7070` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7a7070` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7a7070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7a7070` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7a7080` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 46 | `0x7a7084` | **BRANCH** | `` | `(ram, 0x7a70ac, 1)` | Unconditional jump to target address |
| 47 | `0x7a7090` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7a7090` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a7090` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(unique, 0x100000b4, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a7090` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a7090` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(register, 0x4048, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7a7090` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7a7090` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7a7090` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7a7090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7a7090` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7a709c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000057d, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 58 | `0x7a70a4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x7a70a8` | **CBRANCH** | `` | `(ram, 0x7a70b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7a70ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7a70ac` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7a70ac` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7a70ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a70b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7a70b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a70b4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x7a70b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Bitwise OR |
| 76 | `0x7a70b8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7a70b8` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7a70b8` | **COPY** | `(unique, 0x10000579, 4)` | `(ram, 0x98dd0c, 4)` | Direct copy/assignment of a value |
| 87 | `0x7a70bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x7a70bc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7a70c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 90 | `0x7a70c4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7a70c4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x7a70c8` | **CBRANCH** | `` | `(ram, 0x7a7154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7a70c8` | **COPY** | `(unique, 0x100005b3, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 94 | `0x7a70c8` | **COPY** | `(unique, 0x100005e7, 1)` | `(unique, 0x1000057e, 1)` | Direct copy/assignment of a value |
| 95 | `0x7a70cc` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a70cc` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a70cc` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a70cc` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a70cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 100 | `0x7a70cc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 101 | `0x7a70d0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a70d0` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7a70d0` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7a70d0` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a70d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000561, 8)` | Load value from memory address |
| 106 | `0x7a70d0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000571, 8)` | Load value from memory address |
| 107 | `0x7a70d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 108 | `0x7a70d4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a70d4` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7a70d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 111 | `0x7a70d8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7a70d8` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a70dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100005ef, 4), (unique, 0x100005f3, 4)` | Floating-point multiplication |
| 114 | `0x7a70dc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100005f7, 4), (unique, 0x100005fb, 4)` | Floating-point multiplication |
| 115 | `0x7a70dc` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 116 | `0x7a70dc` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 117 | `0x7a70dc` | **CAST** | `(unique, 0x100005f7, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 118 | `0x7a70dc` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 119 | `0x7a70e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x7a70e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x7a70e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 122 | `0x7a70ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 123 | `0x7a70f0` | **CBRANCH** | `` | `(ram, 0x7a7154, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7a70f0` | **COPY** | `(unique, 0x100005b7, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 125 | `0x7a70f0` | **COPY** | `(unique, 0x100005e8, 1)` | `(unique, 0x1000057e, 1)` | Direct copy/assignment of a value |
| 126 | `0x7a70f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 127 | `0x7a70fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 128 | `0x7a7100` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 129 | `0x7a7108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x10, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 130 | `0x7a710c` | **CBRANCH** | `` | `(ram, 0x7a7154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7a710c` | **COPY** | `(unique, 0x100005e9, 1)` | `(unique, 0x1000057e, 1)` | Direct copy/assignment of a value |
| 132 | `0x7a7124` | **CALLOTHER** | `(unique, 0x100005ff, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (ram, 0x98dd10, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x7a7124` | **CAST** | `(register, 0x51e0, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| 134 | `0x7a712c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 135 | `0x7a712c` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7a712c` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7a712c` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7a712c` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a712c` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a712c` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7a712c` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7a712c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a712c` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7a713c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 145 | `0x7a7144` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 146 | `0x7a7148` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000579, 4), (unique, 0x10000579, 4)` | Floating-point addition |
| 147 | `0x7a714c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 148 | `0x7a714c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000579, 4)` | Floating-point subtraction |
| 149 | `0x7a7150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 150 | `0x7a7150` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x7a7150` | **COPY** | `(unique, 0x100005ea, 1)` | `(ram, 0xdb3248, 1)` | Direct copy/assignment of a value |
| 152 | `0x7a7154` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x7a7154` | **CBRANCH** | `` | `(ram, 0x7a7170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7a7154` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100005b3, 4), (unique, 0x100005b7, 4), (register, 0x51a0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7a7154` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7a7154` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100005e7, 1), (unique, 0x100005e8, 1), (unique, 0x100005e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7a7154` | **COPY** | `(unique, 0x100005eb, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 166 | `0x7a715c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 167 | `0x7a715c` | **CBRANCH** | `` | `(ram, 0x7a7218, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7a7164` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 169 | `0x7a7164` | **CBRANCH** | `` | `(ram, 0x7a7224, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7a7164` | **COPY** | `(unique, 0x1000059b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 171 | `0x7a7170` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 172 | `0x7a7174` | **CBRANCH** | `` | `(ram, 0x7a722c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7a717c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 174 | `0x7a7180` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 175 | `0x7a7184` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 176 | `0x7a7188` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb3244, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x7a7188` | **CBRANCH** | `` | `(ram, 0x7a7300, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7a7188` | **COPY** | `(unique, 0x100005c7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 179 | `0x7a718c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x7a718c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7a7198` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 182 | `0x7a719c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 183 | `0x7a71a0` | **CBRANCH** | `` | `(ram, 0x7a7300, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7a71ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 185 | `0x7a71b0` | **CBRANCH** | `` | `(ram, 0x7a7238, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7a71c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than-or-equal |
| 187 | `0x7a71c0` | **CBRANCH** | `` | `(ram, 0x7a7238, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7a71c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7a71c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7a71c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 191 | `0x7a71cc` | **CBRANCH** | `` | `(ram, 0x7a7238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7a71d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7a71d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7a71d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x7a71d4` | **CBRANCH** | `` | `(ram, 0x7a71ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7a71dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 197 | `0x7a71dc` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7a71dc` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7a71dc` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7a71dc` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7a71dc` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7a71dc` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7a71dc` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7a71dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7a71dc` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7a71e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x7a71e0` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7a71e0` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7a71e0` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7a71e0` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7a71e0` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7a71e0` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7a71e0` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7a71e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7a71e0` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7a71e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 217 | `0x7a71e8` | **CBRANCH** | `` | `(ram, 0x7a7300, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7a71ec` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7a71f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x7a71f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7a7200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x7a7200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7a720c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000019d, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 232 | `0x7a7210` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xda6848, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 233 | `0x7a7214` | **BRANCH** | `` | `(ram, 0x7a7270, 1)` | Unconditional jump to target address |
| 234 | `0x7a7218` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 235 | `0x7a721c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 236 | `0x7a7220` | **CBRANCH** | `` | `(ram, 0x7a732c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7a7220` | **COPY** | `(unique, 0x1000058b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 238 | `0x7a7220` | **COPY** | `(unique, 0x100005bf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 239 | `0x7a7224` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7a7224` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7a7228` | **BRANCH** | `` | `(ram, 0x7a732c, 1)` | Unconditional jump to target address |
| 250 | `0x7a7228` | **COPY** | `(unique, 0x10000587, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 251 | `0x7a7228` | **COPY** | `(unique, 0x100005bb, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 252 | `0x7a722c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x7a7234` | **BRANCH** | `` | `(ram, 0x7a732c, 1)` | Unconditional jump to target address |
| 254 | `0x7a7238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x7a7238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a723c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 257 | `0x7a7240` | **CBRANCH** | `` | `(ram, 0x7a72a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7a724c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7a724c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7a7260` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x7a7260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7a7268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xda6848, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 263 | `0x7a7270` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 264 | `0x7a7270` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7a7270` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7a7270` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7a7278` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 276 | `0x7a7278` | **CBRANCH** | `` | `(ram, 0x7a7308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7a727c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7a727c` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7a7280` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 288 | `0x7a7280` | **CBRANCH** | `` | `(ram, 0x7a7298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7a7288` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 290 | `0x7a7288` | **CBRANCH** | `` | `(ram, 0x7a7324, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7a7298` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 292 | `0x7a729c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 293 | `0x7a72a0` | **CBRANCH** | `` | `(ram, 0x7a7224, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7a72a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x7a72a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7a72b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x7a72b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7a72b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| 299 | `0x7a72bc` | **CBRANCH** | `` | `(ram, 0x7a72d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7a72dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 301 | `0x7a72dc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7a72dc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7a72dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000472, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7a72e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 305 | `0x7a72ec` | **CBRANCH** | `` | `(ram, 0x7a72fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7a72ec` | **COPY** | `(unique, 0x100005d7, 4)` | `(ram, 0xda6848, 4)` | Direct copy/assignment of a value |
| 307 | `0x7a72f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xda6848, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 308 | `0x7a72f8` | **COPY** | `(unique, 0x100005d3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 309 | `0x7a72fc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 310 | `0x7a72fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005d3, 4), (unique, 0x100005d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7a7300` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100005c7, 4), (unique, 0x100005c7, 4), (unique, 0x100005c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7a7300` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7a7304` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 322 | `0x7a7304` | **CBRANCH** | `` | `(ram, 0x7a727c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7a7308` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7a7310` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5180, 4)` | Floating-point absolute value |
| 333 | `0x7a7318` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ba3d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 334 | `0x7a7318` | **CBRANCH** | `` | `(ram, 0x7a7324, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x7a7320` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x3, 4)` | Store value to memory address |
| 336 | `0x7a7320` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7a7320` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7a7320` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7a7320` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7a7320` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7a7320` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7a7320` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7a7320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7a7320` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7a7324` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7a7328` | **COPY** | `(unique, 0x100005c3, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 355 | `0x7a732c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 356 | `0x7a732c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000587, 4), (unique, 0x1000058b, 4), (unique, 0x100005eb...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7a732c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100005bb, 4), (unique, 0x100005bf, 4), (unique, 0x100005c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7a732c` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7a7330` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 368 | `0x7a7334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 369 | `0x7a7334` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x7a733c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 371 | `0x7a733c` | **CBRANCH** | `` | `(ram, 0x7a73b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7a7340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 373 | `0x7a7344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 374 | `0x7a7348` | **CBRANCH** | `` | `(ram, 0x7a7370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7a735c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb3248, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x7a7360` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 377 | `0x7a7360` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x7a7360` | **CBRANCH** | `` | `(ram, 0x7a7364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x7a7360` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 380 | `0x7a7360` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 381 | `0x7a7360` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5180, 4)` | Test whether floating-point value is NaN |
| 382 | `0x7a7360` | **CBRANCH** | `` | `(ram, 0x7a7364, 1), (unique, 0x100001bd, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7a7360` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 384 | `0x7a7360` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 385 | `0x7a7360` | **BOOL_NEGATE** | `(unique, 0x100001bd, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 386 | `0x7a7364` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7a7364` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7a7368` | **INT_EQUAL** | `(unique, 0x5400, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 389 | `0x7a7368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7a7368` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 391 | `0x7a7368` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7a7368` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 393 | `0x7a736c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 394 | `0x7a736c` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7a736c` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7a736c` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7a736c` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7a736c` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7a736c` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7a736c` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7a736c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7a736c` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7a7370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7a7370` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7a7370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7a737c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 415 | `0x7a7380` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 416 | `0x7a7380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7a7384` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 418 | `0x7a7388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb3241, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 419 | `0x7a738c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point division |
| 420 | `0x7a7390` | **CBRANCH** | `` | `(ram, 0x7a7394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x7a7390` | **COPY** | `(unique, 0x1000057f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 422 | `0x7a7390` | **COPY** | `(unique, 0x10000583, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 423 | `0x7a7394` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 424 | `0x7a7394` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000057f, 4), (unique, 0x10000583, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7a7398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 426 | `0x7a739c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 427 | `0x7a73a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 428 | `0x7a73a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 429 | `0x7a73a8` | **CBRANCH** | `` | `(ram, 0x7a73ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7a73a8` | **COPY** | `(unique, 0x100005ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 431 | `0x7a73a8` | **COPY** | `(unique, 0x100005af, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 432 | `0x7a73b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 433 | `0x7a73b8` | **CBRANCH** | `` | `(ram, 0x7a73f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 434 | `0x7a73b8` | **COPY** | `(unique, 0x1000059f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 435 | `0x7a73c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 436 | `0x7a73c4` | **CBRANCH** | `` | `(ram, 0x7a73d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x7a73c4` | **INT_AND** | `(unique, 0x1000017b, 1)` | `(ram, 0xdb3241, 1), (const, 0x1, 1)` | Bitwise AND |
| 438 | `0x7a73c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x7a73c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7a73cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x7a73cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7a73d0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 443 | `0x7a73d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 444 | `0x7a73d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7a73d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 446 | `0x7a73e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 447 | `0x7a73e0` | **CBRANCH** | `` | `(ram, 0x7a73f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 448 | `0x7a73e0` | **COPY** | `(unique, 0x100005a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 449 | `0x7a73e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 450 | `0x7a73e8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 451 | `0x7a73ec` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 452 | `0x7a73f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 453 | `0x7a73f0` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 454 | `0x7a73f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (unique, 0x100005a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7a73f4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7a73f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 457 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7a73f4` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7a73fc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 467 | `0x7a73fc` | **CBRANCH** | `` | `(ram, 0x7a7400, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 468 | `0x7a73fc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 469 | `0x7a73fc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 470 | `0x7a73fc` | **CBRANCH** | `` | `(ram, 0x7a7400, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7a73fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 472 | `0x7a73fc` | **BOOL_NEGATE** | `(unique, 0x100001cc, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 473 | `0x7a7400` | **CBRANCH** | `` | `(ram, 0x7a7584, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7a7400` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7a7400` | **BOOL_NEGATE** | `(unique, 0x100001cd, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 476 | `0x7a7404` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 477 | `0x7a7404` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 478 | `0x7a7404` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7a7404` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7a7404` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7a7404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7a7408` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x7a7408` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7a7408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7a740c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 486 | `0x7a740c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 487 | `0x7a740c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7a740c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7a740c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7a740c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000321, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7a7410` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 492 | `0x7a7410` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7a7410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000331, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7a7414` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 495 | `0x7a7418` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 496 | `0x7a741c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 497 | `0x7a7420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 498 | `0x7a7420` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 499 | `0x7a7424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 500 | `0x7a7424` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 501 | `0x7a7428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 502 | `0x7a7428` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x7a7438` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 504 | `0x7a7438` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7a7438` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7a7438` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7a7438` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7a7438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100005db, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7a7438` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100005df, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7a7438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100005e3, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7a7438` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7a7438` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7a7438` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7a7438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7a7438` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7a7438` | **COPY** | `(unique, 0x100005db, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 517 | `0x7a7438` | **COPY** | `(unique, 0x100005df, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 518 | `0x7a7438` | **COPY** | `(unique, 0x100005e3, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 519 | `0x7a743c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 520 | `0x7a7440` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x7a7440` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7a7440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7a7444` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 524 | `0x7a7444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 525 | `0x7a7448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 526 | `0x7a7448` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 527 | `0x7a7458` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 528 | `0x7a745c` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 529 | `0x7a7460` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4020, 8), (register, 0x8, 8)` | Direct function call |
| 530 | `0x7a7460` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 531 | `0x7a7460` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x7a7460` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x7a7460` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7a7460` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7a7460` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7a7460` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7a7460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7a7460` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7a7460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7a7460` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7a7460` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7a7460` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7a7460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7a7460` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7a7464` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 546 | `0x7a7468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 547 | `0x7a7468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x7a746c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x7a746c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7a746c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7a7470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 552 | `0x7a7470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 553 | `0x7a747c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 554 | `0x7a7480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 555 | `0x7a7484` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 556 | `0x7a7488` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 557 | `0x7a748c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 558 | `0x7a7490` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 559 | `0x7a7494` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 560 | `0x7a7498` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 561 | `0x7a74a0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 562 | `0x7a74a4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 563 | `0x7a74a8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 564 | `0x7a74ac` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000603, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 565 | `0x7a74ac` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 566 | `0x7a74ac` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 567 | `0x7a74ac` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7a74ac` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7a74ac` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7a74ac` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7a74ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7a74ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7a74ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7a74ac` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7a74ac` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7a74ac` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7a74ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7a74ac` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7a74ac` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 580 | `0x7a74b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x7a74b0` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7a74b0` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7a74b0` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7a74b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7a74b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 586 | `0x7a74b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 587 | `0x7a74b4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x7a74b4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7a74b4` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7a74b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000379, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7a74b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x7a74b8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7a74b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7a74c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 595 | `0x7a74c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 596 | `0x7a74c0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7a74c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7a74c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 599 | `0x7a74c4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 600 | `0x7a74c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7a74c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7a74c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x7a74c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7a74cc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x7a74cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7a74d0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 607 | `0x7a74d4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 608 | `0x7a74d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 609 | `0x7a74d8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 610 | `0x7a74dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 611 | `0x7a74dc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 612 | `0x7a74e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 613 | `0x7a74e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 614 | `0x7a74e4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 615 | `0x7a74e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 616 | `0x7a74e8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 617 | `0x7a74ec` | **CBRANCH** | `` | `(ram, 0x7a7504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 618 | `0x7a7500` | **CBRANCH** | `` | `(ram, 0x7a7564, 1), (unique, 0x100001ce, 1)` | Conditional branch based on boolean condition |
| 619 | `0x7a7500` | **INT_EQUAL** | `(unique, 0x10000181, 1)` | `(ram, 0xdb324c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 620 | `0x7a7500` | **INT_EQUAL** | `(unique, 0x10000182, 1)` | `(ram, 0xdb3244, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 621 | `0x7a7500` | **BOOL_AND** | `(unique, 0x100001ce, 1)` | `(unique, 0x10000181, 1), (unique, 0x10000182, 1)` | Boolean AND |
| 622 | `0x7a750c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 623 | `0x7a7510` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 624 | `0x7a7510` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 625 | `0x7a7510` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7a7510` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7a7514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 628 | `0x7a7514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 629 | `0x7a7518` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 630 | `0x7a7518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7a751c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 632 | `0x7a751c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 633 | `0x7a7524` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 634 | `0x7a7524` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 635 | `0x7a7528` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 636 | `0x7a7528` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 637 | `0x7a752c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 638 | `0x7a752c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 639 | `0x7a7530` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 640 | `0x7a7530` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 641 | `0x7a7534` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 642 | `0x7a7534` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 643 | `0x7a7538` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dd14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 644 | `0x7a753c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98dd14, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 645 | `0x7a7540` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x98dd14, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 646 | `0x7a7544` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 647 | `0x7a7544` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 648 | `0x7a754c` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000060b, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 649 | `0x7a754c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 650 | `0x7a754c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 651 | `0x7a754c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 652 | `0x7a754c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 653 | `0x7a754c` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7a754c` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7a754c` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7a754c` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7a754c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7a754c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7a754c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7a754c` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7a754c` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7a754c` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7a754c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7a754c` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7a754c` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 666 | `0x7a7550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 667 | `0x7a7550` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7a7550` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7a7550` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7a7550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000514, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7a7554` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 672 | `0x7a7554` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 673 | `0x7a7554` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7a7554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7a7558` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 676 | `0x7a7558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7a755c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 678 | `0x7a755c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 679 | `0x7a755c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7a755c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7a7560` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 682 | `0x7a7560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7a7564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 684 | `0x7a7564` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7a7564` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7a7564` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7a7564` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7a7564` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7a7564` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7a7564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7a7564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7a7564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7a7564` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7a7568` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 703 | `0x7a756c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 704 | `0x7a7570` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 705 | `0x7a7574` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 706 | `0x7a7578` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 707 | `0x7a7580` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000613, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 708 | `0x7a7580` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 709 | `0x7a7580` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 710 | `0x7a7580` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 711 | `0x7a7580` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 712 | `0x7a7580` | **INDIRECT** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7a7580` | **INDIRECT** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7a7580` | **INDIRECT** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7a7580` | **INDIRECT** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7a7580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7a7580` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7a7580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7a7580` | **INDIRECT** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7a7580` | **INDIRECT** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7a7580` | **INDIRECT** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7a7580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7a7580` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7a7580` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 725 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1), (ram, 0xdb3241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1), (ram, 0xdb3244, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1), (ram, 0xdb3248, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1), (ram, 0xdb324c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4), (ram, 0x98dd10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4), (ram, 0x98dd14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7a7584` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7a75b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 735 | `0x7a75b0` | **COPY** | `(ram, 0xdb3241, 1)` | `(ram, 0xdb3241, 1)` | Direct copy/assignment of a value |
| 736 | `0x7a75b0` | **COPY** | `(ram, 0xdb3244, 1)` | `(ram, 0xdb3244, 1)` | Direct copy/assignment of a value |
| 737 | `0x7a75b0` | **COPY** | `(ram, 0xdb3248, 1)` | `(ram, 0xdb3248, 1)` | Direct copy/assignment of a value |
| 738 | `0x7a75b0` | **COPY** | `(ram, 0xdb324c, 1)` | `(ram, 0xdb324c, 1)` | Direct copy/assignment of a value |
| 739 | `0x7a75b0` | **COPY** | `(ram, 0x98dd0c, 4)` | `(ram, 0x98dd0c, 4)` | Direct copy/assignment of a value |
| 740 | `0x7a75b0` | **COPY** | `(ram, 0x98dd10, 4)` | `(ram, 0x98dd10, 4)` | Direct copy/assignment of a value |
| 741 | `0x7a75b0` | **COPY** | `(ram, 0x98dd14, 4)` | `(ram, 0x98dd14, 4)` | Direct copy/assignment of a value |
| 742 | `0x7a75b0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 743 | `0x7a75b0` | **COPY** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_SQRT | Floating-point square root |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tVar7 | (unique, 0x34700, 4) | ? | — | 485 | 2066 | 1581 |
| tVar7 | (unique, 0x34700, 4) | ? | — | 482 | 2066 | 1584 |
| tVar7 | (register, 0x4040, 4) | ? | — | 2066 | 2656 | 590 |
| cVar6 | (unique, 0x1000057e, 1) | ? | — | 6601 | 6630 | 29 |
| cVar6 | (unique, 0x100005e7, 1) | ? | — | 6464 | 6628 | 164 |
| cVar6 | (unique, 0x100005e8, 1) | ? | — | 6464 | 6629 | 165 |
| cVar6 | (unique, 0x100005e9, 1) | ? | — | 6464 | 6630 | 166 |
| cVar6 | (unique, 0x100005ea, 1) | ? | — | 6464 | 6631 | 167 |
| cVar6 | (register, 0x4040, 1) | ? | — | 355 | 6464 | 6109 |
| this_00 | (register, 0x4000, 8) | ? | — | 1373 | 1375 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 320 | 329 | 9 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 723 | 1782 | 1059 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 980 | 1789 | 809 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 814 | 1783 | 969 |
| fVar9 | (unique, 0x100005b3, 4) | ? | — | 5225 | 6615 | 1390 |
| fVar9 | (unique, 0x100005b7, 4) | ? | — | 5225 | 6616 | 1391 |
| fVar9 | (register, 0x5000, 4) | ? | — | 93 | 196 | 103 |
| fVar9 | (register, 0x5000, 4) | ? | — | 541 | 6614 | 6073 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1019 | 5605 | 4586 |
| fVar9 | (register, 0x5000, 4) | ? | — | 838 | 5605 | 4767 |
| fVar9 | (register, 0x5000, 4) | ? | — | 984 | 5605 | 4621 |
| fVar9 | (register, 0x5020, 4) | ? | — | 403 | 1204 | 801 |
| fVar9 | (register, 0x5060, 4) | ? | — | 767 | 792 | 25 |
| fVar9 | (register, 0x5100, 4) | ? | — | 676 | 6625 | 5949 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 371 | 6632 | 6261 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 281 | 5225 | 4944 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 354 | 5225 | 4871 |
| fVar9 | (register, 0x5220, 4) | ? | — | 944 | 976 | 32 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 816 | 6532 | 5716 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 982 | 6540 | 5558 |
| uVar12 | (register, 0x5020, 4) | ? | — | 6590 | 6633 | 43 |
| fVar11 | (unique, 0x10000587, 4) | ? | — | 5218 | 6604 | 1386 |
| fVar11 | (unique, 0x1000058b, 4) | ? | — | 5218 | 6605 | 1387 |
| fVar11 | (unique, 0x1000059b, 4) | ? | — | 5218 | 6609 | 1391 |
| fVar11 | (unique, 0x1000059f, 4) | ? | — | 5219 | 6610 | 1391 |
| fVar11 | (unique, 0x100005a3, 4) | ? | — | 5219 | 6611 | 1392 |
| fVar11 | (unique, 0x100005a7, 4) | ? | — | 5219 | 6612 | 1393 |
| fVar11 | (unique, 0x100005ab, 4) | ? | — | 5219 | 6613 | 1394 |
| fVar11 | (unique, 0x100005af, 4) | ? | — | 5219 | 6614 | 1395 |
| fVar11 | (unique, 0x100005eb, 4) | ? | — | 5218 | 6632 | 1414 |
| fVar11 | (register, 0x5000, 4) | ? | — | 249 | 5253 | 5004 |
| fVar11 | (register, 0x5000, 4) | ? | — | 615 | 5219 | 4604 |
| fVar11 | (register, 0x5000, 4) | ? | — | 402 | 6611 | 6209 |
| fVar11 | (register, 0x5020, 4) | ? | — | 104 | 196 | 92 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1029 | 5613 | 4584 |
| fVar11 | (register, 0x5040, 4) | ? | — | 862 | 5613 | 4751 |
| fVar11 | (register, 0x5040, 4) | ? | — | 996 | 5613 | 4617 |
| fVar11 | (register, 0x5120, 4) | ? | — | 696 | 767 | 71 |
| fVar11 | (register, 0x51e0, 4) | ? | — | 353 | 6637 | 6284 |
| fVar10 | (unique, 0x1000057f, 4) | ? | — | 3662 | 6602 | 2940 |
| fVar10 | (unique, 0x10000583, 4) | ? | — | 3662 | 6603 | 2941 |
| fVar10 | (register, 0x5020, 4) | ? | — | 70 | 98 | 28 |
| fVar10 | (register, 0x5020, 4) | ? | — | 536 | 546 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1024 | 5609 | 4585 |
| fVar10 | (register, 0x5020, 4) | ? | — | 844 | 5609 | 4765 |
| fVar10 | (register, 0x5020, 4) | ? | — | 990 | 5609 | 4619 |
| fVar10 | (register, 0x5060, 4) | ? | — | 536 | 3662 | 3126 |
| fVar10 | (register, 0x5120, 4) | ? | — | 678 | 6626 | 5948 |
| fVar10 | (register, 0x5180, 4) | ? | — | 197 | 5299 | 5102 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 1051 | 1795 | 744 |
| fVar16 | (register, 0x5060, 4) | ? | — | 64 | 154 | 90 |
| fVar16 | (register, 0x5060, 4) | ? | — | 818 | 958 | 140 |
| fVar16 | (register, 0x5140, 4) | ? | — | 680 | 6627 | 5947 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 1269 | 6619 | 5350 |
| uVar15 | (register, 0x5044, 4) | ? | — | 6598 | 6636 | 38 |
| uVar14 | (register, 0x5040, 4) | ? | — | 6597 | 6634 | 37 |
| uVar13 | (register, 0x5024, 4) | ? | — | 6591 | 6635 | 44 |
| iVar4 | (register, 0x4000, 2) | ? | — | 1375 | 1378 | 3 |
| bVar3 | (register, 0x103, 1) | ? | — | 478 | 2360 | 1882 |
| bVar3 | (register, 0x103, 1) | ? | — | 463 | 2360 | 1897 |
| bVar3 | (register, 0x103, 1) | ? | — | 468 | 2360 | 1892 |
| bVar3 | (register, 0x103, 1) | ? | — | 476 | 2360 | 1884 |
| bVar2 | (register, 0x100, 1) | ? | — | 478 | 2207 | 1729 |
| bVar2 | (register, 0x100, 1) | ? | — | 457 | 2207 | 1750 |
| bVar2 | (register, 0x100, 1) | ? | — | 465 | 2207 | 1742 |
| bVar2 | (register, 0x100, 1) | ? | — | 473 | 2207 | 1734 |
| bVar2 | (register, 0x101, 1) | ? | — | 5175 | 6247 | 1072 |
| bVar2 | (register, 0x101, 1) | ? | — | 2256 | 6318 | 4062 |
| bVar2 | (register, 0x101, 1) | ? | — | 605 | 2256 | 1651 |
| bVar2 | (register, 0x101, 1) | ? | — | 612 | 2256 | 1644 |
| bVar2 | (register, 0x101, 1) | ? | — | 620 | 2256 | 1636 |
| bVar1 | (unique, 0x1000057d, 1) | ? | — | 1720 | 6600 | 4880 |
| vecRight | (register, 0x4010, 8) | ? | — | 6486 | 6594 | 108 |
| vecForward | (register, 0x4008, 8) | ? | — | 6472 | 6506 | 34 |
| vecOffset | (register, 0x4020, 8) | ? | — | 723 | 6522 | 5799 |
| vecSpeed | (register, 0x4018, 8) | ? | — | 6469 | 6587 | 118 |
| fDriveAcceleration | (unique, 0x100005bb, 4) | ? | — | 5309 | 6617 | 1308 |
| fDriveAcceleration | (unique, 0x100005bf, 4) | ? | — | 5309 | 6618 | 1309 |
| fDriveAcceleration | (unique, 0x100005c3, 4) | ? | — | 5309 | 6619 | 1310 |
| fDriveAcceleration | (unique, 0x100005c7, 4) | ? | — | 5315 | 6620 | 1305 |
| fDriveAcceleration | (register, 0x5000, 4) | ? | — | 5309 | 6618 | 1309 |
| fDriveAcceleration | (register, 0x5120, 4) | ? | — | 5320 | 6617 | 1297 |
| fDriveAcceleration | (register, 0x5120, 4) | ? | — | 660 | 5548 | 4888 |
| fDriveAcceleration | (register, 0x5120, 4) | ? | — | 392 | 5310 | 4918 |
| fDriveAcceleration | (register, 0x5120, 4) | ? | — | 5309 | 5312 | 3 |
| fDriveAcceleration | (register, 0x5120, 4) | ? | — | 546 | 5310 | 4764 |
| fDriveAcceleration | (register, 0x5120, 4) | ? | — | 1485 | 5421 | 3936 |
| fDriveAcceleration | (register, 0x5140, 4) | ? | — | 1470 | 5314 | 3844 |
| fDriveAcceleration | (register, 0x5140, 4) | ? | — | 1420 | 5314 | 3894 |
| fDriveAcceleration | (register, 0x5140, 4) | ? | — | 1550 | 5315 | 3765 |
| fDriveAcceleration | (register, 0x5140, 4) | ? | — | 1659 | 5315 | 3656 |
| local_b0 | (unique, 0x100005db, 4) | ? | — | 5827 | 6625 | 798 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5827 | 5828 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 777 | 5829 | 5052 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5829 | 5838 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5830 | 5838 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5831 | 5838 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5831 | 5831 | 0 |
| nNoOfContactWheels | (register, 0x4028, 4) | ? | — | 276 | 1264 | 988 |
| fAdhesiveLimit | (register, 0x5040, 4) | ? | — | 175 | 1731 | 1556 |
| fDriveDeceleration | (register, 0x5020, 4) | ? | — | 5175 | 6620 | 1445 |
| WheelNum | (register, 0x4030, 1) | ? | — | 892 | 892 | 0 |
| fVar18 | (unique, 0x100005d3, 4) | ? | — | 5441 | 6623 | 1182 |
| fVar18 | (unique, 0x100005d7, 4) | ? | — | 5441 | 6624 | 1183 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1420 | 5369 | 3949 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1414 | 5369 | 3955 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1598 | 5369 | 3771 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1659 | 5441 | 3782 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 82 | 98 | 16 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 830 | 977 | 147 |
| fSideAdhesiveMult | (register, 0x5060, 4) | ? | — | 551 | 5523 | 4972 |
| fSideAdhesiveMult | (register, 0x5100, 4) | ? | — | 1174 | 5523 | 4349 |
| fSideAdhesiveMult | (register, 0x5100, 4) | ? | — | 1169 | 5523 | 4354 |
| fVar17 | (unique, 0x1000019d, 4) | ? | — | 1409 | 6273 | 4864 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1618 | 5430 | 3812 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1393 | 6273 | 4880 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1587 | 6273 | 4686 |
| fVar17 | (register, 0x5080, 4) | ? | — | 76 | 154 | 78 |
| fVar17 | (register, 0x5080, 4) | ? | — | 824 | 960 | 136 |
| pWheelState | (stack, 0x0, 8) | ? | — | 149 | 1711 | 1562 |
| vecOffset_01 | (VARIABLE, 0x10, 12) | ? | — | 1051 | 1807 | 756 |
| pWheelPitchIncrement | (register, 0x4038, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 6479 | 6640 | 161 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 980 | 1801 | 821 |
| fVar22 | (register, 0x5120, 4) | ? | — | 898 | 1029 | 131 |
| nWheelDamage | (stack, 0x10, 2) | ? | — | 293 | 293 | 0 |
| WheelSp | (stack, 0x8, 4) | ? | — | 194 | 194 | 0 |
| fVar21 | (register, 0x5100, 4) | ? | — | 900 | 1044 | 144 |
| fVar20 | (unique, 0x10000579, 4) | ? | — | 342 | 6599 | 6257 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 782 | 808 | 26 |
| fVar20 | (register, 0x5100, 4) | ? | — | 712 | 782 | 70 |
| fVar20 | (register, 0x5160, 4) | ? | — | 808 | 956 | 148 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 1039 | 4064 | 3025 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 856 | 4064 | 3208 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 1008 | 4064 | 3056 |
| fVar26 | (register, 0x5200, 4) | ? | — | 1044 | 4895 | 3851 |
| fVar26 | (register, 0x5200, 4) | ? | — | 868 | 4895 | 4027 |
| fVar26 | (register, 0x5200, 4) | ? | — | 1014 | 4895 | 3881 |
| fVar25 | (register, 0x5180, 4) | ? | — | 798 | 952 | 154 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 1034 | 3969 | 2935 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 850 | 3969 | 3119 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 1002 | 3969 | 2967 |
| fVar24 | (register, 0x5160, 4) | ? | — | 386 | 6609 | 6223 |
| fVar24 | (register, 0x5160, 4) | ? | — | 189 | 5240 | 5051 |
| fVar24 | (register, 0x5160, 4) | ? | — | 189 | 5214 | 5025 |
| fVar24 | (register, 0x5160, 4) | ? | — | 175 | 5214 | 5039 |
| fVar24 | (register, 0x5160, 4) | ? | — | 1731 | 5240 | 3509 |
| fVar23 | (register, 0x5140, 4) | ? | — | 803 | 954 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecRight | CVector * | 1 |
| vecForward | CVector * | 1 |
| vecOffset | CVector * | 1 |
| vecSpeed | CVector * | 1 |
| fDriveAcceleration | float | 15 |
| nNoOfContactWheels | typedef int32 sdword | 1 |
| fAdhesiveLimit | float | 1 |
| fDriveDeceleration | float | 1 |
| WheelNum | char | 1 |
| fSideAdhesiveMult | float | 3 |
| pWheelState | tWheelState * | 1 |
| pWheelPitchIncrement | float * | 1 |
| this | CVehicle * | 1 |
| nWheelDamage | typedef uint16 word | 1 |
| WheelSp | eBikeWheelSpecial | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tVar7 | (unique, 0x34700, 4) | 0x7a7368 | STORE@0x7a736c |
| cVar6 | (register, 0x4040, 1) | 0x7a7154 | INT_EQUAL@0x7a7154 |
| fVar9 | (register, 0x5000, 4) | 0x7a7564 | FLOAT_MULT@0x7a7564 |
| fVar9 | (register, 0x51a0, 4) | 0x7a7154 | COPY@0x7a7154, FLOAT_LESSEQUAL@0x7a715c, FLOAT_LESS@0x7a721c, FLOAT_LESS@0x7a7164, COPY... |
| fVar11 | (register, 0x5000, 4) | 0x7a73f4 | FLOAT_NAN@0x7a73fc, FLOAT_EQUAL@0x7a73fc, FLOAT_MULT@0x7a7420, FLOAT_MULT@0x7a7424, FLO... |
| fVar11 | (register, 0x5000, 4) | 0x7a732c | FLOAT_MULT@0x7a7334, FLOAT_MULT@0x7a7334, COPY@0x7a73b8, COPY@0x7a73e0, FLOAT_MULT@0x7a... |
| fVar11 | (register, 0x5040, 4) | 0x7a7564 | FLOAT_MULT@0x7a756c |
| fVar10 | (register, 0x5020, 4) | 0x7a7564 | FLOAT_MULT@0x7a7568 |
| fVar10 | (register, 0x5060, 4) | 0x7a7394 | FLOAT_MULT@0x7a7394 |
| bVar3 | (register, 0x103, 1) | 0x7a7364 | INT_EQUAL@0x7a7368 |
| bVar2 | (register, 0x100, 1) | 0x7a7364 | INT_EQUAL@0x7a7368 |
| bVar2 | (register, 0x101, 1) | 0x7a7400 | BOOL_NEGATE@0x7a7400 |
| fDriveAcceleration | (register, 0x5120, 4) | 0x7a7224 | COPY@0x7a7228 |
| fDriveAcceleration | (register, 0x5120, 4) | 0x7a73f4 | FLOAT_EQUAL@0x7a73f4, FLOAT_MULT@0x7a7414, FLOAT_MULT@0x7a7418, FLOAT_MULT@0x7a741c |
| fDriveAcceleration | (register, 0x5120, 4) | 0x7a732c | FLOAT_MULT@0x7a732c, FLOAT_MULT@0x7a732c, FLOAT_MULT@0x7a739c, MULTIEQUAL@0x7a73f4, MUL... |
| fDriveAcceleration | (register, 0x5140, 4) | 0x7a727c | FLOAT_NEG@0x7a7298, FLOAT_LESS@0x7a7288, MULTIEQUAL@0x7a732c |
| fDriveAcceleration | (register, 0x5140, 4) | 0x7a7300 | FLOAT_LESS@0x7a7304, MULTIEQUAL@0x7a727c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7a7564 | INDIRECT@0x7a7580 |
| fVar18 | (register, 0x5000, 4) | 0x7a7270 | FLOAT_DIV@0x7a7270 |
| fVar18 | (register, 0x5020, 4) | 0x7a72fc | FLOAT_DIV@0x7a72fc |
| fSideAdhesiveMult | (register, 0x5100, 4) | 0x7a73d4 | FLOAT_MULT@0x7a73d4, FLOAT_MULT@0x7a73d8, FLOAT_MULT@0x7a73e4 |
| fVar17 | (unique, 0x1000019d, 4) | 0x7a7270 | FLOAT_ADD@0x7a720c |
| fVar19 | (register, 0x50e0, 4) | 0x7a7564 | FLOAT_MULT@0x7a7574 |
| fVar26 | (register, 0x5200, 4) | 0x7a7564 | FLOAT_MULT@0x7a7578 |
| fVar24 | (register, 0x50c0, 4) | 0x7a7564 | FLOAT_MULT@0x7a7570 |
| fVar24 | (register, 0x5160, 4) | 0x7a70b8 | FLOAT_NEG@0x7a7218, FLOAT_LESS@0x7a7164, COPY@0x7a7164, FLOAT_LESS@0x7a7304, FLOAT_LESS... |
| fVar24 | (register, 0x5160, 4) | 0x7a70ac | FLOAT_MULT@0x7a70b4 |

### SSA Def-Use Graph

Nodes: 158 | Edges: 474

## Decompiler AST

Nodes: 1552 | Edges: 1551

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a6fa4 | — |
| block_1 | BlockNode | B1 | 0x7a7088 | — |
| block_2 | BlockNode | B2 | 0x7a7064 | — |
| block_3 | BlockNode | B3 | 0x7a70ac | — |
| block_4 | BlockNode | B4 | 0x7a70b8 | — |
| block_5 | BlockNode | B5 | 0x7a70cc | — |
| block_6 | BlockNode | B6 | 0x7a70f4 | — |
| block_7 | BlockNode | B7 | 0x7a7110 | — |
| block_8 | BlockNode | B8 | 0x7a7154 | — |
| block_9 | BlockNode | B9 | 0x7a7158 | — |
| block_10 | BlockNode | B10 | 0x7a7218 | — |
| block_11 | BlockNode | B11 | 0x7a7160 | — |
| block_12 | BlockNode | B12 | 0x7a7170 | — |
| block_13 | BlockNode | B13 | 0x7a722c | — |
| block_14 | BlockNode | B14 | 0x7a7178 | — |
| block_15 | BlockNode | B15 | 0x7a718c | — |
| block_16 | BlockNode | B16 | 0x7a71a4 | — |
| block_17 | BlockNode | B17 | 0x7a71b4 | — |
| block_18 | BlockNode | B18 | 0x7a71c4 | — |
| block_19 | BlockNode | B19 | 0x7a7238 | — |
| block_20 | BlockNode | B20 | 0x7a72a8 | — |
| block_21 | BlockNode | B21 | 0x7a72d8 | — |
| block_22 | BlockNode | B22 | 0x7a72f8 | — |
| block_23 | BlockNode | B23 | 0x7a72fc | — |
| block_24 | BlockNode | B24 | 0x7a7244 | — |
| block_25 | BlockNode | B25 | 0x7a71d0 | — |
| block_26 | BlockNode | B26 | 0x7a71d8 | — |
| block_27 | BlockNode | B27 | 0x7a7300 | — |
| block_28 | BlockNode | B28 | 0x7a71ec | — |
| block_29 | BlockNode | B29 | 0x7a7270 | — |
| block_30 | BlockNode | B30 | 0x7a7308 | — |
| block_31 | BlockNode | B31 | 0x7a731c | — |
| block_32 | BlockNode | B32 | 0x7a727c | — |
| block_33 | BlockNode | B33 | 0x7a7298 | — |
| block_34 | BlockNode | B34 | 0x7a7224 | — |
| block_35 | BlockNode | B35 | 0x7a7284 | — |
| block_36 | BlockNode | B36 | 0x7a7324 | — |
| block_37 | BlockNode | B37 | 0x7a732c | — |
| block_38 | BlockNode | B38 | 0x7a73b0 | — |
| block_39 | BlockNode | B39 | 0x7a73bc | — |
| block_40 | BlockNode | B40 | 0x7a73c8 | — |
| block_41 | BlockNode | B41 | 0x7a73d4 | — |
| block_42 | BlockNode | B42 | 0x7a73e4 | — |
| block_43 | BlockNode | B43 | 0x7a7340 | — |
| block_44 | BlockNode | B44 | 0x7a734c | — |
| block_45 | BlockNode | B45 | 0x7a7360 | — |
| block_46 | BlockNode | B46 | 0x7a7360 | — |
| block_47 | BlockNode | B47 | 0x7a7364 | — |
| block_48 | BlockNode | B48 | 0x7a7368 | — |
| block_49 | BlockNode | B49 | 0x7a7368 | — |
| block_50 | BlockNode | B50 | 0x7a7370 | — |
| block_51 | BlockNode | B51 | 0x7a7390 | — |
| block_52 | BlockNode | B52 | 0x7a7394 | — |
| block_53 | BlockNode | B53 | 0x7a73a8 | — |
| block_54 | BlockNode | B54 | 0x7a73f4 | — |
| block_55 | BlockNode | B55 | 0x7a73fc | — |
| block_56 | BlockNode | B56 | 0x7a73fc | — |
| block_57 | BlockNode | B57 | 0x7a7400 | — |
| block_58 | BlockNode | B58 | 0x7a7404 | — |
| block_59 | BlockNode | B59 | 0x7a74f0 | — |
| block_60 | BlockNode | B60 | 0x7a7504 | — |
| block_61 | BlockNode | B61 | 0x7a7564 | — |
| block_62 | BlockNode | B62 | 0x7a7584 | — |
| stmt_0 | StmtNode | assignment | 0x7a6fa4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a6fa4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a6fa4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000057d, 1) (ram, 0xdb3241, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7a6fe0 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7a6fe0 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a6fe0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a6fe0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a6fe0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a6fe0 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a6fe4 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a6fe4 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a6fe4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a6fe4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000201, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a6fe4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a6fe4 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000201, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7a6ff0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a6ff0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000211, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a6ff0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a6ff4 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7a6ff8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a6ff8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000221, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a6ff8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a6ffc | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a7018 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 1) (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a7038 | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a7038 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a704c | 26 |
| expr_53 | ExprNode | (ram, 0xdb3248, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a704c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 1) (register, 0x101, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a704c | 28 |
| expr_57 | ExprNode | (unique, 0x1000057e, 1) (ram, 0xdb3248, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7a7054 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (stack, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a705c | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a705c | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a7060 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7a7060 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a7088, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a706c | 34 |
| expr_69 | ExprNode | (ram, 0xdb3241, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | store | 0x7a7070 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a7070 | 36 |
| expr_73 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (const, 0xa5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a7070 | 37 |
| expr_75 | ExprNode | (ram, 0xdb3244, 1) (unique, 0x100000b4, 1), (const, 0xa5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a7070 | 38 |
| expr_77 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a7070 | 39 |
| expr_79 | ExprNode | (ram, 0xdb324c, 1) (register, 0x4048, 1), (const, 0xa5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a7070 | 40 |
| expr_81 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (const, 0xa5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a7070 | 41 |
| expr_83 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (const, 0xa5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a7070 | 42 |
| expr_85 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (const, 0xa5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a7070 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a7070 | 44 |
| expr_89 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a7080 | 45 |
| expr_91 | ExprNode | (register, 0x5160, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7a7084 | 46 |
| expr_93 | ExprNode | None (ram, 0x7a70ac, 1) | — | — |
| stmt_94 | StmtNode | store | 0x7a7090 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a7090 | 48 |
| expr_97 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (const, 0x6af, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a7090 | 49 |
| expr_99 | ExprNode | (ram, 0xdb3244, 1) (unique, 0x100000b4, 1), (const, 0x6af, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a7090 | 50 |
| expr_101 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (const, 0x6af, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a7090 | 51 |
| expr_103 | ExprNode | (ram, 0xdb324c, 1) (register, 0x4048, 1), (const, 0x6af, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a7090 | 52 |
| expr_105 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (const, 0x6af, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a7090 | 53 |
| expr_107 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (const, 0x6af, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a7090 | 54 |
| expr_109 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (const, 0x6af, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a7090 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6af, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a7090 | 56 |
| expr_113 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0x6af, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a709c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x1000057d, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a70a4 | 58 |
| expr_117 | ExprNode | (register, 0x5160, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7a70a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x7a70b8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7a70ac | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a70ac | 61 |
| expr_123 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a70ac | 62 |
| expr_125 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a70ac | 63 |
| expr_127 | ExprNode | (ram, 0xdb3244, 1) (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a70ac | 64 |
| expr_129 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a70ac | 65 |
| expr_131 | ExprNode | (ram, 0xdb324c, 1) (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a70ac | 66 |
| expr_133 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a70ac | 67 |
| expr_135 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a70ac | 68 |
| expr_137 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a70ac | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a70ac | 70 |
| expr_141 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a70ac | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7a70b0 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a70b0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0xa4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a70b4 | 74 |
| expr_149 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a70b8 | 75 |
| expr_151 | ExprNode | (unique, 0x59b00, 4) (stack, 0x8, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a70b8 | 76 |
| expr_153 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a70b8 | 77 |
| expr_155 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a70b8 | 78 |
| expr_157 | ExprNode | (ram, 0xdb3244, 1) (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a70b8 | 79 |
| expr_159 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a70b8 | 80 |
| expr_161 | ExprNode | (ram, 0xdb324c, 1) (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a70b8 | 81 |
| expr_163 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a70b8 | 82 |
| expr_165 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a70b8 | 83 |
| expr_167 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a70b8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a70b8 | 85 |
| expr_171 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a70b8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000579, 4) (ram, 0x98dd0c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a70bc | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a70bc | 88 |
| expr_177 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a70c0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a70c4 | 90 |
| expr_181 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a70c4 | 91 |
| expr_183 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x7a70c8 | 92 |
| expr_185 | ExprNode | None (ram, 0x7a7154, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a70c8 | 93 |
| expr_187 | ExprNode | (unique, 0x100005b3, 4) (register, 0x51a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a70c8 | 94 |
| expr_189 | ExprNode | (unique, 0x100005e7, 1) (unique, 0x1000057e, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a70cc | 95 |
| expr_191 | ExprNode | (unique, 0x10000539, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a70cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000539, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a70cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000549, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a70cc | 98 |
| expr_197 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000549, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7a70cc | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000541, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7a70cc | 100 |
| expr_201 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000551, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a70d0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000559, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a70d0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000559, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a70d0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000569, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a70d0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7a70d0 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000561, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7a70d0 | 106 |
| expr_213 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000571, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7a70d4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000462, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a70d4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000261, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a70d4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7a70d8 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a70d8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000269, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a70d8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a70dc | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (unique, 0x100005ef, 4), (unique, 0x100005f3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a70dc | 114 |
| expr_229 | ExprNode | (register, 0x5024, 4) (unique, 0x100005f7, 4), (unique, 0x100005fb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a70dc | 115 |
| expr_231 | ExprNode | (unique, 0x100005ef, 4) (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a70dc | 116 |
| expr_233 | ExprNode | (unique, 0x100005f3, 4) (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a70dc | 117 |
| expr_235 | ExprNode | (unique, 0x100005f7, 4) (register, 0x5024, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a70dc | 118 |
| expr_237 | ExprNode | (unique, 0x100005fb, 4) (register, 0x5044, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a70e0 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a70e0 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a70e8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a70ec | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7a70f0 | 123 |
| expr_247 | ExprNode | None (ram, 0x7a7154, 1), (register, 0x101, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a70f0 | 124 |
| expr_249 | ExprNode | (unique, 0x100005b7, 4) (register, 0x51a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a70f0 | 125 |
| expr_251 | ExprNode | (unique, 0x100005e8, 1) (unique, 0x1000057e, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a70f8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a70fc | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x4028, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a7100 | 128 |
| expr_257 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a7108 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (stack, 0x10, 2), (const, 0x1, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x7a710c | 130 |
| expr_261 | ExprNode | None (ram, 0x7a7154, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a710c | 131 |
| expr_263 | ExprNode | (unique, 0x100005e9, 1) (unique, 0x1000057e, 1) | — | — |
| stmt_264 | StmtNode | call | 0x7a7124 | 132 |
| expr_265 | ExprNode | (unique, 0x100005ff, 4) (const, 0xa9, 4), (register, 0x5180, 4), (ram, 0x98dd... | — | — |
| stmt_266 | StmtNode | assignment | 0x7a7124 | 133 |
| expr_267 | ExprNode | (register, 0x51e0, 4) (unique, 0x100005ff, 4) | — | — |
| stmt_268 | StmtNode | call | 0x7a712c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a712c | 135 |
| expr_271 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (const, 0x140, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a712c | 136 |
| expr_273 | ExprNode | (ram, 0xdb3244, 1) (ram, 0xdb3244, 1), (const, 0x140, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a712c | 137 |
| expr_275 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (const, 0x140, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a712c | 138 |
| expr_277 | ExprNode | (ram, 0xdb324c, 1) (ram, 0xdb324c, 1), (const, 0x140, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a712c | 139 |
| expr_279 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (const, 0x140, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a712c | 140 |
| expr_281 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (const, 0x140, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a712c | 141 |
| expr_283 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (const, 0x140, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a712c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x140, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a712c | 143 |
| expr_287 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0x140, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a713c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a7144 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a7148 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (unique, 0x10000579, 4), (unique, 0x10000579, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a714c | 147 |
| expr_295 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a714c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x10000579, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a7150 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a7150 | 150 |
| expr_301 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a7150 | 151 |
| expr_303 | ExprNode | (unique, 0x100005ea, 1) (ram, 0xdb3248, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a7154 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x7a7154 | 153 |
| expr_307 | ExprNode | None (ram, 0x7a7170, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a7154 | 154 |
| expr_309 | ExprNode | (register, 0x51a0, 4) (unique, 0x100005b3, 4), (unique, 0x100005b7, 4), (regi... | — | — |
| stmt_310 | StmtNode | assignment | 0x7a7154 | 155 |
| expr_311 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)... | — | — |
| stmt_312 | StmtNode | assignment | 0x7a7154 | 156 |
| expr_313 | ExprNode | (ram, 0xdb3244, 1) (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)... | — | — |
| stmt_314 | StmtNode | assignment | 0x7a7154 | 157 |
| expr_315 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)... | — | — |
| stmt_316 | StmtNode | assignment | 0x7a7154 | 158 |
| expr_317 | ExprNode | (ram, 0xdb324c, 1) (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)... | — | — |
| stmt_318 | StmtNode | assignment | 0x7a7154 | 159 |
| expr_319 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)... | — | — |
| stmt_320 | StmtNode | assignment | 0x7a7154 | 160 |
| expr_321 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x7a7154 | 161 |
| expr_323 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x7a7154 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_326 | StmtNode | assignment | 0x7a7154 | 163 |
| expr_327 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)... | — | — |
| stmt_328 | StmtNode | assignment | 0x7a7154 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 1) (unique, 0x100005e7, 1), (unique, 0x100005e8, 1), (uniq... | — | — |
| stmt_330 | StmtNode | assignment | 0x7a7154 | 165 |
| expr_331 | ExprNode | (unique, 0x100005eb, 4) (register, 0x51a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a715c | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (register, 0x51a0, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x7a715c | 167 |
| expr_335 | ExprNode | None (ram, 0x7a7218, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a7164 | 168 |
| expr_337 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7a7164 | 169 |
| expr_339 | ExprNode | None (ram, 0x7a7224, 1), (unique, 0x2b00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a7164 | 170 |
| expr_341 | ExprNode | (unique, 0x1000059b, 4) (register, 0x5160, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a7170 | 171 |
| expr_343 | ExprNode | (register, 0x101, 1) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x7a7174 | 172 |
| expr_345 | ExprNode | None (ram, 0x7a722c, 1), (register, 0x101, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a717c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a7180 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x4028, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a7184 | 175 |
| expr_351 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a7188 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (ram, 0xdb3244, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x7a7188 | 177 |
| expr_355 | ExprNode | None (ram, 0x7a7300, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a7188 | 178 |
| expr_357 | ExprNode | (unique, 0x100005c7, 4) (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | load | 0x7a718c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a718c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a7198 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a719c | 182 |
| expr_365 | ExprNode | (register, 0x100, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7a71a0 | 183 |
| expr_367 | ExprNode | None (ram, 0x7a7300, 1), (register, 0x100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a71ac | 184 |
| expr_369 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (register, 0x51c0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x7a71b0 | 185 |
| expr_371 | ExprNode | None (ram, 0x7a7238, 1), (register, 0x100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a71c0 | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (register, 0x51c0, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x7a71c0 | 187 |
| expr_375 | ExprNode | None (ram, 0x7a7238, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | load | 0x7a71c4 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a71c4 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a71c8 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x7a71cc | 191 |
| expr_383 | ExprNode | None (ram, 0x7a7238, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | load | 0x7a71d0 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a71d0 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a71d4 | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x7a71d4 | 195 |
| expr_391 | ExprNode | None (ram, 0x7a71ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | call | 0x7a71dc | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a71dc | 197 |
| expr_395 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (const, 0x55d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a71dc | 198 |
| expr_397 | ExprNode | (ram, 0xdb3244, 1) (ram, 0xdb3244, 1), (const, 0x55d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a71dc | 199 |
| expr_399 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (const, 0x55d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a71dc | 200 |
| expr_401 | ExprNode | (ram, 0xdb324c, 1) (ram, 0xdb324c, 1), (const, 0x55d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a71dc | 201 |
| expr_403 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (const, 0x55d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a71dc | 202 |
| expr_405 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (const, 0x55d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a71dc | 203 |
| expr_407 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (const, 0x55d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a71dc | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a71dc | 205 |
| expr_411 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0x55d, 4) | — | — |
| stmt_412 | StmtNode | call | 0x7a71e0 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a71e0 | 207 |
| expr_415 | ExprNode | (ram, 0xdb3241, 1) (ram, 0xdb3241, 1), (const, 0x55f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a71e0 | 208 |
| expr_417 | ExprNode | (ram, 0xdb3244, 1) (ram, 0xdb3244, 1), (const, 0x55f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a71e0 | 209 |
| expr_419 | ExprNode | (ram, 0xdb3248, 1) (ram, 0xdb3248, 1), (const, 0x55f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a71e0 | 210 |
| expr_421 | ExprNode | (ram, 0xdb324c, 1) (ram, 0xdb324c, 1), (const, 0x55f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a71e0 | 211 |
| expr_423 | ExprNode | (ram, 0x98dd0c, 4) (ram, 0x98dd0c, 4), (const, 0x55f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a71e0 | 212 |
| expr_425 | ExprNode | (ram, 0x98dd10, 4) (ram, 0x98dd10, 4), (const, 0x55f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a71e0 | 213 |
| expr_427 | ExprNode | (ram, 0x98dd14, 4) (ram, 0x98dd14, 4), (const, 0x55f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a71e0 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a71e0 | 215 |
| expr_431 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0x55f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a71e8 | 216 |
| expr_433 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_434 | StmtNode | branch | 0x7a71e8 | 217 |
| expr_435 | ExprNode | None (ram, 0x7a7300, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a6fa4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7a6fa4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x7a6fa4 | (unique, 0x1000057d, 1) = copy((ram, 0xdb3241, 1)) | (unique, 0x1000057d, 1) | (ram, 0xdb3241, 1) | inferred |
| 3 | 0x7a6fe0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 4 | 0x7a6fe0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x7a6fe0 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a6fe0 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a6fe0 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a6fe0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7a6fe4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 10 | 0x7a6fe4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x7a6fe4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a6fe4 | (unique, 0x10000201, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a6fe4 | (unique, 0x10000432, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a6fe4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000201, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7a6ff0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7a6ff0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a6ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7a6ff4 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x7a6ff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7a6ff8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a6ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7a6ffc | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 23 | 0x7a7018 | (unique, 0x100000b4, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000b4, 1) | (register, 0x101, 1) | inferred |
| 24 | 0x7a7038 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7a7038 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7a704c | (ram, 0xdb3248, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (ram, 0xdb3248, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 27 | 0x7a704c | (register, 0x4048, 1) = bool_and((register, 0x101, 1), (register, 0x100, 1)) | (register, 0x4048, 1) | (register, 0x101, 1), (register, 0x100, 1) | inferred |
| 28 | 0x7a704c | (unique, 0x1000057e, 1) = copy((ram, 0xdb3248, 1)) | (unique, 0x1000057e, 1) | (ram, 0xdb3248, 1) | inferred |
| 29 | 0x7a7054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 30 | 0x7a705c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x7a705c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x7a7060 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7a7060 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7088, 1) |  | (ram, 0x7a7088, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x7a706c | (ram, 0xdb3241, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3241, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x7a7070 | *((stack, 0x0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4) | exact |
| 36 | 0x7a7070 | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0xa5, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0xa5, 4) | inferred |
| 37 | 0x7a7070 | (ram, 0xdb3244, 1) = indirect((unique, 0x100000b4, 1), (const, 0xa5, 4)) | (ram, 0xdb3244, 1) | (unique, 0x100000b4, 1), (const, 0xa5, 4) | inferred |
| 38 | 0x7a7070 | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0xa5, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0xa5, 4) | inferred |
| 39 | 0x7a7070 | (ram, 0xdb324c, 1) = indirect((register, 0x4048, 1), (const, 0xa5, 4)) | (ram, 0xdb324c, 1) | (register, 0x4048, 1), (const, 0xa5, 4) | inferred |
| 40 | 0x7a7070 | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0xa5, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0xa5, 4) | inferred |
| 41 | 0x7a7070 | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0xa5, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0xa5, 4) | inferred |
| 42 | 0x7a7070 | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0xa5, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0xa5, 4) | inferred |
| 43 | 0x7a7070 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 44 | 0x7a7070 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0xa5, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0xa5, 4) | inferred |
| 45 | 0x7a7080 | (register, 0x5160, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x7a7084 | branch((ram, 0x7a70ac, 1)) |  | (ram, 0x7a70ac, 1) | inferred |
| 47 | 0x7a7090 | *((stack, 0x0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4) | exact |
| 48 | 0x7a7090 | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0x6af, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0x6af, 4) | inferred |
| 49 | 0x7a7090 | (ram, 0xdb3244, 1) = indirect((unique, 0x100000b4, 1), (const, 0x6af, 4)) | (ram, 0xdb3244, 1) | (unique, 0x100000b4, 1), (const, 0x6af, 4) | inferred |
| 50 | 0x7a7090 | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0x6af, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0x6af, 4) | inferred |
| 51 | 0x7a7090 | (ram, 0xdb324c, 1) = indirect((register, 0x4048, 1), (const, 0x6af, 4)) | (ram, 0xdb324c, 1) | (register, 0x4048, 1), (const, 0x6af, 4) | inferred |
| 52 | 0x7a7090 | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0x6af, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0x6af, 4) | inferred |
| 53 | 0x7a7090 | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0x6af, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0x6af, 4) | inferred |
| 54 | 0x7a7090 | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0x6af, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0x6af, 4) | inferred |
| 55 | 0x7a7090 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6af, 4) | inferred |
| 56 | 0x7a7090 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x6af, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x6af, 4) | inferred |
| 57 | 0x7a709c | (register, 0x108, 1) = int_equal((unique, 0x1000057d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x1000057d, 1), (const, 0x1, 1) | inferred |
| 58 | 0x7a70a4 | (register, 0x5160, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x7a70a8 | if ((register, 0x108, 1)) goto (ram, 0x7a70b8, 1) |  | (ram, 0x7a70b8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7a70ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7a70ac | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 62 | 0x7a70ac | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 63 | 0x7a70ac | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 64 | 0x7a70ac | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 65 | 0x7a70ac | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 66 | 0x7a70ac | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 67 | 0x7a70ac | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 68 | 0x7a70ac | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 69 | 0x7a70ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 70 | 0x7a70ac | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 71 | 0x7a70ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 72 | 0x7a70b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7a70b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0xa4, 8) | inferred |
| 74 | 0x7a70b4 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x7a70b8 | (unique, 0x59b00, 4) = int_or((stack, 0x8, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (stack, 0x8, 4), (const, 0x1, 4) | inferred |
| 76 | 0x7a70b8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 77 | 0x7a70b8 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 78 | 0x7a70b8 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 79 | 0x7a70b8 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 80 | 0x7a70b8 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 81 | 0x7a70b8 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 82 | 0x7a70b8 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 83 | 0x7a70b8 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 84 | 0x7a70b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 85 | 0x7a70b8 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 86 | 0x7a70b8 | (unique, 0x10000579, 4) = copy((ram, 0x98dd0c, 4)) | (unique, 0x10000579, 4) | (ram, 0x98dd0c, 4) | inferred |
| 87 | 0x7a70bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x7a70bc | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7a70c0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 90 | 0x7a70c4 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x7a70c4 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x7a70c8 | if ((register, 0x108, 1)) goto (ram, 0x7a7154, 1) |  | (ram, 0x7a7154, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7a70c8 | (unique, 0x100005b3, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005b3, 4) | (register, 0x51a0, 4) | inferred |
| 94 | 0x7a70c8 | (unique, 0x100005e7, 1) = copy((unique, 0x1000057e, 1)) | (unique, 0x100005e7, 1) | (unique, 0x1000057e, 1) | inferred |
| 95 | 0x7a70cc | (unique, 0x10000539, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7a70cc | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x4, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7a70cc | (unique, 0x10000549, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7a70cc | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x8, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7a70cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 100 | 0x7a70cc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 101 | 0x7a70d0 | (unique, 0x10000559, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7a70d0 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x4, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7a70d0 | (unique, 0x10000569, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7a70d0 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x8, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7a70d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000561, 8) | exact |
| 106 | 0x7a70d0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000571, 8) | exact |
| 107 | 0x7a70d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 108 | 0x7a70d4 | (unique, 0x10000261, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7a70d4 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7a70d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 111 | 0x7a70d8 | (unique, 0x10000269, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7a70d8 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7a70dc | (register, 0x5020, 4) = float_mult((unique, 0x100005ef, 4), (unique, 0x100005f3, 4)) | (register, 0x5020, 4) | (unique, 0x100005ef, 4), (unique, 0x100005f3, 4) | inferred |
| 114 | 0x7a70dc | (register, 0x5024, 4) = float_mult((unique, 0x100005f7, 4), (unique, 0x100005fb, 4)) | (register, 0x5024, 4) | (unique, 0x100005f7, 4), (unique, 0x100005fb, 4) | inferred |
| 115 | 0x7a70dc | (unique, 0x100005ef, 4) = cast((register, 0x5020, 4)) | (unique, 0x100005ef, 4) | (register, 0x5020, 4) | inferred |
| 116 | 0x7a70dc | (unique, 0x100005f3, 4) = cast((register, 0x5040, 4)) | (unique, 0x100005f3, 4) | (register, 0x5040, 4) | inferred |
| 117 | 0x7a70dc | (unique, 0x100005f7, 4) = cast((register, 0x5024, 4)) | (unique, 0x100005f7, 4) | (register, 0x5024, 4) | inferred |
| 118 | 0x7a70dc | (unique, 0x100005fb, 4) = cast((register, 0x5044, 4)) | (unique, 0x100005fb, 4) | (register, 0x5044, 4) | inferred |
| 119 | 0x7a70e0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x7a70e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x7a70e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 122 | 0x7a70ec | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x7a70f0 | if ((register, 0x101, 1)) goto (ram, 0x7a7154, 1) |  | (ram, 0x7a7154, 1), (register, 0x101, 1) | inferred |
| 124 | 0x7a70f0 | (unique, 0x100005b7, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005b7, 4) | (register, 0x51a0, 4) | inferred |
| 125 | 0x7a70f0 | (unique, 0x100005e8, 1) = copy((unique, 0x1000057e, 1)) | (unique, 0x100005e8, 1) | (unique, 0x1000057e, 1) | inferred |
| 126 | 0x7a70f8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x7a70fc | (register, 0x5020, 4) = int2float((register, 0x4028, 4)) | (register, 0x5020, 4) | (register, 0x4028, 4) | inferred |
| 128 | 0x7a7100 | (register, 0x51a0, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x7a7108 | (register, 0x108, 1) = int_equal((stack, 0x10, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (stack, 0x10, 2), (const, 0x1, 2) | inferred |
| 130 | 0x7a710c | if ((register, 0x108, 1)) goto (ram, 0x7a7154, 1) |  | (ram, 0x7a7154, 1), (register, 0x108, 1) | inferred |
| 131 | 0x7a710c | (unique, 0x100005e9, 1) = copy((unique, 0x1000057e, 1)) | (unique, 0x100005e9, 1) | (unique, 0x1000057e, 1) | inferred |
| 132 | 0x7a7124 | (unique, 0x100005ff, 4) = (const, 0xa9, 4)((register, 0x5180, 4), (ram, 0x98dd10, 4)) | (unique, 0x100005ff, 4) | (const, 0xa9, 4), (register, 0x5180, 4), (ram, 0x98dd10, 4) | inferred |
| 133 | 0x7a7124 | (register, 0x51e0, 4) = cast((unique, 0x100005ff, 4)) | (register, 0x51e0, 4) | (unique, 0x100005ff, 4) | inferred |
| 134 | 0x7a712c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 135 | 0x7a712c | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0x140, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0x140, 4) | inferred |
| 136 | 0x7a712c | (ram, 0xdb3244, 1) = indirect((ram, 0xdb3244, 1), (const, 0x140, 4)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (const, 0x140, 4) | inferred |
| 137 | 0x7a712c | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0x140, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0x140, 4) | inferred |
| 138 | 0x7a712c | (ram, 0xdb324c, 1) = indirect((ram, 0xdb324c, 1), (const, 0x140, 4)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (const, 0x140, 4) | inferred |
| 139 | 0x7a712c | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0x140, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0x140, 4) | inferred |
| 140 | 0x7a712c | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0x140, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0x140, 4) | inferred |
| 141 | 0x7a712c | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0x140, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0x140, 4) | inferred |
| 142 | 0x7a712c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x140, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x140, 4) | inferred |
| 143 | 0x7a712c | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x140, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x140, 4) | inferred |
| 144 | 0x7a713c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 145 | 0x7a7144 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 146 | 0x7a7148 | (register, 0x5020, 4) = float_add((unique, 0x10000579, 4), (unique, 0x10000579, 4)) | (register, 0x5020, 4) | (unique, 0x10000579, 4), (unique, 0x10000579, 4) | inferred |
| 147 | 0x7a714c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x7a714c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000579, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x10000579, 4) | inferred |
| 149 | 0x7a7150 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 150 | 0x7a7150 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x7a7150 | (unique, 0x100005ea, 1) = copy((ram, 0xdb3248, 1)) | (unique, 0x100005ea, 1) | (ram, 0xdb3248, 1) | inferred |
| 152 | 0x7a7154 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 153 | 0x7a7154 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7170, 1) |  | (ram, 0x7a7170, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x7a7154 | (register, 0x51a0, 4) = phi((unique, 0x100005b3, 4), (unique, 0x100005b7, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x100005b3, 4), (unique, 0x100005b7, 4), (register, 0x51a0... | inferred |
| 155 | 0x7a7154 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0... | inferred |
| 156 | 0x7a7154 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0... | inferred |
| 157 | 0x7a7154 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0... | inferred |
| 158 | 0x7a7154 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0... | inferred |
| 159 | 0x7a7154 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0... | inferred |
| 160 | 0x7a7154 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0... | inferred |
| 161 | 0x7a7154 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0... | inferred |
| 162 | 0x7a7154 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 163 | 0x7a7154 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 164 | 0x7a7154 | (register, 0x4040, 1) = phi((unique, 0x100005e7, 1), (unique, 0x100005e8, 1), (unique, 0x100005e9, 1), (unique, 0x100005ea, 1)) | (register, 0x4040, 1) | (unique, 0x100005e7, 1), (unique, 0x100005e8, 1), (unique, 0x100005... | inferred |
| 165 | 0x7a7154 | (unique, 0x100005eb, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005eb, 4) | (register, 0x51a0, 4) | inferred |
| 166 | 0x7a715c | (unique, 0x2b00, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 167 | 0x7a715c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7218, 1) |  | (ram, 0x7a7218, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x7a7164 | (unique, 0x2b00, 1) = float_less((register, 0x5160, 4), (register, 0x51a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 169 | 0x7a7164 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7224, 1) |  | (ram, 0x7a7224, 1), (unique, 0x2b00, 1) | inferred |
| 170 | 0x7a7164 | (unique, 0x1000059b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000059b, 4) | (register, 0x5160, 4) | inferred |
| 171 | 0x7a7170 | (register, 0x101, 1) = float_equal((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 172 | 0x7a7174 | if ((register, 0x101, 1)) goto (ram, 0x7a722c, 1) |  | (ram, 0x7a722c, 1), (register, 0x101, 1) | inferred |
| 173 | 0x7a717c | (register, 0x5000, 4) = float_neg((register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4) | inferred |
| 174 | 0x7a7180 | (register, 0x5020, 4) = int2float((register, 0x4028, 4)) | (register, 0x5020, 4) | (register, 0x4028, 4) | inferred |
| 175 | 0x7a7184 | (register, 0x51c0, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x7a7188 | (unique, 0x31300, 1) = int_notequal((ram, 0xdb3244, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdb3244, 1), (const, 0x0, 1) | inferred |
| 177 | 0x7a7188 | if ((unique, 0x31300, 1)) goto (ram, 0x7a7300, 1) |  | (ram, 0x7a7300, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x7a7188 | (unique, 0x100005c7, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005c7, 4) | (register, 0x5020, 4) | inferred |
| 179 | 0x7a718c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x7a718c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 181 | 0x7a7198 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 182 | 0x7a719c | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x7a71a0 | if ((register, 0x100, 1)) goto (ram, 0x7a7300, 1) |  | (ram, 0x7a7300, 1), (register, 0x100, 1) | inferred |
| 184 | 0x7a71ac | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (register, 0x51c0, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (register, 0x51c0, 4) | inferred |
| 185 | 0x7a71b0 | if ((register, 0x100, 1)) goto (ram, 0x7a7238, 1) |  | (ram, 0x7a7238, 1), (register, 0x100, 1) | inferred |
| 186 | 0x7a71c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51c0, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (const, 0xbd4ccccd, 4) | inferred |
| 187 | 0x7a71c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7238, 1) |  | (ram, 0x7a7238, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x7a71c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7a71c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 190 | 0x7a71c8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 191 | 0x7a71cc | if ((register, 0x108, 1)) goto (ram, 0x7a7238, 1) |  | (ram, 0x7a7238, 1), (register, 0x108, 1) | inferred |
| 192 | 0x7a71d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7a71d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 194 | 0x7a71d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7a71d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7a71ec, 1) |  | (ram, 0x7a71ec, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x7a71dc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 197 | 0x7a71dc | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0x55d, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0x55d, 4) | inferred |
| 198 | 0x7a71dc | (ram, 0xdb3244, 1) = indirect((ram, 0xdb3244, 1), (const, 0x55d, 4)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (const, 0x55d, 4) | inferred |
| 199 | 0x7a71dc | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0x55d, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0x55d, 4) | inferred |
| 200 | 0x7a71dc | (ram, 0xdb324c, 1) = indirect((ram, 0xdb324c, 1), (const, 0x55d, 4)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (const, 0x55d, 4) | inferred |
| 201 | 0x7a71dc | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0x55d, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0x55d, 4) | inferred |
| 202 | 0x7a71dc | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0x55d, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0x55d, 4) | inferred |
| 203 | 0x7a71dc | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0x55d, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0x55d, 4) | inferred |
| 204 | 0x7a71dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55d, 4) | inferred |
| 205 | 0x7a71dc | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x55d, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x55d, 4) | inferred |
| 206 | 0x7a71e0 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x7a71e0 | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0x55f, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0x55f, 4) | inferred |
| 208 | 0x7a71e0 | (ram, 0xdb3244, 1) = indirect((ram, 0xdb3244, 1), (const, 0x55f, 4)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (const, 0x55f, 4) | inferred |
| 209 | 0x7a71e0 | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0x55f, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0x55f, 4) | inferred |
| 210 | 0x7a71e0 | (ram, 0xdb324c, 1) = indirect((ram, 0xdb324c, 1), (const, 0x55f, 4)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (const, 0x55f, 4) | inferred |
| 211 | 0x7a71e0 | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0x55f, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0x55f, 4) | inferred |
| 212 | 0x7a71e0 | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0x55f, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0x55f, 4) | inferred |
| 213 | 0x7a71e0 | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0x55f, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0x55f, 4) | inferred |
| 214 | 0x7a71e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55f, 4) | inferred |
| 215 | 0x7a71e0 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x55f, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x55f, 4) | inferred |
| 216 | 0x7a71e8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 217 | 0x7a71e8 | if ((unique, 0x31300, 1)) goto (ram, 0x7a7300, 1) |  | (ram, 0x7a7300, 1), (unique, 0x31300, 1) | inferred |
| 218 | 0x7a71ec | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 219 | 0x7a71ec | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 220 | 0x7a71ec | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 221 | 0x7a71ec | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 222 | 0x7a71ec | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 223 | 0x7a71ec | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 224 | 0x7a71ec | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 225 | 0x7a71ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 226 | 0x7a71ec | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 227 | 0x7a71f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x7a71f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 229 | 0x7a7200 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x7a7200 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 231 | 0x7a720c | (register, 0x5020, 4) = float_add((unique, 0x1000019d, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (unique, 0x1000019d, 4), (const, 0x43480000, 4) | inferred |
| 232 | 0x7a7210 | (register, 0x5000, 4) = float_mult((ram, 0xda6848, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (ram, 0xda6848, 4), (const, 0x3f000000, 4) | inferred |
| 233 | 0x7a7214 | branch((ram, 0x7a7270, 1)) |  | (ram, 0x7a7270, 1) | inferred |
| 234 | 0x7a7218 | (register, 0x5000, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 235 | 0x7a721c | (register, 0x100, 1) = float_less((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x7a7220 | if ((register, 0x100, 1)) goto (ram, 0x7a732c, 1) |  | (ram, 0x7a732c, 1), (register, 0x100, 1) | inferred |
| 237 | 0x7a7220 | (unique, 0x1000058b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000058b, 4) | (register, 0x5000, 4) | inferred |
| 238 | 0x7a7220 | (unique, 0x100005bf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005bf, 4) | (register, 0x5000, 4) | inferred |
| 239 | 0x7a7224 | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 240 | 0x7a7224 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 241 | 0x7a7224 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 242 | 0x7a7224 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 243 | 0x7a7224 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 244 | 0x7a7224 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 245 | 0x7a7224 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 246 | 0x7a7224 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 247 | 0x7a7224 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 248 | 0x7a7224 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 249 | 0x7a7228 | branch((ram, 0x7a732c, 1)) |  | (ram, 0x7a732c, 1) | inferred |
| 250 | 0x7a7228 | (unique, 0x10000587, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000587, 4) | (register, 0x51a0, 4) | inferred |
| 251 | 0x7a7228 | (unique, 0x100005bb, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005bb, 4) | (register, 0x5120, 4) | inferred |
| 252 | 0x7a722c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x7a7234 | branch((ram, 0x7a732c, 1)) |  | (ram, 0x7a732c, 1) | inferred |
| 254 | 0x7a7238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x7a7238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 256 | 0x7a723c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 257 | 0x7a7240 | if ((register, 0x108, 1)) goto (ram, 0x7a72a8, 1) |  | (ram, 0x7a72a8, 1), (register, 0x108, 1) | inferred |
| 258 | 0x7a724c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7a724c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 260 | 0x7a7260 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x7a7260 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 262 | 0x7a7268 | (register, 0x5000, 4) = float_mult((ram, 0xda6848, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (ram, 0xda6848, 4), (const, 0x3f19999a, 4) | inferred |
| 263 | 0x7a7270 | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x7a7270 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x7a7270 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 266 | 0x7a7270 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 267 | 0x7a7270 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 268 | 0x7a7270 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 269 | 0x7a7270 | (unique, 0x1000019d, 4) = phi((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x1000019d, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x7a7270 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 271 | 0x7a7270 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 272 | 0x7a7270 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 273 | 0x7a7270 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 274 | 0x7a7270 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 275 | 0x7a7278 | (unique, 0x2800, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5160, 4)) | (unique, 0x2800, 1) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 276 | 0x7a7278 | if ((unique, 0x2800, 1)) goto (ram, 0x7a7308, 1) |  | (ram, 0x7a7308, 1), (unique, 0x2800, 1) | inferred |
| 277 | 0x7a727c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 278 | 0x7a727c | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 279 | 0x7a727c | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 280 | 0x7a727c | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 281 | 0x7a727c | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 282 | 0x7a727c | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 283 | 0x7a727c | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 284 | 0x7a727c | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 285 | 0x7a727c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 286 | 0x7a727c | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 287 | 0x7a7280 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51c0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (const, 0x0, 4) | inferred |
| 288 | 0x7a7280 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7298, 1) |  | (ram, 0x7a7298, 1), (unique, 0x2b00, 1) | inferred |
| 289 | 0x7a7288 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x51c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 290 | 0x7a7288 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7324, 1) |  | (ram, 0x7a7324, 1), (unique, 0x2b00, 1) | inferred |
| 291 | 0x7a7298 | (register, 0x5120, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4) | inferred |
| 292 | 0x7a729c | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 293 | 0x7a72a0 | if ((register, 0x100, 1)) goto (ram, 0x7a7224, 1) |  | (ram, 0x7a7224, 1), (register, 0x100, 1) | inferred |
| 294 | 0x7a72a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x7a72a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 296 | 0x7a72b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x7a72b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 298 | 0x7a72b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 299 | 0x7a72bc | if ((register, 0x100, 1)) goto (ram, 0x7a72d8, 1) |  | (ram, 0x7a72d8, 1), (register, 0x100, 1) | inferred |
| 300 | 0x7a72dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 301 | 0x7a72dc | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7a72dc | (unique, 0x10000472, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7a72dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000472, 8), (const, 0x32, 8) | inferred |
| 304 | 0x7a72e4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 305 | 0x7a72ec | if ((register, 0x108, 1)) goto (ram, 0x7a72fc, 1) |  | (ram, 0x7a72fc, 1), (register, 0x108, 1) | inferred |
| 306 | 0x7a72ec | (unique, 0x100005d7, 4) = copy((ram, 0xda6848, 4)) | (unique, 0x100005d7, 4) | (ram, 0xda6848, 4) | inferred |
| 307 | 0x7a72f8 | (register, 0x5020, 4) = float_mult((ram, 0xda6848, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (ram, 0xda6848, 4), (const, 0x3e4ccccd, 4) | inferred |
| 308 | 0x7a72f8 | (unique, 0x100005d3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005d3, 4) | (register, 0x5020, 4) | inferred |
| 309 | 0x7a72fc | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x7a72fc | (register, 0x5020, 4) = phi((unique, 0x100005d3, 4), (unique, 0x100005d7, 4)) | (register, 0x5020, 4) | (unique, 0x100005d3, 4), (unique, 0x100005d7, 4) | inferred |
| 311 | 0x7a7300 | (register, 0x5140, 4) = phi((unique, 0x100005c7, 4), (unique, 0x100005c7, 4), (unique, 0x100005c7, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x100005c7, 4), (unique, 0x100005c7, 4), (unique, 0x100005... | inferred |
| 312 | 0x7a7300 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0... | inferred |
| 313 | 0x7a7300 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0... | inferred |
| 314 | 0x7a7300 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0... | inferred |
| 315 | 0x7a7300 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0... | inferred |
| 316 | 0x7a7300 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0... | inferred |
| 317 | 0x7a7300 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0... | inferred |
| 318 | 0x7a7300 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0... | inferred |
| 319 | 0x7a7300 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 320 | 0x7a7300 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 321 | 0x7a7304 | (unique, 0x2b00, 1) = float_less((register, 0x5160, 4), (register, 0x5140, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 322 | 0x7a7304 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a727c, 1) |  | (ram, 0x7a727c, 1), (unique, 0x2b00, 1) | inferred |
| 323 | 0x7a7308 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 324 | 0x7a7308 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 325 | 0x7a7308 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 326 | 0x7a7308 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 327 | 0x7a7308 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 328 | 0x7a7308 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 329 | 0x7a7308 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 330 | 0x7a7308 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 331 | 0x7a7308 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 332 | 0x7a7310 | (register, 0x5020, 4) = float_abs((register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4) | inferred |
| 333 | 0x7a7318 | (unique, 0x2b00, 1) = float_less((const, 0x3ba3d70a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3ba3d70a, 4), (register, 0x5020, 4) | inferred |
| 334 | 0x7a7318 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7324, 1) |  | (ram, 0x7a7324, 1), (unique, 0x2b00, 1) | inferred |
| 335 | 0x7a7320 | *((stack, 0x0, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x3, 4) | exact |
| 336 | 0x7a7320 | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0x600, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0x600, 4) | inferred |
| 337 | 0x7a7320 | (ram, 0xdb3244, 1) = indirect((ram, 0xdb3244, 1), (const, 0x600, 4)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (const, 0x600, 4) | inferred |
| 338 | 0x7a7320 | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0x600, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0x600, 4) | inferred |
| 339 | 0x7a7320 | (ram, 0xdb324c, 1) = indirect((ram, 0xdb324c, 1), (const, 0x600, 4)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (const, 0x600, 4) | inferred |
| 340 | 0x7a7320 | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0x600, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0x600, 4) | inferred |
| 341 | 0x7a7320 | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0x600, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0x600, 4) | inferred |
| 342 | 0x7a7320 | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0x600, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0x600, 4) | inferred |
| 343 | 0x7a7320 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x600, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x600, 4) | inferred |
| 344 | 0x7a7320 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x600, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x600, 4) | inferred |
| 345 | 0x7a7324 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0... | inferred |
| 346 | 0x7a7324 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0... | inferred |
| 347 | 0x7a7324 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0... | inferred |
| 348 | 0x7a7324 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0... | inferred |
| 349 | 0x7a7324 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0... | inferred |
| 350 | 0x7a7324 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0... | inferred |
| 351 | 0x7a7324 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0... | inferred |
| 352 | 0x7a7324 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 353 | 0x7a7324 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 354 | 0x7a7328 | (unique, 0x100005c3, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005c3, 4) | (register, 0x51c0, 4) | inferred |
| 355 | 0x7a732c | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 356 | 0x7a732c | (register, 0x5000, 4) = phi((unique, 0x10000587, 4), (unique, 0x1000058b, 4), (unique, 0x100005eb, 4), (unique, 0x100005eb, 4), (unique, 0x100005eb, 4), (unique, 0x1000059b, 4)) | (register, 0x5000, 4) | (unique, 0x10000587, 4), (unique, 0x1000058b, 4), (unique, 0x100005... | inferred |
| 357 | 0x7a732c | (register, 0x5120, 4) = phi((unique, 0x100005bb, 4), (unique, 0x100005bf, 4), (unique, 0x100005c3, 4), (register, 0x5120, 4), (register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (unique, 0x100005bb, 4), (unique, 0x100005bf, 4), (unique, 0x100005... | inferred |
| 358 | 0x7a732c | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0... | inferred |
| 359 | 0x7a732c | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0... | inferred |
| 360 | 0x7a732c | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0... | inferred |
| 361 | 0x7a732c | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0... | inferred |
| 362 | 0x7a732c | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0... | inferred |
| 363 | 0x7a732c | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0... | inferred |
| 364 | 0x7a732c | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0... | inferred |
| 365 | 0x7a732c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 366 | 0x7a732c | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 367 | 0x7a7330 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 368 | 0x7a7334 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x7a7334 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x7a733c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x7a733c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a73b0, 1) |  | (ram, 0x7a73b0, 1), (unique, 0x2b00, 1) | inferred |
| 372 | 0x7a7340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 373 | 0x7a7344 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 374 | 0x7a7348 | if ((register, 0x108, 1)) goto (ram, 0x7a7370, 1) |  | (ram, 0x7a7370, 1), (register, 0x108, 1) | inferred |
| 375 | 0x7a735c | (register, 0x108, 1) = int_notequal((ram, 0xdb3248, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xdb3248, 1), (const, 0x0, 1) | inferred |
| 376 | 0x7a7360 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 377 | 0x7a7360 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x7a7360 | if ((register, 0x108, 1)) goto (ram, 0x7a7364, 1) |  | (ram, 0x7a7364, 1), (register, 0x108, 1) | inferred |
| 379 | 0x7a7360 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 380 | 0x7a7360 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 381 | 0x7a7360 | (unique, 0x1b500, 1) = float_nan((register, 0x5180, 4)) | (unique, 0x1b500, 1) | (register, 0x5180, 4) | inferred |
| 382 | 0x7a7360 | if ((unique, 0x100001bd, 1)) goto (ram, 0x7a7364, 1) |  | (ram, 0x7a7364, 1), (unique, 0x100001bd, 1) | inferred |
| 383 | 0x7a7360 | (register, 0x100, 1) = float_less((register, 0x5180, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (const, 0x3dcccccd, 4) | inferred |
| 384 | 0x7a7360 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 385 | 0x7a7360 | (unique, 0x100001bd, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001bd, 1) | (unique, 0x1b500, 1) | inferred |
| 386 | 0x7a7364 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 387 | 0x7a7364 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 388 | 0x7a7368 | (unique, 0x5400, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5400, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 389 | 0x7a7368 | if ((unique, 0x5400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5400, 1) | inferred |
| 390 | 0x7a7368 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 391 | 0x7a7368 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 392 | 0x7a7368 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 393 | 0x7a736c | *((stack, 0x0, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x34700, 4) | exact |
| 394 | 0x7a736c | (ram, 0xdb3241, 1) = indirect((ram, 0xdb3241, 1), (const, 0x1e5, 4)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (const, 0x1e5, 4) | inferred |
| 395 | 0x7a736c | (ram, 0xdb3244, 1) = indirect((ram, 0xdb3244, 1), (const, 0x1e5, 4)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (const, 0x1e5, 4) | inferred |
| 396 | 0x7a736c | (ram, 0xdb3248, 1) = indirect((ram, 0xdb3248, 1), (const, 0x1e5, 4)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (const, 0x1e5, 4) | inferred |
| 397 | 0x7a736c | (ram, 0xdb324c, 1) = indirect((ram, 0xdb324c, 1), (const, 0x1e5, 4)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (const, 0x1e5, 4) | inferred |
| 398 | 0x7a736c | (ram, 0x98dd0c, 4) = indirect((ram, 0x98dd0c, 4), (const, 0x1e5, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (const, 0x1e5, 4) | inferred |
| 399 | 0x7a736c | (ram, 0x98dd10, 4) = indirect((ram, 0x98dd10, 4), (const, 0x1e5, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (const, 0x1e5, 4) | inferred |
| 400 | 0x7a736c | (ram, 0x98dd14, 4) = indirect((ram, 0x98dd14, 4), (const, 0x1e5, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (const, 0x1e5, 4) | inferred |
| 401 | 0x7a736c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e5, 4) | inferred |
| 402 | 0x7a736c | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x1e5, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x1e5, 4) | inferred |
| 403 | 0x7a7370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x7a7370 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1) | inferred |
| 405 | 0x7a7370 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1) | inferred |
| 406 | 0x7a7370 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1) | inferred |
| 407 | 0x7a7370 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1) | inferred |
| 408 | 0x7a7370 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4) | inferred |
| 409 | 0x7a7370 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4) | inferred |
| 410 | 0x7a7370 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4) | inferred |
| 411 | 0x7a7370 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 412 | 0x7a7370 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 413 | 0x7a7370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 414 | 0x7a737c | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 415 | 0x7a7380 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 416 | 0x7a7380 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | inferred |
| 417 | 0x7a7384 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 418 | 0x7a7388 | (register, 0x108, 1) = int_equal((ram, 0xdb3241, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xdb3241, 1), (const, 0x0, 1) | inferred |
| 419 | 0x7a738c | (register, 0x5020, 4) = float_div((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x7a7390 | if ((register, 0x108, 1)) goto (ram, 0x7a7394, 1) |  | (ram, 0x7a7394, 1), (register, 0x108, 1) | inferred |
| 421 | 0x7a7390 | (unique, 0x1000057f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000057f, 4) | (register, 0x5040, 4) | inferred |
| 422 | 0x7a7390 | (unique, 0x10000583, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000583, 4) | (register, 0x5060, 4) | inferred |
| 423 | 0x7a7394 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 424 | 0x7a7394 | (register, 0x5060, 4) = phi((unique, 0x1000057f, 4), (unique, 0x10000583, 4)) | (register, 0x5060, 4) | (unique, 0x1000057f, 4), (unique, 0x10000583, 4) | inferred |
| 425 | 0x7a7398 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x7a739c | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x7a73a0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 428 | 0x7a73a4 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 429 | 0x7a73a8 | if ((register, 0x100, 1)) goto (ram, 0x7a73ac, 1) |  | (ram, 0x7a73ac, 1), (register, 0x100, 1) | inferred |
| 430 | 0x7a73a8 | (unique, 0x100005ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ab, 4) | (register, 0x5020, 4) | inferred |
| 431 | 0x7a73a8 | (unique, 0x100005af, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005af, 4) | (register, 0x5000, 4) | inferred |
| 432 | 0x7a73b4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 433 | 0x7a73b8 | if ((register, 0x100, 1)) goto (ram, 0x7a73f4, 1) |  | (ram, 0x7a73f4, 1), (register, 0x100, 1) | inferred |
| 434 | 0x7a73b8 | (unique, 0x1000059f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000059f, 4) | (register, 0x5000, 4) | inferred |
| 435 | 0x7a73c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000017b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017b, 1), (const, 0x0, 1) | inferred |
| 436 | 0x7a73c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a73d4, 1) |  | (ram, 0x7a73d4, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x7a73c4 | (unique, 0x1000017b, 1) = int_and((ram, 0xdb3241, 1), (const, 0x1, 1)) | (unique, 0x1000017b, 1) | (ram, 0xdb3241, 1), (const, 0x1, 1) | inferred |
| 438 | 0x7a73c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x7a73c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 440 | 0x7a73cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x7a73cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | inferred |
| 442 | 0x7a73d0 | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 443 | 0x7a73d4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 444 | 0x7a73d4 | (register, 0x5100, 4) = phi((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 445 | 0x7a73d8 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 446 | 0x7a73e0 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x7a73e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a73f4, 1) |  | (ram, 0x7a73f4, 1), (unique, 0x2b00, 1) | inferred |
| 448 | 0x7a73e0 | (unique, 0x100005a3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005a3, 4) | (register, 0x5000, 4) | inferred |
| 449 | 0x7a73e4 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 450 | 0x7a73e8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 451 | 0x7a73ec | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 452 | 0x7a73f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 453 | 0x7a73f0 | (unique, 0x100005a7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005a7, 4) | (register, 0x5000, 4) | inferred |
| 454 | 0x7a73f4 | (register, 0x5000, 4) = phi((unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (unique, 0x100005a7, 4), (unique, 0x100005ab, 4), (unique, 0x100005af, 4)) | (register, 0x5000, 4) | (unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (unique, 0x100005... | inferred |
| 455 | 0x7a73f4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 456 | 0x7a73f4 | (register, 0x101, 1) = float_equal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 457 | 0x7a73f4 | (ram, 0xdb3241, 1) = phi((ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1)) | (ram, 0xdb3241, 1) | (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0xdb3241, 1), (ram, 0... | inferred |
| 458 | 0x7a73f4 | (ram, 0xdb3244, 1) = phi((ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1)) | (ram, 0xdb3244, 1) | (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0xdb3244, 1), (ram, 0... | inferred |
| 459 | 0x7a73f4 | (ram, 0xdb3248, 1) = phi((ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1)) | (ram, 0xdb3248, 1) | (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0xdb3248, 1), (ram, 0... | inferred |
| 460 | 0x7a73f4 | (ram, 0xdb324c, 1) = phi((ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1)) | (ram, 0xdb324c, 1) | (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0xdb324c, 1), (ram, 0... | inferred |
| 461 | 0x7a73f4 | (ram, 0x98dd0c, 4) = phi((ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4)) | (ram, 0x98dd0c, 4) | (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0x98dd0c, 4), (ram, 0... | inferred |
| 462 | 0x7a73f4 | (ram, 0x98dd10, 4) = phi((ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4)) | (ram, 0x98dd10, 4) | (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0x98dd10, 4), (ram, 0... | inferred |
| 463 | 0x7a73f4 | (ram, 0x98dd14, 4) = phi((ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4)) | (ram, 0x98dd14, 4) | (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0x98dd14, 4), (ram, 0... | inferred |
| 464 | 0x7a73f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 465 | 0x7a73f4 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 466 | 0x7a73fc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 467 | 0x7a73fc | if ((register, 0x101, 1)) goto (ram, 0x7a7400, 1) |  | (ram, 0x7a7400, 1), (register, 0x101, 1) | inferred |
| 468 | 0x7a73fc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 469 | 0x7a73fc | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 470 | 0x7a73fc | if ((unique, 0x100001cc, 1)) goto (ram, 0x7a7400, 1) |  | (ram, 0x7a7400, 1), (unique, 0x100001cc, 1) | inferred |
| 471 | 0x7a73fc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 472 | 0x7a73fc | (unique, 0x100001cc, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001cc, 1) | (unique, 0x1b500, 1) | inferred |
| 473 | 0x7a7400 | if ((unique, 0x100001cd, 1)) goto (ram, 0x7a7584, 1) |  | (ram, 0x7a7584, 1), (unique, 0x100001cd, 1) | inferred |
| 474 | 0x7a7400 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 475 | 0x7a7400 | (unique, 0x100001cd, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100001cd, 1) | (register, 0x101, 1) | inferred |
| 476 | 0x7a7404 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 477 | 0x7a7404 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 478 | 0x7a7404 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7a7404 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7a7404 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7a7404 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 482 | 0x7a7408 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x7a7408 | (unique, 0x10000309, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7a7408 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 485 | 0x7a740c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 486 | 0x7a740c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 487 | 0x7a740c | (unique, 0x10000319, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7a740c | (unique, 0x10000321, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7a740c | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7a740c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000321, 8), (const, 0x4, 8) | inferred |
| 491 | 0x7a7410 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 492 | 0x7a7410 | (unique, 0x10000331, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7a7410 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000331, 8), (const, 0x8, 8) | inferred |
| 494 | 0x7a7414 | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 495 | 0x7a7418 | (register, 0x5080, 4) = float_mult((register, 0x5120, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 496 | 0x7a741c | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 497 | 0x7a7420 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x7a7420 | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 499 | 0x7a7424 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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
| 0 | pWheelState | tWheelState * | parameter | 0 | 0 | 0 |
| 8 | WheelSp | eBikeWheelSpecial | parameter | 0 | 0 | 0 |
| 16 | nWheelDamage | typedef uint16 word | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6fa4\n0x7a7060"]
    BB1["Block 1\n0x7a7088\n0x7a70a8"]
    BB2["Block 2\n0x7a7064\n0x7a7084"]
    BB3["Block 3\n0x7a70ac\n0x7a70b4"]
    BB4["Block 4\n0x7a70b8\n0x7a70c8"]
    BB5["Block 5\n0x7a70cc\n0x7a70f0"]
    BB6["Block 6\n0x7a70f4\n0x7a710c"]
    BB7["Block 7\n0x7a7110\n0x7a7150"]
    BB8["Block 8\n0x7a7154\n0x7a7154"]
    BB9["Block 9\n0x7a7158\n0x7a715c"]
    BB10["Block 10\n0x7a7218\n0x7a7220"]
    BB11["Block 11\n0x7a7160\n0x7a7164"]
    BB12["Block 12\n0x7a7170\n0x7a7174"]
    BB13["Block 13\n0x7a722c\n0x7a7234"]
    BB14["Block 14\n0x7a7178\n0x7a7188"]
    BB15["Block 15\n0x7a718c\n0x7a71a0"]
    BB16["Block 16\n0x7a71a4\n0x7a71b0"]
    BB17["Block 17\n0x7a71b4\n0x7a71c0"]
    BB18["Block 18\n0x7a71c4\n0x7a71cc"]
    BB19["Block 19\n0x7a7238\n0x7a7240"]
    BB20["Block 20\n0x7a72a8\n0x7a72bc"]
    BB21["Block 21\n0x7a72d8\n0x7a72ec"]
    BB22["Block 22\n0x7a72f8\n0x7a72f8"]
    BB23["Block 23\n0x7a72fc\n0x7a72fc"]
    BB24["Block 24\n0x7a7244\n0x7a726c"]
    BB25["Block 25\n0x7a71d0\n0x7a71d4"]
    BB26["Block 26\n0x7a71d8\n0x7a71e8"]
    BB27["Block 27\n0x7a7300\n0x7a7304"]
    BB28["Block 28\n0x7a71ec\n0x7a7214"]
    BB29["Block 29\n0x7a7270\n0x7a7278"]
    BB30["Block 30\n0x7a7308\n0x7a7318"]
    BB31["Block 31\n0x7a731c\n0x7a7320"]
    BB32["Block 32\n0x7a727c\n0x7a7280"]
    BB33["Block 33\n0x7a7298\n0x7a72a0"]
    BB34["Block 34\n0x7a7224\n0x7a7228"]
    BB35["Block 35\n0x7a7284\n0x7a7288"]
    BB36["Block 36\n0x7a7324\n0x7a7328"]
    BB37["Block 37\n0x7a732c\n0x7a733c"]
    BB38["Block 38\n0x7a73b0\n0x7a73b8"]
    BB39["Block 39\n0x7a73bc\n0x7a73c4"]
    BB40["Block 40\n0x7a73c8\n0x7a73d0"]
    BB41["Block 41\n0x7a73d4\n0x7a73e0"]
    BB42["Block 42\n0x7a73e4\n0x7a73f0"]
    BB43["Block 43\n0x7a7340\n0x7a7348"]
    BB44["Block 44\n0x7a734c\n0x7a7360"]
    BB45["Block 45\n0x7a7360\n0x7a7360"]
    BB46["Block 46\n0x7a7360\n0x7a7360"]
    BB47["Block 47\n0x7a7364\n0x7a7368"]
    BB48["Block 48\n0x7a7368\n0x7a7368"]
    BB49["Block 49\n0x7a7368\n0x7a736c"]
    BB50["Block 50\n0x7a7370\n0x7a7390"]
    BB51["Block 51\n0x7a7390\n0x7a7390"]
    BB52["Block 52\n0x7a7394\n0x7a73a8"]
    BB53["Block 53\n0x7a73a8\n0x7a73a8"]
    BB54["Block 54\n0x7a73f4\n0x7a73fc"]
    BB55["Block 55\n0x7a73fc\n0x7a73fc"]
    BB56["Block 56\n0x7a73fc\n0x7a73fc"]
    BB57["Block 57\n0x7a7400\n0x7a7400"]
    BB58["Block 58\n0x7a7404\n0x7a74ec"]
    BB59["Block 59\n0x7a74f0\n0x7a7500"]
    BB60["Block 60\n0x7a7504\n0x7a7560"]
    BB61["Block 61\n0x7a7564\n0x7a7580"]
    BB62["Block 62\n0x7a7584\n0x7a75b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB34
    BB10 -->|"branch true"| BB37
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB37
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB37
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB54
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB54
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB54
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6fa4 | 0x7a7060 | 0 | 2 |
| 1 | 0x7a7088 | 0x7a70a8 | 1 | 2 |
| 2 | 0x7a7064 | 0x7a7084 | 1 | 1 |
| 3 | 0x7a70ac | 0x7a70b4 | 2 | 1 |
| 4 | 0x7a70b8 | 0x7a70c8 | 2 | 2 |
| 5 | 0x7a70cc | 0x7a70f0 | 1 | 2 |
| 6 | 0x7a70f4 | 0x7a710c | 1 | 2 |
| 7 | 0x7a7110 | 0x7a7150 | 1 | 1 |
| 8 | 0x7a7154 | 0x7a7154 | 4 | 2 |
| 9 | 0x7a7158 | 0x7a715c | 1 | 2 |
| 10 | 0x7a7218 | 0x7a7220 | 1 | 2 |
| 11 | 0x7a7160 | 0x7a7164 | 1 | 2 |
| 12 | 0x7a7170 | 0x7a7174 | 1 | 2 |
| 13 | 0x7a722c | 0x7a7234 | 1 | 1 |
| 14 | 0x7a7178 | 0x7a7188 | 1 | 2 |
| 15 | 0x7a718c | 0x7a71a0 | 1 | 2 |
| 16 | 0x7a71a4 | 0x7a71b0 | 1 | 2 |
| 17 | 0x7a71b4 | 0x7a71c0 | 1 | 2 |
| 18 | 0x7a71c4 | 0x7a71cc | 1 | 2 |
| 19 | 0x7a7238 | 0x7a7240 | 3 | 2 |
| 20 | 0x7a72a8 | 0x7a72bc | 1 | 2 |
| 21 | 0x7a72d8 | 0x7a72ec | 1 | 2 |
| 22 | 0x7a72f8 | 0x7a72f8 | 2 | 1 |
| 23 | 0x7a72fc | 0x7a72fc | 2 | 1 |
| 24 | 0x7a7244 | 0x7a726c | 1 | 1 |
| 25 | 0x7a71d0 | 0x7a71d4 | 1 | 2 |
| 26 | 0x7a71d8 | 0x7a71e8 | 1 | 2 |
| 27 | 0x7a7300 | 0x7a7304 | 4 | 2 |
| 28 | 0x7a71ec | 0x7a7214 | 2 | 1 |
| 29 | 0x7a7270 | 0x7a7278 | 2 | 2 |
| 30 | 0x7a7308 | 0x7a7318 | 2 | 2 |
| 31 | 0x7a731c | 0x7a7320 | 1 | 1 |
| 32 | 0x7a727c | 0x7a7280 | 2 | 2 |
| 33 | 0x7a7298 | 0x7a72a0 | 1 | 2 |
| 34 | 0x7a7224 | 0x7a7228 | 3 | 1 |
| 35 | 0x7a7284 | 0x7a7288 | 1 | 2 |
| 36 | 0x7a7324 | 0x7a7328 | 4 | 1 |
| 37 | 0x7a732c | 0x7a733c | 6 | 2 |
| 38 | 0x7a73b0 | 0x7a73b8 | 1 | 2 |
| 39 | 0x7a73bc | 0x7a73c4 | 1 | 2 |
| 40 | 0x7a73c8 | 0x7a73d0 | 1 | 1 |
| 41 | 0x7a73d4 | 0x7a73e0 | 2 | 2 |
| 42 | 0x7a73e4 | 0x7a73f0 | 1 | 1 |
| 43 | 0x7a7340 | 0x7a7348 | 1 | 2 |
| 44 | 0x7a734c | 0x7a7360 | 1 | 2 |
| 45 | 0x7a7360 | 0x7a7360 | 1 | 2 |
| 46 | 0x7a7360 | 0x7a7360 | 1 | 1 |
| 47 | 0x7a7364 | 0x7a7368 | 3 | 2 |
| 48 | 0x7a7368 | 0x7a7368 | 1 | 1 |
| 49 | 0x7a7368 | 0x7a736c | 2 | 1 |
| 50 | 0x7a7370 | 0x7a7390 | 2 | 2 |
| 51 | 0x7a7390 | 0x7a7390 | 1 | 1 |
| 52 | 0x7a7394 | 0x7a73a8 | 2 | 2 |
| 53 | 0x7a73a8 | 0x7a73a8 | 1 | 1 |
| 54 | 0x7a73f4 | 0x7a73fc | 5 | 2 |
| 55 | 0x7a73fc | 0x7a73fc | 1 | 2 |
| 56 | 0x7a73fc | 0x7a73fc | 1 | 1 |
| 57 | 0x7a7400 | 0x7a7400 | 3 | 2 |
| 58 | 0x7a7404 | 0x7a74ec | 1 | 2 |
| 59 | 0x7a74f0 | 0x7a7500 | 1 | 2 |
| 60 | 0x7a7504 | 0x7a7560 | 2 | 1 |
| 61 | 0x7a7564 | 0x7a7580 | 2 | 1 |
| 62 | 0x7a7584 | 0x7a75b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6fa4\n0x7a7023"]
    BB1["Block 1\n0x7a7024\n0x7a7037"]
    BB2["Block 2\n0x7a7038\n0x7a704b"]
    BB3["Block 3\n0x7a704c\n0x7a7063"]
    BB4["Block 4\n0x7a7064\n0x7a7087"]
    BB5["Block 5\n0x7a7088\n0x7a70ab"]
    BB6["Block 6\n0x7a70ac\n0x7a70b7"]
    BB7["Block 7\n0x7a70b8\n0x7a70cb"]
    BB8["Block 8\n0x7a70cc\n0x7a70f3"]
    BB9["Block 9\n0x7a70f4\n0x7a710f"]
    BB10["Block 10\n0x7a7110\n0x7a7153"]
    BB11["Block 11\n0x7a7154\n0x7a7157"]
    BB12["Block 12\n0x7a7158\n0x7a715f"]
    BB13["Block 13\n0x7a7160\n0x7a7167"]
    BB14["Block 14\n0x7a7168\n0x7a716f"]
    BB15["Block 15\n0x7a7170\n0x7a7177"]
    BB16["Block 16\n0x7a7178\n0x7a718b"]
    BB17["Block 17\n0x7a718c\n0x7a71a3"]
    BB18["Block 18\n0x7a71a4\n0x7a71b3"]
    BB19["Block 19\n0x7a71b4\n0x7a71c3"]
    BB20["Block 20\n0x7a71c4\n0x7a71cf"]
    BB21["Block 21\n0x7a71d0\n0x7a71d7"]
    BB22["Block 22\n0x7a71d8\n0x7a71eb"]
    BB23["Block 23\n0x7a71ec\n0x7a7217"]
    BB24["Block 24\n0x7a7218\n0x7a7223"]
    BB25["Block 25\n0x7a7224\n0x7a722b"]
    BB26["Block 26\n0x7a722c\n0x7a7237"]
    BB27["Block 27\n0x7a7238\n0x7a7243"]
    BB28["Block 28\n0x7a7244\n0x7a726f"]
    BB29["Block 29\n0x7a7270\n0x7a727b"]
    BB30["Block 30\n0x7a727c\n0x7a7283"]
    BB31["Block 31\n0x7a7284\n0x7a728b"]
    BB32["Block 32\n0x7a728c\n0x7a7297"]
    BB33["Block 33\n0x7a7298\n0x7a72a3"]
    BB34["Block 34\n0x7a72a4\n0x7a72a7"]
    BB35["Block 35\n0x7a72a8\n0x7a72bf"]
    BB36["Block 36\n0x7a72c0\n0x7a72d7"]
    BB37["Block 37\n0x7a72d8\n0x7a72ef"]
    BB38["Block 38\n0x7a72f0\n0x7a72f7"]
    BB39["Block 39\n0x7a72f8\n0x7a72fb"]
    BB40["Block 40\n0x7a72fc\n0x7a72ff"]
    BB41["Block 41\n0x7a7300\n0x7a7307"]
    BB42["Block 42\n0x7a7308\n0x7a731b"]
    BB43["Block 43\n0x7a731c\n0x7a7323"]
    BB44["Block 44\n0x7a7324\n0x7a732b"]
    BB45["Block 45\n0x7a732c\n0x7a733f"]
    BB46["Block 46\n0x7a7340\n0x7a734b"]
    BB47["Block 47\n0x7a734c\n0x7a736f"]
    BB48["Block 48\n0x7a7370\n0x7a73af"]
    BB49["Block 49\n0x7a73b0\n0x7a73bb"]
    BB50["Block 50\n0x7a73bc\n0x7a73c7"]
    BB51["Block 51\n0x7a73c8\n0x7a73d3"]
    BB52["Block 52\n0x7a73d4\n0x7a73e3"]
    BB53["Block 53\n0x7a73e4\n0x7a73f3"]
    BB54["Block 54\n0x7a73f4\n0x7a7403"]
    BB55["Block 55\n0x7a7404\n0x7a74ef"]
    BB56["Block 56\n0x7a74f0\n0x7a7503"]
    BB57["Block 57\n0x7a7504\n0x7a7563"]
    BB58["Block 58\n0x7a7564\n0x7a7583"]
    BB59["Block 59\n0x7a7584\n0x7a75b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB45
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB41
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB41
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB45
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB45
    BB26 -->|"UNCONDITIONAL JUMP"| BB45
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB44
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB45
    BB33 -->|"CONDITIONAL JUMP"| BB25
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB44
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB30
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB54
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a6fa4 | 0x7a7023 | 32 |
| 1 | 0x7a7024 | 0x7a7037 | 5 |
| 2 | 0x7a7038 | 0x7a704b | 5 |
| 3 | 0x7a704c | 0x7a7063 | 6 |
| 4 | 0x7a7064 | 0x7a7087 | 9 |
| 5 | 0x7a7088 | 0x7a70ab | 9 |
| 6 | 0x7a70ac | 0x7a70b7 | 3 |
| 7 | 0x7a70b8 | 0x7a70cb | 5 |
| 8 | 0x7a70cc | 0x7a70f3 | 10 |
| 9 | 0x7a70f4 | 0x7a710f | 7 |
| 10 | 0x7a7110 | 0x7a7153 | 17 |
| 11 | 0x7a7154 | 0x7a7157 | 1 |
| 12 | 0x7a7158 | 0x7a715f | 2 |
| 13 | 0x7a7160 | 0x7a7167 | 2 |
| 14 | 0x7a7168 | 0x7a716f | 2 |
| 15 | 0x7a7170 | 0x7a7177 | 2 |
| 16 | 0x7a7178 | 0x7a718b | 5 |
| 17 | 0x7a718c | 0x7a71a3 | 6 |
| 18 | 0x7a71a4 | 0x7a71b3 | 4 |
| 19 | 0x7a71b4 | 0x7a71c3 | 4 |
| 20 | 0x7a71c4 | 0x7a71cf | 3 |
| 21 | 0x7a71d0 | 0x7a71d7 | 2 |
| 22 | 0x7a71d8 | 0x7a71eb | 5 |
| 23 | 0x7a71ec | 0x7a7217 | 11 |
| 24 | 0x7a7218 | 0x7a7223 | 3 |
| 25 | 0x7a7224 | 0x7a722b | 2 |
| 26 | 0x7a722c | 0x7a7237 | 3 |
| 27 | 0x7a7238 | 0x7a7243 | 3 |
| 28 | 0x7a7244 | 0x7a726f | 11 |
| 29 | 0x7a7270 | 0x7a727b | 3 |
| 30 | 0x7a727c | 0x7a7283 | 2 |
| 31 | 0x7a7284 | 0x7a728b | 2 |
| 32 | 0x7a728c | 0x7a7297 | 3 |
| 33 | 0x7a7298 | 0x7a72a3 | 3 |
| 34 | 0x7a72a4 | 0x7a72a7 | 1 |
| 35 | 0x7a72a8 | 0x7a72bf | 6 |
| 36 | 0x7a72c0 | 0x7a72d7 | 6 |
| 37 | 0x7a72d8 | 0x7a72ef | 6 |
| 38 | 0x7a72f0 | 0x7a72f7 | 2 |
| 39 | 0x7a72f8 | 0x7a72fb | 1 |
| 40 | 0x7a72fc | 0x7a72ff | 1 |
| 41 | 0x7a7300 | 0x7a7307 | 2 |
| 42 | 0x7a7308 | 0x7a731b | 5 |
| 43 | 0x7a731c | 0x7a7323 | 2 |
| 44 | 0x7a7324 | 0x7a732b | 2 |
| 45 | 0x7a732c | 0x7a733f | 5 |
| 46 | 0x7a7340 | 0x7a734b | 3 |
| 47 | 0x7a734c | 0x7a736f | 9 |
| 48 | 0x7a7370 | 0x7a73af | 16 |
| 49 | 0x7a73b0 | 0x7a73bb | 3 |
| 50 | 0x7a73bc | 0x7a73c7 | 3 |
| 51 | 0x7a73c8 | 0x7a73d3 | 3 |
| 52 | 0x7a73d4 | 0x7a73e3 | 4 |
| 53 | 0x7a73e4 | 0x7a73f3 | 4 |
| 54 | 0x7a73f4 | 0x7a7403 | 4 |
| 55 | 0x7a7404 | 0x7a74ef | 59 |
| 56 | 0x7a74f0 | 0x7a7503 | 5 |
| 57 | 0x7a7504 | 0x7a7563 | 24 |
| 58 | 0x7a7564 | 0x7a7583 | 8 |
| 59 | 0x7a7584 | 0x7a75b3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 19 | 24 |
| 18 | 25 |
| 25 | 26 |
| 14 | 27 |
| 25 | 28 |
| 16 | 29 |
| 14 | 30 |
| 30 | 31 |
| 14 | 32 |
| 32 | 33 |
| 8 | 34 |
| 32 | 35 |
| 14 | 36 |
| 8 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 37 | 43 |
| 43 | 44 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 57 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecRight | CVector * |
| parameter | vecForward | CVector * |
| parameter | vecOffset | CVector * |
| parameter | vecSpeed | CVector * |
| parameter | fDriveAcceleration | float |
| parameter | nNoOfContactWheels | typedef int32 sdword |
| parameter | fAdhesiveLimit | float |
| parameter | fDriveDeceleration | float |
| parameter | WheelNum | char |
| parameter | fSideAdhesiveMult | float |
| parameter | pWheelState | tWheelState * |
| parameter | pWheelPitchIncrement | float * |
| parameter | this | CVehicle * |
| parameter | nWheelDamage | typedef uint16 word |
| parameter | WheelSp | eBikeWheelSpecial |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessBikeWheel["ProcessBikeWheel"]
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> ProcessBikeWheel
    None_callee[""]
    ProcessBikeWheel -->|"call"| None_callee
    rand_callee["rand"]
    ProcessBikeWheel -->|"call"| rand_callee
    GetPad_callee["GetPad"]
    ProcessBikeWheel -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessBikeWheel -->|"call"| GetAccelerate_callee
    Normalise_callee["Normalise"]
    ProcessBikeWheel -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessBikeWheel -->|"call"| CrossProduct_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessBikeWheel -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessBikeWheel -->|"call"| ApplyTurnForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessBikeWheel -->|"call"| ApplyTurnForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBikeWheel` | `CVehicle` | `0x32b3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a7124` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a712c` | No | Yes | rand |
| `GetPad` | `CPad` | `0x32fa20` | `0x7a71dc` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7a71e0` | No | Yes | GetAccelerate |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7a7438` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7a7460` | No | Yes | CrossProduct |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a74ac` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a754c` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a7580` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a90` | — | — | DATA | No | Yes |
| `0x32b3cc` | CVehicle::ProcessBikeWheel | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885848` | — | — | INDIRECTION | No | Yes |
| `0x9069b0` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
