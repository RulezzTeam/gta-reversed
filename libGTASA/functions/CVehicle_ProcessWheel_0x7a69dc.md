# Function: `ProcessWheel`

> **Qualified Name:** `CVehicle::ProcessWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a69dc` |
| **Signature** | `void ProcessWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, uint16 nWheelDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 370 |
| **Body Range** | `0x7a69dc` .. `0x7a6fa3` |

## Function Metadata

**Comment:**

Vehicle.cpp:1411
DWARF DIE: 11ab64f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, uint16 nWheelDamage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a69dc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, uint16 nWheelDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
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
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
 * TYPE: tWheelState * | tWheelState
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1411
   DWARF DIE: 11ab64f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessWheel(CVehicle * this, CVector * vecForward, CVector *
   vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float
   fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, char WheelNum, float *
   pWheelPitchIncrement, tWheelState * pWheelState, uint16 nWheelDamage) */

void __thiscall
CVehicle::ProcessWheel
          (CVehicle *this,CVector *vecForward,CVector *vecRight,CVector *vecSpeed,CVector *vecOffset
          ,int32 nNoOfContactWheels,float fDriveAcceleration,float fDriveDeceleration,
          float fAdhesiveLimit,char WheelNum,float *pWheelPitchIncrement,tWheelState *pWheelState,
          uint16 nWheelDamage)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  tWheelState tVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector vecForce;
  CVector local_b0;
  
                    /* Unresolved local var: bool bAlreadySkidding@[???]
                       Unresolved local var: float fStopSpeedAlongRight@[???]
                       Unresolved local var: float fStopSpeedAlongForward@[???]
                       Unresolved local var: float fSpeedAlongForward@[???]
                       Unresolved local var: float fSpeedAlongRight@[???]
                       Unresolved local var: float fAdhesiveLimitSqr@[???]
                       Unresolved local var: float fMagnitudeSqr@[???] */
  bVar1 = fDriveDeceleration == 0.0;
  ProcessWheel::bBraking = !bVar1;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar7 = (vecSpeed->super_RwV3d).x;
  fVar8 = (vecSpeed->super_RwV3d).y;
  fVar10 = (vecForward->super_RwV3d).x;
  fVar11 = (vecForward->super_RwV3d).y;
  fVar5 = (vecSpeed->super_RwV3d).z;
  fVar6 = (vecForward->super_RwV3d).z;
  cVar3 = fDriveAcceleration != 0.0 && bVar1;
                    /* Begin: inline float GetTimeStep(void) */
  fVar12 = CTimer::ms_fTimeStep * fAdhesiveLimit;
  if (*pWheelState != WS_ROLLING) {
    ProcessWheel(CVector&,CVector&,CVector&,CVector&,int,float,float,float,char,float*,tWheelState*,unsigned_short)
    ::bAlreadySkidding = 1;
    fVar12 = fVar12 * this->pHandling->fTractionLoss;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    if ((*pWheelState == WS_SPINNING) &&
       ((byte)((byte)(this->super_CPhysical).super_CEntity.m_info >> 3 | 8) == 8)) {
      fVar12 = fVar12 - fVar12 * ABS(this->m_fGasPedal) * WS_ALREADY_SPINNING_LOSS;
    }
  }
  ProcessWheel::bDriving = (bool)cVar3;
  *pWheelState = WS_ROLLING;
  fVar13 = fBurstTyreMod;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = fVar8 * fVar11 + fVar10 * fVar7 + fVar6 * fVar5;
  fVar5 = (vecSpeed->super_RwV3d).y * (vecRight->super_RwV3d).y +
          (vecRight->super_RwV3d).x * (vecSpeed->super_RwV3d).x +
          (vecRight->super_RwV3d).z * (vecSpeed->super_RwV3d).z;
  if (fVar5 == 0.0) {
    fVar5 = 0.0;
    fVar7 = fVar5;
    if (fDriveAcceleration == 0.0 || !bVar1) goto LAB_007a6b84;
LAB_007a6b64:
    if (fVar7 <= 0.0) {
      fVar5 = -fVar12;
      if (-fVar12 <= fVar7) goto LAB_007a6c00;
    }
    else {
      fVar5 = fVar12;
      if (fVar7 <= fVar12) {
LAB_007a6c00:
        fVar5 = fVar7;
      }
    }
  }
  else {
    fVar5 = -fVar5 / (float)nNoOfContactWheels;
    if (nWheelDamage == 1) {
      fVar7 = (float)NEON_fminnm(fVar6,fBurstSpeedMax);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar2 = rand();
      fVar5 = fVar5 + ((fVar13 + fVar13) * (float)iVar2 * 4.656613e-10 - fVar13) * fVar7;
      cVar3 = ProcessWheel::bDriving;
    }
    fVar7 = fVar5;
    if (cVar3 != '\0') goto LAB_007a6b64;
LAB_007a6b84:
    if (fVar6 != 0.0) {
                    /* Begin: inline float GetGasPedal(CVehicle * this) */
      if ((ProcessWheel::bBraking == false) && (ABS(this->m_fGasPedal) < 0.01)) {
        if (this->m_baseVehicleType == 9) {
          fDriveDeceleration =
               (mod_HandlingManager.m_fWheelFriction * 0.6) / (this->pHandling->fMass + 200.0);
        }
        else {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
          fDriveDeceleration = 0.0;
          if (this->m_vehicleType != 4) {
            fVar7 = this->pHandling->fMass;
            if (500.0 <= fVar7) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              fVar8 = mod_HandlingManager.m_fWheelFriction;
              if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1b9) {
                fVar8 = 0.2;
                goto LAB_007a6c74;
              }
            }
            else {
              fVar8 = 0.1;
LAB_007a6c74:
              fVar8 = mod_HandlingManager.m_fWheelFriction * fVar8;
            }
            fDriveDeceleration = fVar8 / fVar7;
          }
        }
      }
      fVar8 = -fVar6 / (float)nNoOfContactWheels;
      if (fVar12 < fDriveDeceleration) {
        if (0.005 < ABS(fVar6)) {
          *pWheelState = WS_LOCKED;
        }
LAB_007a6cd0:
        fDriveAcceleration = fVar8;
        goto LAB_007a6cd8;
      }
      if (0.0 < fVar8) {
        fDriveAcceleration = fDriveDeceleration;
        if (fDriveDeceleration < fVar8) goto LAB_007a6cd8;
        goto LAB_007a6cd0;
      }
      fDriveAcceleration = -fDriveDeceleration;
      fVar7 = fVar5;
      if (fDriveAcceleration <= fVar8) goto LAB_007a6cd0;
      goto LAB_007a6c00;
    }
    fDriveAcceleration = 0.0;
  }
LAB_007a6cd8:
  fVar7 = fDriveAcceleration * fDriveAcceleration + fVar5 * fVar5;
  if (fVar12 * fVar12 < fVar7) {
                    /* Begin: lexical_block_14
                       Unresolved local var: float fPercentageUsed@[???]
                       Unresolved local var: float fMagnitude@[???] */
    tVar4 = *pWheelState;
    if (tVar4 != WS_LOCKED) {
                    /* Begin: lexical_block_14_0
                       Unresolved local var: float fSpinupLimit@[???] */
      fVar8 = WS_TRAC_FRAC_LIMIT;
      if ((0.15 < fVar6) && ((byte)(WheelNum | 2U) == 2)) {
        fVar8 = WS_TRAC_FRAC_LIMIT + WS_TRAC_FRAC_LIMIT;
      }
      if ((cVar3 == '\0') || (ABS(fDriveAcceleration) <= fVar12 * fVar8)) {
        tVar4 = WS_SKIDDING;
      }
      else {
        tVar4 = WS_SPINNING;
      }
      *pWheelState = tVar4;
    }
    if ((ProcessWheel(CVector&,CVector&,CVector&,CVector&,int,float,float,float,char,float*,tWheelState*,unsigned_short)
         ::bAlreadySkidding & 1) == 0) {
      fVar6 = this->pHandling->fTractionLoss;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if ((tVar4 == WS_SPINNING) &&
         ((byte)((byte)(this->super_CPhysical).super_CEntity.m_info >> 3 | 8) == 8)) {
        fVar6 = fVar6 - fVar6 * ABS(this->m_fGasPedal) * WS_ALREADY_SPINNING_LOSS;
      }
    }
    else {
      fVar6 = 1.0;
    }
    fVar6 = (fVar12 / SQRT(fVar7)) * fVar6;
    fDriveAcceleration = fDriveAcceleration * fVar6;
    fVar5 = fVar5 * fVar6;
  }
  bVar1 = false;
  if ((fDriveAcceleration == 0.0) && (bVar1 = false, !NAN(fVar5))) {
    bVar1 = fVar5 == 0.0;
  }
  if (bVar1) {
    return;
  }
                    /* Begin: lexical_block_15
                       Unresolved local var: bool bUseAltRotSpeed@[???]
                       Unresolved local var: float fRotSpeedAlongNormal@[???]
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: CVector vecNormalisedRotSpeed@[???]
                       Unresolved local var: float fImpulseMagnitude@[???]
                       Unresolved local var: float fMassRot@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Unresolved local var: float fImpulseMagnitudeRot@[???]
                       Unresolved local var: CVector vecForceRot@[???]
                       Unresolved local var: CVector vecSpeed@[???]
                       Unresolved local var: CVector vecRotSpeed@[???]
                       Unresolved local var: CVector vecNormalisedSpeed@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar10 = (vecForward->super_RwV3d).x;
  fVar11 = (vecForward->super_RwV3d).y;
  fVar12 = (vecForward->super_RwV3d).z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar6 = this->pHandling->fSuspensionAntiDive;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar8 = fDriveAcceleration * fVar10 + (vecRight->super_RwV3d).x * fVar5;
  fVar7 = fDriveAcceleration * fVar11 + (vecRight->super_RwV3d).y * fVar5;
  fVar5 = fDriveAcceleration * fVar12 + (vecRight->super_RwV3d).z * fVar5;
  if (fVar6 <= 0.0) {
LAB_007a6e24:
    bVar1 = false;
    fVar10 = fVar8;
    fVar11 = fVar7;
    fVar6 = fVar5;
  }
  else {
    if (ProcessWheel::bBraking == false) {
      if (cVar3 == '\0') goto LAB_007a6e24;
      fVar6 = fVar6 * 0.5;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    bVar1 = true;
    fVar10 = fVar8 - fVar10 * fVar6 * fDriveAcceleration;
    fVar11 = fVar7 - fVar11 * fVar6 * fDriveAcceleration;
    fVar6 = fVar5 - fVar12 * fVar6 * fDriveAcceleration;
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
  fVar13 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5);
  fVar12 = fVar13;
  if (bVar1) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar12 = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar6 * fVar6);
  }
  if (fVar13 <= 0.0) {
    fVar8 = 1.0;
  }
  else {
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar9 = 1.0 / fVar13;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = fVar8 * fVar9;
    fVar7 = fVar7 * fVar9;
    fVar5 = fVar5 * fVar9;
  }
  local_b0.super_RwV3d.x = fVar8;
  local_b0.super_RwV3d.y = fVar7;
  local_b0.super_RwV3d.z = fVar5;
  if (bVar1) {
    if (fVar12 <= 0.0) {
      local_b0.super_RwV3d.x = 1.0;
      local_b0.super_RwV3d.y = fVar11;
      local_b0.super_RwV3d.z = fVar6;
    }
    else {
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      fVar9 = 1.0 / fVar12;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_b0.super_RwV3d.x = fVar9 * fVar10;
      local_b0.super_RwV3d.y = fVar9 * fVar11;
      local_b0.super_RwV3d.z = fVar9 * fVar6;
    }
  }
  fVar6 = (this->super_CPhysical).m_fMass;
  CVar14 = CrossProduct(vecOffset,&local_b0);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar13 = fVar13 * fVar6;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  vecForce.super_RwV3d.x = fVar8 * fVar13;
  vecForce.super_RwV3d.y = fVar7 * fVar13;
  fVar12 = fVar12 * (1.0 / (1.0 / fVar6 +
                           (CVar14.super_RwV3d.y * CVar14.super_RwV3d.y +
                            CVar14.super_RwV3d.x * CVar14.super_RwV3d.x +
                           CVar14.super_RwV3d.z * CVar14.super_RwV3d.z) /
                           (this->super_CPhysical).m_fTurnMass));
  fVar6 = local_b0.super_RwV3d.x * fVar12;
  fVar7 = local_b0.super_RwV3d.y * fVar12;
  fVar12 = local_b0.super_RwV3d.z * fVar12;
  vecForce.super_RwV3d.z = fVar5 * fVar13;
  CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce);
  CVar14.super_RwV3d.y = fVar7;
  CVar14.super_RwV3d.x = fVar6;
  CVar14.super_RwV3d.z = fVar12;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,CVar14,(CVector)vecOffset->super_RwV3d);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a69dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7a6a14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2 | `0x7a6a24` | **BOOL_NEGATE** | `(unique, 0x10000068, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 3 | `0x7a6a28` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4 | `0x7a6a2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 5 | `0x7a6a2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x7a6a2c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a6a2c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a6a2c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a6a2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a6a30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 11 | `0x7a6a30` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x7a6a30` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a6a30` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a6a30` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a6a30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a6a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7a6a34` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a6a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a6a38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7a6a38` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a6a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a6a44` | **BOOL_AND** | `(unique, 0x10000153, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 23 | `0x7a6a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 24 | `0x7a6a64` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 25 | `0x7a6a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 26 | `0x7a6a7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x7a6a80` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x7a6a84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7a6a84` | **CBRANCH** | `` | `(ram, 0x7a6ad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a6a90` | **COPY** | `(ram, 0xdb323a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x7a6a94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7a6a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a6a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x7a6a9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7a6a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a6aa0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x7a6aa4` | **CBRANCH** | `` | `(ram, 0x7a6ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a6aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7a6aa8` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a6aa8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a6aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a6aac` | **INT_RIGHT** | `(unique, 0x10000154, 1)` | `(unique, 0x10000534, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x7a6aac` | **CAST** | `(unique, 0x10000534, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x7a6ab0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000154, 1), (const, 0x8, 1)` | Bitwise OR |
| 45 | `0x7a6ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000535, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 46 | `0x7a6ab4` | **CAST** | `(unique, 0x10000535, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 47 | `0x7a6ab8` | **CBRANCH** | `` | `(ram, 0x7a6ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7a6ac0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7a6ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a6ac8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 51 | `0x7a6ad0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0x98dd08, 4)` | Floating-point multiplication |
| 52 | `0x7a6ad4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 53 | `0x7a6ad4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 54 | `0x7a6ad8` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x7a6ad8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a6ad8` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7a6ad8` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a6ad8` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(unique, 0x10000068, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7a6ad8` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(unique, 0x1000050d, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7a6ad8` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7a6ad8` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7a6ad8` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a6ad8` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7a6ad8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a6ad8` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7a6ad8` | **COPY** | `(unique, 0x100004a5, 4)` | `(ram, 0x98dcf8, 4)` | Direct copy/assignment of a value |
| 67 | `0x7a6ad8` | **COPY** | `(unique, 0x1000050d, 1)` | `(unique, 0x10000536, 1)` | Direct copy/assignment of a value |
| 68 | `0x7a6ad8` | **CAST** | `(unique, 0x10000536, 1)` | `(unique, 0x10000153, 1)` | Type cast without changing bit representation |
| 69 | `0x7a6adc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 70 | `0x7a6adc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x7a6adc` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a6adc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a6adc` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a6adc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a6ae0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 76 | `0x7a6ae0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x7a6ae0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a6ae0` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a6ae0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a6ae0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7a6ae4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x7a6ae4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a6ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a6ae8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x7a6ae8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a6ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a6aec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x7a6aec` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7a6af0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 90 | `0x7a6af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 91 | `0x7a6af4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x7a6af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 93 | `0x7a6af8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x7a6afc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 95 | `0x7a6b00` | **CBRANCH** | `` | `(ram, 0x7a6b7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7a6b08` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 97 | `0x7a6b0c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 98 | `0x7a6b10` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 99 | `0x7a6b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x8, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 100 | `0x7a6b1c` | **CBRANCH** | `` | `(ram, 0x7a6b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7a6b1c` | **COPY** | `(unique, 0x10000532, 1)` | `(unique, 0x10000153, 1)` | Direct copy/assignment of a value |
| 102 | `0x7a6b34` | **CALLOTHER** | `(unique, 0x10000537, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (ram, 0x98dcfc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x7a6b34` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| 104 | `0x7a6b3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 105 | `0x7a6b3c` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7a6b3c` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7a6b3c` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7a6b3c` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a6b3c` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7a6b3c` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a6b3c` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7a6b3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7a6b3c` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7a6b48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 115 | `0x7a6b50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 116 | `0x7a6b54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004a5, 4), (unique, 0x100004a5, 4)` | Floating-point addition |
| 117 | `0x7a6b58` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x7a6b58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x100004a5, 4)` | Floating-point subtraction |
| 119 | `0x7a6b5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 120 | `0x7a6b5c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x7a6b5c` | **COPY** | `(unique, 0x10000533, 1)` | `(ram, 0xdb3240, 1)` | Direct copy/assignment of a value |
| 122 | `0x7a6b60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x7a6b60` | **CBRANCH** | `` | `(ram, 0x7a6b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7a6b60` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7a6b60` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7a6b60` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000532, 1), (unique, 0x10000533, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7a6b60` | **COPY** | `(unique, 0x100004c9, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 136 | `0x7a6b64` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100004c9, 4), (unique, 0x100004cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7a6b64` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7a6b64` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x10000153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7a6b68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 148 | `0x7a6b68` | **CBRANCH** | `` | `(ram, 0x7a6bf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7a6b70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 150 | `0x7a6b70` | **CBRANCH** | `` | `(ram, 0x7a6c00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7a6b70` | **COPY** | `(unique, 0x100004b9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 152 | `0x7a6b70` | **COPY** | `(unique, 0x100004bd, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 153 | `0x7a6b7c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x7a6b80` | **CBRANCH** | `` | `(ram, 0x7a6b64, 1), (unique, 0x100004a1, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7a6b80` | **BOOL_OR** | `(unique, 0x100004a1, 1)` | `(unique, 0x100004a2, 1), (unique, 0x100004a3, 1)` | Boolean OR |
| 156 | `0x7a6b80` | **BOOL_NEGATE** | `(unique, 0x100004a2, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 157 | `0x7a6b80` | **BOOL_NEGATE** | `(unique, 0x100004a3, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 158 | `0x7a6b80` | **COPY** | `(unique, 0x100004cd, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 159 | `0x7a6b84` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7a6b84` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 161 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7a6b84` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7a6b84` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x10000153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7a6b88` | **CBRANCH** | `` | `(ram, 0x7a6c08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7a6b90` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 173 | `0x7a6b94` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 174 | `0x7a6b98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb323c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 175 | `0x7a6b98` | **CBRANCH** | `` | `(ram, 0x7a6c7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7a6b9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x7a6b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7a6ba8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 179 | `0x7a6bac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 180 | `0x7a6bb0` | **CBRANCH** | `` | `(ram, 0x7a6c7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x7a6bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x7a6bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7a6bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 184 | `0x7a6bbc` | **CBRANCH** | `` | `(ram, 0x7a6c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7a6bc8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x7a6bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7a6bdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x7a6bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7a6be4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xda6848, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 190 | `0x7a6be8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 191 | `0x7a6bec` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 192 | `0x7a6bf0` | **BRANCH** | `` | `(ram, 0x7a6c7c, 1)` | Unconditional jump to target address |
| 193 | `0x7a6bf4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 194 | `0x7a6bf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 195 | `0x7a6bfc` | **CBRANCH** | `` | `(ram, 0x7a6cd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7a6bfc` | **COPY** | `(unique, 0x100004ad, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 197 | `0x7a6bfc` | **COPY** | `(unique, 0x100004c1, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 198 | `0x7a6bfc` | **COPY** | `(unique, 0x100004d9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 199 | `0x7a6c00` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004c1, 4), (unique, 0x100004c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7a6c00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7a6c00` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7a6c00` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7a6c04` | **BRANCH** | `` | `(ram, 0x7a6cd8, 1)` | Unconditional jump to target address |
| 212 | `0x7a6c04` | **COPY** | `(unique, 0x100004a9, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 213 | `0x7a6c04` | **COPY** | `(unique, 0x100004d5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 214 | `0x7a6c08` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x7a6c10` | **BRANCH** | `` | `(ram, 0x7a6cd8, 1)` | Unconditional jump to target address |
| 216 | `0x7a6c10` | **COPY** | `(unique, 0x100004b5, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 217 | `0x7a6c14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x7a6c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7a6c18` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7a6c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 221 | `0x7a6c20` | **CBRANCH** | `` | `(ram, 0x7a6c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7a6c24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x7a6c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7a6c30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x7a6c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7a6c34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 227 | `0x7a6c38` | **CBRANCH** | `` | `(ram, 0x7a6c54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7a6c48` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 229 | `0x7a6c50` | **BRANCH** | `` | `(ram, 0x7a6c74, 1)` | Unconditional jump to target address |
| 230 | `0x7a6c58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x7a6c58` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a6c58` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7a6c58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000040b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7a6c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 235 | `0x7a6c68` | **CBRANCH** | `` | `(ram, 0x7a6c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x7a6c68` | **COPY** | `(unique, 0x100004e5, 4)` | `(ram, 0xda6848, 4)` | Direct copy/assignment of a value |
| 237 | `0x7a6c70` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 238 | `0x7a6c74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xda6848, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 239 | `0x7a6c74` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7a6c74` | **COPY** | `(unique, 0x100004e1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 241 | `0x7a6c78` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 242 | `0x7a6c78` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100004e1, 4), (unique, 0x100004e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7a6c7c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7a6c80` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 245 | `0x7a6c84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 246 | `0x7a6c84` | **CBRANCH** | `` | `(ram, 0x7a6ca8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7a6c90` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Floating-point absolute value |
| 248 | `0x7a6c98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ba3d70a, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 249 | `0x7a6c98` | **CBRANCH** | `` | `(ram, 0x7a6cd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x7a6ca0` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x3, 4)` | Store value to memory address |
| 251 | `0x7a6ca0` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7a6ca0` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7a6ca0` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7a6ca0` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7a6ca0` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7a6ca0` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7a6ca0` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7a6ca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7a6ca0` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7a6ca4` | **BRANCH** | `` | `(ram, 0x7a6cd0, 1)` | Unconditional jump to target address |
| 261 | `0x7a6cac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 262 | `0x7a6cac` | **CBRANCH** | `` | `(ram, 0x7a6cc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7a6cb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 264 | `0x7a6cb4` | **CBRANCH** | `` | `(ram, 0x7a6cd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7a6cb4` | **COPY** | `(unique, 0x100004d1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 266 | `0x7a6cc4` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 267 | `0x7a6cc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 268 | `0x7a6ccc` | **CBRANCH** | `` | `(ram, 0x7a6c00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7a6ccc` | **COPY** | `(unique, 0x100004c5, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 270 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7a6cd0` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7a6cd4` | **COPY** | `(unique, 0x100004b1, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 280 | `0x7a6cd4` | **COPY** | `(unique, 0x100004dd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 281 | `0x7a6cd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 282 | `0x7a6cd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004a9, 4), (unique, 0x100004ad, 4), (unique, 0x100004b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7a6cd8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100004d5, 4), (unique, 0x100004d9, 4), (unique, 0x100004dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7a6cd8` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7a6cd8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7a6cdc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 295 | `0x7a6ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 296 | `0x7a6ce0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x7a6ce8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 298 | `0x7a6ce8` | **CBRANCH** | `` | `(ram, 0x7a6db4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x7a6cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 300 | `0x7a6cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 301 | `0x7a6cf4` | **CBRANCH** | `` | `(ram, 0x7a6d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7a6d10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e19999a, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 303 | `0x7a6d10` | **CBRANCH** | `` | `(ram, 0x7a6d28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7a6d10` | **COPY** | `(unique, 0x100004e9, 4)` | `(ram, 0x98dd04, 4)` | Direct copy/assignment of a value |
| 305 | `0x7a6d14` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4030, 1), (const, 0x2, 1)` | Bitwise OR |
| 306 | `0x7a6d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000053b, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 307 | `0x7a6d1c` | **CAST** | `(unique, 0x1000053b, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 308 | `0x7a6d20` | **CBRANCH** | `` | `(ram, 0x7a6d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x7a6d24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | Floating-point addition |
| 310 | `0x7a6d28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 311 | `0x7a6d28` | **CBRANCH** | `` | `(ram, 0x7a6d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x7a6d28` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004e9, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7a6d2c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 314 | `0x7a6d30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 315 | `0x7a6d38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 316 | `0x7a6d38` | **CBRANCH** | `` | `(ram, 0x7a6d44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7a6d3c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 318 | `0x7a6d40` | **BRANCH** | `` | `(ram, 0x7a6d48, 1)` | Unconditional jump to target address |
| 319 | `0x7a6d44` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 320 | `0x7a6d48` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 4)` | Store value to memory address |
| 321 | `0x7a6d48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7a6d48` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7a6d48` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7a6d48` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7a6d48` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7a6d48` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7a6d48` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7a6d48` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7a6d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7a6d48` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7a6d4c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7a6d4c` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7a6d54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000155, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 342 | `0x7a6d54` | **CBRANCH** | `` | `(ram, 0x7a6d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7a6d54` | **INT_AND** | `(unique, 0x10000155, 1)` | `(ram, 0xdb323a, 1), (const, 0x1, 1)` | Bitwise AND |
| 344 | `0x7a6d58` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 345 | `0x7a6d5c` | **BRANCH** | `` | `(ram, 0x7a6da0, 1)` | Unconditional jump to target address |
| 346 | `0x7a6d60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x7a6d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7a6d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 349 | `0x7a6d68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x7a6d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a6d6c` | **CBRANCH** | `` | `(ram, 0x7a6da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x7a6d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x7a6d70` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7a6d70` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7a6d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7a6d74` | **INT_RIGHT** | `(unique, 0x10000156, 1)` | `(unique, 0x1000053c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x7a6d74` | **CAST** | `(unique, 0x1000053c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 358 | `0x7a6d78` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000156, 1), (const, 0x8, 1)` | Bitwise OR |
| 359 | `0x7a6d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000053d, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 360 | `0x7a6d7c` | **CAST** | `(unique, 0x1000053d, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 361 | `0x7a6d80` | **CBRANCH** | `` | `(ram, 0x7a6da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x7a6d88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x7a6d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7a6d90` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 365 | `0x7a6d98` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0x98dd08, 4)` | Floating-point multiplication |
| 366 | `0x7a6d9c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 367 | `0x7a6d9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 368 | `0x7a6da0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 369 | `0x7a6da0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7a6da4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 371 | `0x7a6da8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 372 | `0x7a6dac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 373 | `0x7a6db0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 374 | `0x7a6db4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7a6db4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7a6db4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 377 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (ram, 0xdb323a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (ram, 0xdb323c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (ram, 0xdb3240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (ram, 0x98dd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (ram, 0x98dd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7a6db4` | **MULTIEQUAL** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (ram, 0xda6848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7a6dbc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 387 | `0x7a6dbc` | **CBRANCH** | `` | `(ram, 0x7a6dc0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 388 | `0x7a6dbc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x7a6dbc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 390 | `0x7a6dbc` | **CBRANCH** | `` | `(ram, 0x7a6dc0, 1), (unique, 0x100001bb, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7a6dbc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 392 | `0x7a6dbc` | **BOOL_NEGATE** | `(unique, 0x100001bb, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 393 | `0x7a6dc0` | **CBRANCH** | `` | `(ram, 0x7a6f74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 394 | `0x7a6dc0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7a6dc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x7a6dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7a6dc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8)` | Load value from memory address |
| 398 | `0x7a6dc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 399 | `0x7a6dc8` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7a6dc8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7a6dc8` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7a6dc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000031c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7a6dcc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x7a6dcc` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7a6dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7a6dd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 407 | `0x7a6dd0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 408 | `0x7a6dd0` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7a6dd0` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7a6dd0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7a6dd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000344, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7a6dd4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x7a6dd4` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7a6dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7a6dd8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 416 | `0x7a6dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7a6ddc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 418 | `0x7a6de0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 419 | `0x7a6de4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 420 | `0x7a6de8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 421 | `0x7a6de8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 422 | `0x7a6dec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 423 | `0x7a6dec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x7a6df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 425 | `0x7a6df4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x7a6df8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 427 | `0x7a6df8` | **CBRANCH** | `` | `(ram, 0x7a6e20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x7a6e00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb323c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x7a6e00` | **CBRANCH** | `` | `(ram, 0x7a6e34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7a6e04` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(register, 0x5040, 4), (unique, 0x1000016b, 4)` | Floating-point multiplication |
| 431 | `0x7a6e08` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(register, 0x5060, 4), (unique, 0x1000016b, 4)` | Floating-point multiplication |
| 432 | `0x7a6e0c` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(register, 0x5080, 4), (unique, 0x1000016b, 4)` | Floating-point multiplication |
| 433 | `0x7a6e10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000015f, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 434 | `0x7a6e10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 435 | `0x7a6e14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000163, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 436 | `0x7a6e14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 437 | `0x7a6e18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000167, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 438 | `0x7a6e18` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 439 | `0x7a6e24` | **COPY** | `(unique, 0x100001ca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 440 | `0x7a6e30` | **BRANCH** | `` | `(ram, 0x7a6e5c, 1)` | Unconditional jump to target address |
| 441 | `0x7a6e30` | **COPY** | `(unique, 0x100004f5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 442 | `0x7a6e30` | **COPY** | `(unique, 0x100004fd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 443 | `0x7a6e30` | **COPY** | `(unique, 0x10000505, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 444 | `0x7a6e34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 445 | `0x7a6e34` | **CBRANCH** | `` | `(ram, 0x7a6e24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 446 | `0x7a6e3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 447 | `0x7a6e58` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7a6e58` | **COPY** | `(unique, 0x100001cb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 449 | `0x7a6e58` | **COPY** | `(unique, 0x100004f1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 450 | `0x7a6e58` | **COPY** | `(unique, 0x100004f9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 451 | `0x7a6e58` | **COPY** | `(unique, 0x10000501, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 452 | `0x7a6e5c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 453 | `0x7a6e5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004f1, 4), (unique, 0x100004f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7a6e5c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100004f9, 4), (unique, 0x100004fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7a6e5c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000501, 4), (unique, 0x10000505, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7a6e5c` | **MULTIEQUAL** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001cb, 1), (unique, 0x100001ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7a6e60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 458 | `0x7a6e60` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 459 | `0x7a6e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 460 | `0x7a6e64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 461 | `0x7a6e68` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 462 | `0x7a6e78` | **CBRANCH** | `` | `(ram, 0x7a6e8c, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 463 | `0x7a6e78` | **COPY** | `(unique, 0x10000509, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 464 | `0x7a6e7c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 465 | `0x7a6e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 466 | `0x7a6e80` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 467 | `0x7a6e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 468 | `0x7a6e84` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x7a6e88` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 470 | `0x7a6e8c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000509, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7a6e90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 472 | `0x7a6e90` | **CBRANCH** | `` | `(ram, 0x7a6eb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x7a6e98` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point division |
| 474 | `0x7a6e9c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 475 | `0x7a6ea0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 476 | `0x7a6ea4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 477 | `0x7a6eb8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 478 | `0x7a6ebc` | **CBRANCH** | `` | `(ram, 0x7a6eac, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 479 | `0x7a6ebc` | **MULTIEQUAL** | `(unique, 0x1000046b, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7a6ebc` | **MULTIEQUAL** | `(unique, 0x1000046f, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7a6ebc` | **MULTIEQUAL** | `(unique, 0x10000473, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7a6ebc` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x10000473, 4)` | Direct copy/assignment of a value |
| 483 | `0x7a6ebc` | **COPY** | `(unique, 0x10000522, 4)` | `(unique, 0x1000046b, 4)` | Direct copy/assignment of a value |
| 484 | `0x7a6ebc` | **COPY** | `(unique, 0x1000052e, 4)` | `(unique, 0x1000046f, 4)` | Direct copy/assignment of a value |
| 485 | `0x7a6ec4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 486 | `0x7a6ec4` | **CBRANCH** | `` | `(ram, 0x7a6ee8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x7a6ecc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 488 | `0x7a6ed0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 489 | `0x7a6ed4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 490 | `0x7a6ed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 491 | `0x7a6ee4` | **BRANCH** | `` | `(ram, 0x7a6ef0, 1)` | Unconditional jump to target address |
| 492 | `0x7a6ee4` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 493 | `0x7a6ee4` | **COPY** | `(unique, 0x1000051a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 494 | `0x7a6ee4` | **COPY** | `(unique, 0x10000526, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 495 | `0x7a6eec` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 496 | `0x7a6eec` | **COPY** | `(unique, 0x10000512, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 497 | `0x7a6eec` | **COPY** | `(unique, 0x1000051e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 498 | `0x7a6eec` | **COPY** | `(unique, 0x1000052a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 499 | `0x7a6ef0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x7a6ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000050e, 4), (unique, 0x10000512, 4), (unique, 0x10000516...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7a6ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000051a, 4), (unique, 0x1000051e, 4), (unique, 0x10000522...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7a6ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000526, 4), (unique, 0x1000052a, 4), (unique, 0x1000052e...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7a6ef0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7a6ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036c, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7a6f00` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point division |
| 506 | `0x7a6f04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4020, 8), (register, 0x8, 8)` | Direct function call |
| 507 | `0x7a6f04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x7a6f04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x7a6f04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x7a6f04` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7a6f04` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7a6f04` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7a6f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7a6f04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7a6f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7a6f04` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7a6f04` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7a6f04` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7a6f04` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7a6f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7a6f04` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7a6f08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x7a6f08` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7a6f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037c, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7a6f0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 526 | `0x7a6f10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 527 | `0x7a6f10` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 528 | `0x7a6f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 529 | `0x7a6f14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 530 | `0x7a6f20` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 531 | `0x7a6f24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 532 | `0x7a6f28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 533 | `0x7a6f2c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 534 | `0x7a6f30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000473, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 535 | `0x7a6f34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000046b, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 536 | `0x7a6f38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000046f, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 537 | `0x7a6f3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 538 | `0x7a6f40` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 539 | `0x7a6f44` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 540 | `0x7a6f48` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 541 | `0x7a6f54` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000053e, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 542 | `0x7a6f54` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 543 | `0x7a6f54` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 544 | `0x7a6f54` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7a6f54` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7a6f54` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7a6f54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7a6f54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7a6f54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7a6f54` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7a6f54` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7a6f54` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7a6f54` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7a6f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7a6f54` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7a6f54` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 557 | `0x7a6f54` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 558 | `0x7a6f5c` | **LOAD** | `(unique, 0x1000016f, 12)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 559 | `0x7a6f5c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7a6f70` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000546, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 561 | `0x7a6f70` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 562 | `0x7a6f70` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 563 | `0x7a6f70` | **INDIRECT** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7a6f70` | **INDIRECT** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7a6f70` | **INDIRECT** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7a6f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7a6f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7a6f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7a6f70` | **INDIRECT** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7a6f70` | **INDIRECT** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7a6f70` | **INDIRECT** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7a6f70` | **INDIRECT** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7a6f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7a6f70` | **INDIRECT** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7a6f70` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 576 | `0x7a6f70` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 577 | `0x7a6f70` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 578 | `0x7a6f70` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 579 | `0x7a6f70` | **CAST** | `(unique, 0x1000054e, 12)` | `(unique, 0x1000016f, 12)` | Type cast without changing bit representation |
| 580 | `0x7a6f74` | **COPY** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1)` | Direct copy/assignment of a value |
| 581 | `0x7a6f74` | **COPY** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1)` | Direct copy/assignment of a value |
| 582 | `0x7a6f74` | **COPY** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1)` | Direct copy/assignment of a value |
| 583 | `0x7a6f74` | **COPY** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4)` | Direct copy/assignment of a value |
| 584 | `0x7a6f74` | **COPY** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4)` | Direct copy/assignment of a value |
| 585 | `0x7a6f74` | **COPY** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4)` | Direct copy/assignment of a value |
| 586 | `0x7a6f74` | **COPY** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4)` | Direct copy/assignment of a value |
| 587 | `0x7a6f74` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 588 | `0x7a6f74` | **COPY** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4)` | Direct copy/assignment of a value |
| 589 | `0x7a6fa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 590 | `0x7a6fa0` | **COPY** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1)` | Direct copy/assignment of a value |
| 591 | `0x7a6fa0` | **COPY** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1)` | Direct copy/assignment of a value |
| 592 | `0x7a6fa0` | **COPY** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1)` | Direct copy/assignment of a value |
| 593 | `0x7a6fa0` | **COPY** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4)` | Direct copy/assignment of a value |
| 594 | `0x7a6fa0` | **COPY** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4)` | Direct copy/assignment of a value |
| 595 | `0x7a6fa0` | **COPY** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4)` | Direct copy/assignment of a value |
| 596 | `0x7a6fa0` | **COPY** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4)` | Direct copy/assignment of a value |
| 597 | `0x7a6fa0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 598 | `0x7a6fa0` | **COPY** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4)` | Direct copy/assignment of a value |
| 599 | `0x7a6fa0` | **COPY** | `(ram, 0xdb323a, 1)` | `(ram, 0xdb323a, 1)` | Direct copy/assignment of a value |
| 600 | `0x7a6fa0` | **COPY** | `(ram, 0xdb323c, 1)` | `(ram, 0xdb323c, 1)` | Direct copy/assignment of a value |
| 601 | `0x7a6fa0` | **COPY** | `(ram, 0xdb3240, 1)` | `(ram, 0xdb3240, 1)` | Direct copy/assignment of a value |
| 602 | `0x7a6fa0` | **COPY** | `(ram, 0x98dcf8, 4)` | `(ram, 0x98dcf8, 4)` | Direct copy/assignment of a value |
| 603 | `0x7a6fa0` | **COPY** | `(ram, 0x98dcfc, 4)` | `(ram, 0x98dcfc, 4)` | Direct copy/assignment of a value |
| 604 | `0x7a6fa0` | **COPY** | `(ram, 0x98dd04, 4)` | `(ram, 0x98dd04, 4)` | Direct copy/assignment of a value |
| 605 | `0x7a6fa0` | **COPY** | `(ram, 0x98dd08, 4)` | `(ram, 0x98dd08, 4)` | Direct copy/assignment of a value |
| 606 | `0x7a6fa0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 607 | `0x7a6fa0` | **COPY** | `(ram, 0xda6848, 4)` | `(ram, 0xda6848, 4)` | Direct copy/assignment of a value |
| 608 | `0x7a6fa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| LOAD | Load value from memory address |
| BOOL_AND | Boolean AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NAN | Test whether floating-point value is NaN |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (unique, 0x1000050e, 4) | ? | — | 4800 | 5379 | 579 |
| local_b0 | (unique, 0x10000512, 4) | ? | — | 4800 | 5380 | 580 |
| local_b0 | (unique, 0x10000516, 4) | ? | — | 4800 | 5381 | 581 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1120 | 5380 | 4260 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4797 | 4800 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 936 | 4798 | 3862 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4798 | 4799 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4799 | 4799 | 0 |
| vecForward | (register, 0x4008, 8) | ? | — | 5218 | 5258 | 40 |
| vecSpeed | (register, 0x4018, 8) | ? | — | 5215 | 5236 | 21 |
| vecRight | (register, 0x4010, 8) | ? | — | 5233 | 5263 | 30 |
| nNoOfContactWheels | (register, 0x4028, 4) | ? | — | 321 | 1288 | 967 |
| vecOffset | (register, 0x4020, 8) | ? | — | 862 | 5270 | 4408 |
| fDriveDeceleration | (register, 0x5020, 4) | ? | — | 4226 | 4386 | 160 |
| fDriveDeceleration | (register, 0x5120, 4) | ? | — | 1407 | 5363 | 3956 |
| fDriveDeceleration | (register, 0x5120, 4) | ? | — | 1383 | 4386 | 3003 |
| fDriveDeceleration | (register, 0x5120, 4) | ? | — | 4386 | 4399 | 13 |
| fDriveDeceleration | (register, 0x5120, 4) | ? | — | 1576 | 4386 | 2810 |
| fDriveAcceleration | (unique, 0x100004d1, 4) | ? | — | 4388 | 5363 | 975 |
| fDriveAcceleration | (unique, 0x100004d5, 4) | ? | — | 4388 | 5364 | 976 |
| fDriveAcceleration | (unique, 0x100004d9, 4) | ? | — | 4388 | 5365 | 977 |
| fDriveAcceleration | (unique, 0x100004dd, 4) | ? | — | 4388 | 5366 | 978 |
| fDriveAcceleration | (register, 0x5000, 4) | ? | — | 4237 | 5365 | 1128 |
| fDriveAcceleration | (register, 0x5100, 4) | ? | — | 4394 | 5364 | 970 |
| fDriveAcceleration | (register, 0x5100, 4) | ? | — | 686 | 4563 | 3877 |
| fDriveAcceleration | (register, 0x5100, 4) | ? | — | 436 | 4389 | 3953 |
| fDriveAcceleration | (register, 0x5100, 4) | ? | — | 4388 | 4391 | 3 |
| fDriveAcceleration | (register, 0x5100, 4) | ? | — | 590 | 4389 | 3799 |
| fDriveAcceleration | (register, 0x5100, 4) | ? | — | 1486 | 4480 | 2994 |
| this | (register, 0x4000, 8) | ? | — | 5225 | 5398 | 173 |
| WheelNum | (register, 0x4030, 1) | ? | — | 4723 | 4723 | 0 |
| fAdhesiveLimit | (register, 0x5040, 4) | ? | — | 166 | 166 | 0 |
| pWheelState | (stack, 0x0, 8) | ? | — | 152 | 1440 | 1288 |
| fVar13 | (unique, 0x100004a5, 4) | ? | — | 386 | 5352 | 4966 |
| fVar13 | (register, 0x5060, 4) | ? | — | 906 | 926 | 20 |
| fVar13 | (register, 0x5160, 4) | ? | — | 760 | 5377 | 4617 |
| pWheelPitchIncrement | (register, 0x4038, 8) | ? | — | — | — | — |
| nWheelDamage | (stack, 0x8, 2) | ? | — | 338 | 338 | 0 |
| fVar10 | (unique, 0x100004f1, 4) | ? | — | 4581 | 5371 | 790 |
| fVar10 | (unique, 0x100004f5, 4) | ? | — | 4581 | 5372 | 791 |
| fVar10 | (register, 0x5000, 4) | ? | — | 781 | 4581 | 3800 |
| fVar10 | (register, 0x5040, 4) | ? | — | 645 | 728 | 83 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 106 | 164 | 58 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1089 | 1104 | 15 |
| fVar9 | (register, 0x5080, 4) | ? | — | 811 | 826 | 15 |
| fVar12 | (unique, 0x10000509, 4) | ? | — | 4632 | 5377 | 745 |
| fVar12 | (register, 0x5040, 4) | ? | — | 931 | 946 | 15 |
| fVar12 | (register, 0x5080, 4) | ? | — | 657 | 738 | 81 |
| fVar12 | (register, 0x5100, 4) | ? | — | 931 | 4632 | 3701 |
| fVar12 | (register, 0x5100, 4) | ? | — | 785 | 4632 | 3847 |
| fVar12 | (register, 0x5140, 4) | ? | — | 430 | 5357 | 4927 |
| fVar12 | (register, 0x5140, 4) | ? | — | 166 | 4265 | 4099 |
| fVar12 | (register, 0x5140, 4) | ? | — | 196 | 4265 | 4069 |
| fVar12 | (register, 0x5140, 4) | ? | — | 248 | 4265 | 4017 |
| fVar12 | (register, 0x5140, 4) | ? | — | 946 | 5349 | 4403 |
| fVar11 | (unique, 0x100004f9, 4) | ? | — | 4591 | 5373 | 782 |
| fVar11 | (unique, 0x100004fd, 4) | ? | — | 4591 | 5374 | 783 |
| fVar11 | (register, 0x5040, 4) | ? | — | 776 | 5383 | 4607 |
| fVar11 | (register, 0x5060, 4) | ? | — | 651 | 733 | 82 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 112 | 154 | 42 |
| fVar6 | (unique, 0x1000016b, 4) | ? | — | 728 | 4720 | 3992 |
| fVar6 | (unique, 0x10000501, 4) | ? | — | 4605 | 5375 | 770 |
| fVar6 | (unique, 0x10000505, 4) | ? | — | 4605 | 5376 | 771 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1138 | 4720 | 3582 |
| fVar6 | (register, 0x5020, 4) | ? | — | 124 | 288 | 164 |
| fVar6 | (register, 0x5020, 4) | ? | — | 585 | 595 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 585 | 4539 | 3954 |
| fVar6 | (register, 0x5040, 4) | ? | — | 2956 | 4539 | 1583 |
| fVar6 | (register, 0x5040, 4) | ? | — | 1189 | 4539 | 3350 |
| fVar6 | (register, 0x5040, 4) | ? | — | 1241 | 4539 | 3298 |
| fVar6 | (register, 0x5060, 4) | ? | — | 783 | 5386 | 4603 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 681 | 4720 | 4039 |
| fVar6 | (register, 0x5100, 4) | ? | — | 936 | 5351 | 4415 |
| fVar6 | (register, 0x5160, 4) | ? | — | 289 | 4356 | 4067 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 844 | 906 | 62 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 862 | 1644 | 782 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 986 | 1651 | 665 |
| fVar8 | (unique, 0x10000473, 4) | ? | — | 916 | 5381 | 4465 |
| fVar8 | (unique, 0x100004e1, 4) | ? | — | 4427 | 5367 | 940 |
| fVar8 | (unique, 0x100004e5, 4) | ? | — | 4427 | 5368 | 941 |
| fVar8 | (unique, 0x100004e9, 4) | ? | — | 4514 | 5369 | 855 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1401 | 5366 | 3965 |
| fVar8 | (register, 0x5020, 4) | ? | — | 702 | 5372 | 4670 |
| fVar8 | (register, 0x5040, 4) | ? | — | 536 | 4514 | 3978 |
| fVar8 | (register, 0x5040, 4) | ? | — | 524 | 4514 | 3990 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1576 | 4427 | 2851 |
| fVar8 | (register, 0x5080, 4) | ? | — | 100 | 154 | 54 |
| fVar8 | (register, 0x5080, 4) | ? | — | 1571 | 3274 | 1703 |
| fVar8 | (register, 0x5080, 4) | ? | — | 1559 | 3274 | 1715 |
| fVar8 | (register, 0x5080, 4) | ? | — | 1607 | 3274 | 1667 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3893 | 5306 | 1413 |
| fVar8 | (register, 0x5180, 4) | ? | — | 816 | 5306 | 4490 |
| fVar7 | (unique, 0x1000046b, 4) | ? | — | 921 | 5384 | 4463 |
| fVar7 | (unique, 0x100004bd, 4) | ? | — | 4272 | 5358 | 1086 |
| fVar7 | (unique, 0x100004c1, 4) | ? | — | 4272 | 5359 | 1087 |
| fVar7 | (unique, 0x100004c5, 4) | ? | — | 4272 | 5360 | 1088 |
| fVar7 | (unique, 0x100004c9, 4) | ? | — | 4273 | 5361 | 1088 |
| fVar7 | (unique, 0x100004cd, 4) | ? | — | 4273 | 5362 | 1089 |
| fVar7 | (register, 0x5020, 4) | ? | — | 447 | 575 | 128 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1535 | 4420 | 2885 |
| fVar7 | (register, 0x5060, 4) | ? | — | 94 | 164 | 70 |
| fVar7 | (register, 0x5120, 4) | ? | — | 704 | 5374 | 4670 |
| fVar7 | (register, 0x5120, 4) | ? | — | 821 | 5304 | 4483 |
| fVar7 | (register, 0x5120, 4) | ? | — | 941 | 5350 | 4409 |
| fVar7 | (register, 0x5180, 4) | ? | — | 4272 | 5353 | 1081 |
| fVar7 | (register, 0x5180, 4) | ? | — | 415 | 5359 | 4944 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 397 | 5393 | 4996 |
| tVar4 | (unique, 0x48f00, 4) | ? | — | 464 | 4499 | 4035 |
| tVar4 | (register, 0x4048, 4) | ? | — | 1183 | 4499 | 3316 |
| tVar4 | (register, 0x4048, 4) | ? | — | 559 | 4500 | 3941 |
| tVar4 | (register, 0x4048, 4) | ? | — | 4500 | 4502 | 2 |
| tVar4 | (register, 0x4048, 4) | ? | — | 4500 | 4501 | 1 |
| cVar3 | (unique, 0x10000153, 1) | ? | — | 4708 | 5392 | 684 |
| cVar3 | (unique, 0x10000532, 1) | ? | — | 5200 | 5388 | 188 |
| cVar3 | (unique, 0x10000533, 1) | ? | — | 5200 | 5389 | 189 |
| cVar3 | (register, 0x4040, 1) | ? | — | 529 | 5204 | 4675 |
| cVar3 | (register, 0x4040, 1) | ? | — | 5203 | 5204 | 1 |
| cVar3 | (register, 0x4040, 1) | ? | — | 5202 | 5204 | 2 |
| cVar3 | (register, 0x4040, 1) | ? | — | 5201 | 5204 | 3 |
| cVar3 | (register, 0x4040, 1) | ? | — | 399 | 5202 | 4803 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 956 | 1645 | 689 |
| fVar5 | (unique, 0x1000046f, 4) | ? | — | 926 | 5387 | 4461 |
| fVar5 | (unique, 0x100004a9, 4) | ? | — | 4267 | 5353 | 1086 |
| fVar5 | (unique, 0x100004ad, 4) | ? | — | 4267 | 5354 | 1087 |
| fVar5 | (unique, 0x100004b1, 4) | ? | — | 4267 | 5355 | 1088 |
| fVar5 | (unique, 0x100004b5, 4) | ? | — | 4267 | 5356 | 1089 |
| fVar5 | (unique, 0x100004b9, 4) | ? | — | 4267 | 5357 | 1090 |
| fVar5 | (register, 0x5000, 4) | ? | — | 118 | 288 | 170 |
| fVar5 | (register, 0x5000, 4) | ? | — | 633 | 4268 | 3635 |
| fVar5 | (register, 0x5000, 4) | ? | — | 446 | 4268 | 3822 |
| fVar5 | (register, 0x5000, 4) | ? | — | 595 | 4268 | 3673 |
| fVar5 | (register, 0x5040, 4) | ? | — | 298 | 4307 | 4009 |
| fVar5 | (register, 0x5140, 4) | ? | — | 719 | 5376 | 4657 |
| fVar5 | (register, 0x5140, 4) | ? | — | 826 | 5305 | 4479 |
| fVar5 | (register, 0x5180, 4) | ? | — | 4267 | 5360 | 1093 |
| fVar5 | (register, 0x5180, 4) | ? | — | 4271 | 5361 | 1090 |
| fVar5 | (register, 0x5180, 4) | ? | — | 3882 | 5362 | 1480 |
| fVar5 | (register, 0x5180, 4) | ? | — | 326 | 4334 | 4008 |
| fVar5 | (register, 0x5180, 4) | ? | — | 398 | 4334 | 3936 |
| iVar2 | (register, 0x4000, 4) | ? | — | 365 | 373 | 8 |
| bVar1 | (unique, 0x100001c8, 1) | ? | — | 775 | 5208 | 4433 |
| bVar1 | (unique, 0x100001ca, 1) | ? | — | 5208 | 5212 | 4 |
| bVar1 | (unique, 0x100001cb, 1) | ? | — | 5208 | 5213 | 5 |
| bVar1 | (register, 0x101, 1) | ? | — | 4226 | 5346 | 1120 |
| bVar1 | (register, 0x101, 1) | ? | — | 641 | 2044 | 1403 |
| bVar1 | (register, 0x101, 1) | ? | — | 623 | 2044 | 1421 |
| bVar1 | (register, 0x101, 1) | ? | — | 630 | 2044 | 1414 |
| bVar1 | (register, 0x101, 1) | ? | — | 638 | 2044 | 1406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecForward | CVector * | 1 |
| vecSpeed | CVector * | 1 |
| vecRight | CVector * | 1 |
| nNoOfContactWheels | typedef int32 sdword | 1 |
| vecOffset | CVector * | 1 |
| fDriveDeceleration | float | 5 |
| fDriveAcceleration | float | 11 |
| this | CVehicle * | 1 |
| WheelNum | char | 1 |
| fAdhesiveLimit | float | 1 |
| pWheelState | tWheelState * | 1 |
| pWheelPitchIncrement | float * | 1 |
| nWheelDamage | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7a6ef0 | INDIRECT@0x7a6f04 |
| fDriveDeceleration | (register, 0x5120, 4) | 0x7a6c7c | FLOAT_LESS@0x7a6c84, FLOAT_LESS@0x7a6cb4, COPY@0x7a6cb4, FLOAT_NEG@0x7a6cc4 |
| fDriveAcceleration | (register, 0x5100, 4) | 0x7a6c00 | COPY@0x7a6c04 |
| fDriveAcceleration | (register, 0x5100, 4) | 0x7a6db4 | FLOAT_EQUAL@0x7a6db4, FLOAT_MULT@0x7a6ddc, FLOAT_MULT@0x7a6de0, FLOAT_MULT@0x7a6de4, FL... |
| fDriveAcceleration | (register, 0x5100, 4) | 0x7a6cd8 | FLOAT_MULT@0x7a6cd8, FLOAT_MULT@0x7a6cd8, FLOAT_ABS@0x7a6d2c, FLOAT_MULT@0x7a6dac, MULT... |
| fVar10 | (register, 0x5000, 4) | 0x7a6e5c | FLOAT_MULT@0x7a6e80, FLOAT_MULT@0x7a6e80, FLOAT_MULT@0x7a6ed0 |
| fVar12 | (register, 0x5100, 4) | 0x7a6e8c | FLOAT_LESSEQUAL@0x7a6ec4, FLOAT_DIV@0x7a6ecc, FLOAT_MULT@0x7a6f3c |
| fVar12 | (register, 0x5140, 4) | 0x7a6ad8 | FLOAT_LESS@0x7a6c84, FLOAT_NEG@0x7a6bf4, FLOAT_LESSEQUAL@0x7a6b70, COPY@0x7a6b70, FLOAT... |
| fVar11 | (register, 0x5040, 4) | 0x7a6e5c | FLOAT_MULT@0x7a6e7c, FLOAT_MULT@0x7a6e7c, COPY@0x7a6eec, FLOAT_MULT@0x7a6ed4 |
| fVar6 | (unique, 0x1000016b, 4) | 0x7a6e58 | FLOAT_MULT@0x7a6e0c, FLOAT_MULT@0x7a6e08, FLOAT_MULT@0x7a6e04 |
| fVar6 | (register, 0x5040, 4) | 0x7a6da0 | FLOAT_MULT@0x7a6da8 |
| fVar6 | (register, 0x5060, 4) | 0x7a6e5c | FLOAT_MULT@0x7a6e84, FLOAT_MULT@0x7a6e84, COPY@0x7a6eec, FLOAT_MULT@0x7a6ed8 |
| fVar8 | (unique, 0x10000473, 4) | 0x7a6ebc | COPY@0x7a6ebc, FLOAT_MULT@0x7a6f30 |
| fVar8 | (register, 0x5040, 4) | 0x7a6d28 | FLOAT_MULT@0x7a6d30 |
| fVar8 | (register, 0x5060, 4) | 0x7a6c78 | FLOAT_DIV@0x7a6c78 |
| fVar8 | (register, 0x5080, 4) | 0x7a6c74 | FLOAT_MULT@0x7a6c74 |
| fVar7 | (unique, 0x1000046b, 4) | 0x7a6ebc | COPY@0x7a6ebc, FLOAT_MULT@0x7a6f34 |
| fVar7 | (register, 0x5180, 4) | 0x7a6c00 | COPY@0x7a6c04 |
| fVar7 | (register, 0x5180, 4) | 0x7a6b64 | FLOAT_LESSEQUAL@0x7a6b68, FLOAT_LESSEQUAL@0x7a6bf8, COPY@0x7a6bfc, FLOAT_LESSEQUAL@0x7a... |
| tVar4 | (register, 0x4048, 4) | 0x7a6d4c | INT_EQUAL@0x7a6d64 |
| tVar4 | (register, 0x4048, 4) | 0x7a6d48 | STORE@0x7a6d48, MULTIEQUAL@0x7a6d4c |
| cVar3 | (register, 0x4040, 1) | 0x7a6cd8 | INT_EQUAL@0x7a6d28, INT_EQUAL@0x7a6e34 |
| cVar3 | (register, 0x4040, 1) | 0x7a6c00 | MULTIEQUAL@0x7a6cd8 |
| cVar3 | (register, 0x4040, 1) | 0x7a6b84 | MULTIEQUAL@0x7a6c00, MULTIEQUAL@0x7a6cd8, MULTIEQUAL@0x7a6cd8, MULTIEQUAL@0x7a6cd8 |
| cVar3 | (register, 0x4040, 1) | 0x7a6b64 | MULTIEQUAL@0x7a6c00, MULTIEQUAL@0x7a6c00, MULTIEQUAL@0x7a6cd8, MULTIEQUAL@0x7a6cd8 |
| cVar3 | (register, 0x4040, 1) | 0x7a6b60 | INT_NOTEQUAL@0x7a6b60, MULTIEQUAL@0x7a6b84, MULTIEQUAL@0x7a6b64 |
| fVar5 | (unique, 0x1000046f, 4) | 0x7a6ebc | COPY@0x7a6ebc, FLOAT_MULT@0x7a6f38 |
| fVar5 | (register, 0x5000, 4) | 0x7a6db4 | FLOAT_NAN@0x7a6dbc, FLOAT_EQUAL@0x7a6dbc, FLOAT_MULT@0x7a6de8, FLOAT_MULT@0x7a6dec, FLO... |
| fVar5 | (register, 0x5000, 4) | 0x7a6cd8 | FLOAT_MULT@0x7a6ce0, FLOAT_MULT@0x7a6ce0, FLOAT_MULT@0x7a6db0, MULTIEQUAL@0x7a6db4 |
| fVar5 | (register, 0x5180, 4) | 0x7a6b84 | COPY@0x7a6ccc, COPY@0x7a6cd4, COPY@0x7a6c10, MULTIEQUAL@0x7a6cd8 |
| fVar5 | (register, 0x5180, 4) | 0x7a6b60 | COPY@0x7a6b60, MULTIEQUAL@0x7a6b84 |
| bVar1 | (unique, 0x100001c8, 1) | 0x7a6e5c | CBRANCH@0x7a6e78, CBRANCH@0x7a6ebc |
| bVar1 | (register, 0x101, 1) | 0x7a6dc0 | CBRANCH@0x7a6dc0 |

### SSA Def-Use Graph

Nodes: 148 | Edges: 449

## Decompiler AST

Nodes: 1289 | Edges: 1288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a69dc | — |
| block_1 | BlockNode | B1 | 0x7a6a88 | — |
| block_2 | BlockNode | B2 | 0x7a6aa8 | — |
| block_3 | BlockNode | B3 | 0x7a6abc | — |
| block_4 | BlockNode | B4 | 0x7a6ad8 | — |
| block_5 | BlockNode | B5 | 0x7a6b7c | — |
| block_6 | BlockNode | B6 | 0x7a6b04 | — |
| block_7 | BlockNode | B7 | 0x7a6b20 | — |
| block_8 | BlockNode | B8 | 0x7a6b60 | — |
| block_9 | BlockNode | B9 | 0x7a6b84 | — |
| block_10 | BlockNode | B10 | 0x7a6b8c | — |
| block_11 | BlockNode | B11 | 0x7a6b9c | — |
| block_12 | BlockNode | B12 | 0x7a6bb4 | — |
| block_13 | BlockNode | B13 | 0x7a6c14 | — |
| block_14 | BlockNode | B14 | 0x7a6c24 | — |
| block_15 | BlockNode | B15 | 0x7a6c54 | — |
| block_16 | BlockNode | B16 | 0x7a6c6c | — |
| block_17 | BlockNode | B17 | 0x7a6c3c | — |
| block_18 | BlockNode | B18 | 0x7a6c74 | — |
| block_19 | BlockNode | B19 | 0x7a6c78 | — |
| block_20 | BlockNode | B20 | 0x7a6bc0 | — |
| block_21 | BlockNode | B21 | 0x7a6c7c | — |
| block_22 | BlockNode | B22 | 0x7a6c88 | — |
| block_23 | BlockNode | B23 | 0x7a6c9c | — |
| block_24 | BlockNode | B24 | 0x7a6ca8 | — |
| block_25 | BlockNode | B25 | 0x7a6cb0 | — |
| block_26 | BlockNode | B26 | 0x7a6cc4 | — |
| block_27 | BlockNode | B27 | 0x7a6cd0 | — |
| block_28 | BlockNode | B28 | 0x7a6c08 | — |
| block_29 | BlockNode | B29 | 0x7a6b64 | — |
| block_30 | BlockNode | B30 | 0x7a6bf4 | — |
| block_31 | BlockNode | B31 | 0x7a6b6c | — |
| block_32 | BlockNode | B32 | 0x7a6c00 | — |
| block_33 | BlockNode | B33 | 0x7a6cd8 | — |
| block_34 | BlockNode | B34 | 0x7a6cec | — |
| block_35 | BlockNode | B35 | 0x7a6cf8 | — |
| block_36 | BlockNode | B36 | 0x7a6d14 | — |
| block_37 | BlockNode | B37 | 0x7a6d24 | — |
| block_38 | BlockNode | B38 | 0x7a6d28 | — |
| block_39 | BlockNode | B39 | 0x7a6d2c | — |
| block_40 | BlockNode | B40 | 0x7a6d44 | — |
| block_41 | BlockNode | B41 | 0x7a6d3c | — |
| block_42 | BlockNode | B42 | 0x7a6d48 | — |
| block_43 | BlockNode | B43 | 0x7a6d4c | — |
| block_44 | BlockNode | B44 | 0x7a6d60 | — |
| block_45 | BlockNode | B45 | 0x7a6d70 | — |
| block_46 | BlockNode | B46 | 0x7a6d84 | — |
| block_47 | BlockNode | B47 | 0x7a6d58 | — |
| block_48 | BlockNode | B48 | 0x7a6da0 | — |
| block_49 | BlockNode | B49 | 0x7a6db4 | — |
| block_50 | BlockNode | B50 | 0x7a6dbc | — |
| block_51 | BlockNode | B51 | 0x7a6dbc | — |
| block_52 | BlockNode | B52 | 0x7a6dc0 | — |
| block_53 | BlockNode | B53 | 0x7a6f74 | — |
| block_54 | BlockNode | B54 | 0x7a6dc4 | — |
| block_55 | BlockNode | B55 | 0x7a6dfc | — |
| block_56 | BlockNode | B56 | 0x7a6e34 | — |
| block_57 | BlockNode | B57 | 0x7a6e24 | — |
| block_58 | BlockNode | B58 | 0x7a6e38 | — |
| block_59 | BlockNode | B59 | 0x7a6e58 | — |
| block_60 | BlockNode | B60 | 0x7a6e5c | — |
| block_61 | BlockNode | B61 | 0x7a6e7c | — |
| block_62 | BlockNode | B62 | 0x7a6e8c | — |
| block_63 | BlockNode | B63 | 0x7a6eb8 | — |
| block_64 | BlockNode | B64 | 0x7a6e94 | — |
| block_65 | BlockNode | B65 | 0x7a6ebc | — |
| block_66 | BlockNode | B66 | 0x7a6ec0 | — |
| block_67 | BlockNode | B67 | 0x7a6ee8 | — |
| block_68 | BlockNode | B68 | 0x7a6ec8 | — |
| block_69 | BlockNode | B69 | 0x7a6ef0 | — |
| stmt_0 | StmtNode | assignment | 0x7a69dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a6a14 | 1 |
| expr_3 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a6a24 | 2 |
| expr_5 | ExprNode | (unique, 0x10000068, 1) (register, 0x101, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a6a28 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7a6a2c | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a6a2c | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a6a2c | 6 |
| expr_13 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a6a2c | 7 |
| expr_15 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a6a2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a6a2c | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a6a30 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7a6a30 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a6a30 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a6a30 | 13 |
| expr_27 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a6a30 | 14 |
| expr_29 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a6a30 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7a6a34 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a6a34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000204, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a6a34 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7a6a38 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a6a38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000214, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a6a38 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a6a44 | 22 |
| expr_45 | ExprNode | (unique, 0x10000153, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7a6a60 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (stack, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a6a64 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a6a7c | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a6a7c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a6a80 | 27 |
| expr_55 | ExprNode | (register, 0x5140, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a6a84 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a6a84 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a6ad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a6a90 | 30 |
| expr_61 | ExprNode | (ram, 0xdb323a, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7a6a94 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a6a94 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a6a98 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | load | 0x7a6a9c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a6a9c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0xa4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a6aa0 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7a6aa4 | 37 |
| expr_75 | ExprNode | None (ram, 0x7a6ad8, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7a6aa8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a6aa8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a6aa8 | 40 |
| expr_81 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a6aa8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cb, 8), (const, 0x5a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a6aac | 42 |
| expr_85 | ExprNode | (unique, 0x10000154, 1) (unique, 0x10000534, 1), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a6aac | 43 |
| expr_87 | ExprNode | (unique, 0x10000534, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a6ab0 | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 1) (unique, 0x10000154, 1), (const, 0x8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a6ab4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x10000535, 1), (const, 0x8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a6ab4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000535, 1) (unique, 0x59b00, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7a6ab8 | 47 |
| expr_95 | ExprNode | None (ram, 0x7a6ad8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x7a6ac0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a6ac0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a6ac8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a6ad0 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0x98dd08, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a6ad4 | 52 |
| expr_105 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a6ad4 | 53 |
| expr_107 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x190f00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7a6ad8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a6ad8 | 55 |
| expr_111 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x7a6ad8 | 56 |
| expr_113 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (const, 0xfb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a6ad8 | 57 |
| expr_115 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1)... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a6ad8 | 58 |
| expr_117 | ExprNode | (ram, 0xdb323c, 1) (unique, 0x10000068, 1), (const, 0xfb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a6ad8 | 59 |
| expr_119 | ExprNode | (ram, 0xdb3240, 1) (unique, 0x1000050d, 1), (const, 0xfb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a6ad8 | 60 |
| expr_121 | ExprNode | (ram, 0x98dcf8, 4) (ram, 0x98dcf8, 4), (const, 0xfb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a6ad8 | 61 |
| expr_123 | ExprNode | (ram, 0x98dcfc, 4) (ram, 0x98dcfc, 4), (const, 0xfb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a6ad8 | 62 |
| expr_125 | ExprNode | (ram, 0x98dd04, 4) (ram, 0x98dd04, 4), (const, 0xfb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a6ad8 | 63 |
| expr_127 | ExprNode | (ram, 0x98dd08, 4) (ram, 0x98dd08, 4), (const, 0xfb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a6ad8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a6ad8 | 65 |
| expr_131 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0xfb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a6ad8 | 66 |
| expr_133 | ExprNode | (unique, 0x100004a5, 4) (ram, 0x98dcf8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a6ad8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000050d, 1) (unique, 0x10000536, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a6ad8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000536, 1) (unique, 0x10000153, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7a6adc | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7a6adc | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a6adc | 71 |
| expr_143 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a6adc | 72 |
| expr_145 | ExprNode | (unique, 0x10000254, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a6adc | 73 |
| expr_147 | ExprNode | (unique, 0x100003db, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a6adc | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7a6ae0 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7a6ae0 | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a6ae0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000264, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a6ae0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a6ae0 | 79 |
| expr_159 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a6ae0 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7a6ae4 | 81 |
| expr_163 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a6ae4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a6ae4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7a6ae8 | 84 |
| expr_169 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a6ae8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a6ae8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a6aec | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a6aec | 88 |
| expr_177 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a6af0 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a6af4 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a6af4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a6af8 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a6af8 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a6afc | 94 |
| expr_189 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7a6b00 | 95 |
| expr_191 | ExprNode | None (ram, 0x7a6b7c, 1), (register, 0x101, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a6b08 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a6b0c | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x4028, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a6b10 | 98 |
| expr_197 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a6b18 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (stack, 0x8, 2), (const, 0x1, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x7a6b1c | 100 |
| expr_201 | ExprNode | None (ram, 0x7a6b60, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a6b1c | 101 |
| expr_203 | ExprNode | (unique, 0x10000532, 1) (unique, 0x10000153, 1) | — | — |
| stmt_204 | StmtNode | call | 0x7a6b34 | 102 |
| expr_205 | ExprNode | (unique, 0x10000537, 4) (const, 0xa9, 4), (register, 0x5160, 4), (ram, 0x98dc... | — | — |
| stmt_206 | StmtNode | assignment | 0x7a6b34 | 103 |
| expr_207 | ExprNode | (register, 0x51c0, 4) (unique, 0x10000537, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7a6b3c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a6b3c | 105 |
| expr_211 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (const, 0x16d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a6b3c | 106 |
| expr_213 | ExprNode | (ram, 0xdb323c, 1) (ram, 0xdb323c, 1), (const, 0x16d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a6b3c | 107 |
| expr_215 | ExprNode | (ram, 0xdb3240, 1) (ram, 0xdb3240, 1), (const, 0x16d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a6b3c | 108 |
| expr_217 | ExprNode | (ram, 0x98dcf8, 4) (ram, 0x98dcf8, 4), (const, 0x16d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a6b3c | 109 |
| expr_219 | ExprNode | (ram, 0x98dcfc, 4) (ram, 0x98dcfc, 4), (const, 0x16d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a6b3c | 110 |
| expr_221 | ExprNode | (ram, 0x98dd04, 4) (ram, 0x98dd04, 4), (const, 0x16d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a6b3c | 111 |
| expr_223 | ExprNode | (ram, 0x98dd08, 4) (ram, 0x98dd08, 4), (const, 0x16d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a6b3c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a6b3c | 113 |
| expr_227 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (const, 0x16d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a6b48 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a6b50 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a6b54 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (unique, 0x100004a5, 4), (unique, 0x100004a5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a6b58 | 117 |
| expr_235 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a6b58 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x100004a5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a6b5c | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a6b5c | 120 |
| expr_241 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a6b5c | 121 |
| expr_243 | ExprNode | (unique, 0x10000533, 1) (ram, 0xdb3240, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a6b60 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x7a6b60 | 123 |
| expr_247 | ExprNode | None (ram, 0x7a6b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a6b60 | 124 |
| expr_249 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a6b60 | 125 |
| expr_251 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a6b60 | 126 |
| expr_253 | ExprNode | (ram, 0xdb323c, 1) (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a6b60 | 127 |
| expr_255 | ExprNode | (ram, 0xdb3240, 1) (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a6b60 | 128 |
| expr_257 | ExprNode | (ram, 0x98dcf8, 4) (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a6b60 | 129 |
| expr_259 | ExprNode | (ram, 0x98dcfc, 4) (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a6b60 | 130 |
| expr_261 | ExprNode | (ram, 0x98dd04, 4) (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a6b60 | 131 |
| expr_263 | ExprNode | (ram, 0x98dd08, 4) (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a6b60 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a6b60 | 133 |
| expr_267 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a6b60 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 1) (unique, 0x10000532, 1), (unique, 0x10000533, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a6b60 | 135 |
| expr_271 | ExprNode | (unique, 0x100004c9, 4) (register, 0x5180, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a6b64 | 136 |
| expr_273 | ExprNode | (register, 0x5180, 4) (unique, 0x100004c9, 4), (unique, 0x100004cd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a6b64 | 137 |
| expr_275 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a6b64 | 138 |
| expr_277 | ExprNode | (ram, 0xdb323c, 1) (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a6b64 | 139 |
| expr_279 | ExprNode | (ram, 0xdb3240, 1) (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a6b64 | 140 |
| expr_281 | ExprNode | (ram, 0x98dcf8, 4) (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a6b64 | 141 |
| expr_283 | ExprNode | (ram, 0x98dcfc, 4) (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a6b64 | 142 |
| expr_285 | ExprNode | (ram, 0x98dd04, 4) (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a6b64 | 143 |
| expr_287 | ExprNode | (ram, 0x98dd08, 4) (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a6b64 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a6b64 | 145 |
| expr_291 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a6b64 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x10000153, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a6b68 | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7a6b68 | 148 |
| expr_297 | ExprNode | None (ram, 0x7a6bf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a6b70 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (register, 0x5180, 4), (register, 0x5140, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7a6b70 | 150 |
| expr_301 | ExprNode | None (ram, 0x7a6c00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a6b70 | 151 |
| expr_303 | ExprNode | (unique, 0x100004b9, 4) (register, 0x5140, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a6b70 | 152 |
| expr_305 | ExprNode | (unique, 0x100004bd, 4) (register, 0x5180, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a6b7c | 153 |
| expr_307 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7a6b80 | 154 |
| expr_309 | ExprNode | None (ram, 0x7a6b64, 1), (unique, 0x100004a1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a6b80 | 155 |
| expr_311 | ExprNode | (unique, 0x100004a1, 1) (unique, 0x100004a2, 1), (unique, 0x100004a3, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a6b80 | 156 |
| expr_313 | ExprNode | (unique, 0x100004a2, 1) (register, 0x101, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a6b80 | 157 |
| expr_315 | ExprNode | (unique, 0x100004a3, 1) (register, 0x101, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a6b80 | 158 |
| expr_317 | ExprNode | (unique, 0x100004cd, 4) (register, 0x5180, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a6b84 | 159 |
| expr_319 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a6b84 | 160 |
| expr_321 | ExprNode | (register, 0x101, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a6b84 | 161 |
| expr_323 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a6b84 | 162 |
| expr_325 | ExprNode | (ram, 0xdb323c, 1) (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a6b84 | 163 |
| expr_327 | ExprNode | (ram, 0xdb3240, 1) (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a6b84 | 164 |
| expr_329 | ExprNode | (ram, 0x98dcf8, 4) (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a6b84 | 165 |
| expr_331 | ExprNode | (ram, 0x98dcfc, 4) (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a6b84 | 166 |
| expr_333 | ExprNode | (ram, 0x98dd04, 4) (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a6b84 | 167 |
| expr_335 | ExprNode | (ram, 0x98dd08, 4) (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a6b84 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a6b84 | 169 |
| expr_339 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a6b84 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x10000153, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x7a6b88 | 171 |
| expr_343 | ExprNode | None (ram, 0x7a6c08, 1), (register, 0x101, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a6b90 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a6b94 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x4028, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a6b98 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (ram, 0xdb323c, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x7a6b98 | 175 |
| expr_351 | ExprNode | None (ram, 0x7a6c7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | load | 0x7a6b9c | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a6b9c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a6ba8 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a6bac | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x7a6bb0 | 180 |
| expr_361 | ExprNode | None (ram, 0x7a6c7c, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | load | 0x7a6bb4 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a6bb4 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a6bb8 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7a6bbc | 184 |
| expr_369 | ExprNode | None (ram, 0x7a6c14, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x7a6bc8 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a6bc8 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7a6bdc | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a6bdc | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a6be4 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (ram, 0xda6848, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a6be8 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x43480000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a6bec | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7a6bf0 | 192 |
| expr_385 | ExprNode | None (ram, 0x7a6c7c, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a6bf4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a6bf8 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x7a6bfc | 195 |
| expr_391 | ExprNode | None (ram, 0x7a6cd8, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a6bfc | 196 |
| expr_393 | ExprNode | (unique, 0x100004ad, 4) (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a6bfc | 197 |
| expr_395 | ExprNode | (unique, 0x100004c1, 4) (register, 0x5180, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a6bfc | 198 |
| expr_397 | ExprNode | (unique, 0x100004d9, 4) (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a6c00 | 199 |
| expr_399 | ExprNode | (register, 0x5180, 4) (unique, 0x100004bd, 4), (unique, 0x100004c1, 4), (uniq... | — | — |
| stmt_400 | StmtNode | assignment | 0x7a6c00 | 200 |
| expr_401 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x7a6c00 | 201 |
| expr_403 | ExprNode | (ram, 0xdb323a, 1) (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a6c00 | 202 |
| expr_405 | ExprNode | (ram, 0xdb323c, 1) (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a6c00 | 203 |
| expr_407 | ExprNode | (ram, 0xdb3240, 1) (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a6c00 | 204 |
| expr_409 | ExprNode | (ram, 0x98dcf8, 4) (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a6c00 | 205 |
| expr_411 | ExprNode | (ram, 0x98dcfc, 4) (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a6c00 | 206 |
| expr_413 | ExprNode | (ram, 0x98dd04, 4) (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a6c00 | 207 |
| expr_415 | ExprNode | (ram, 0x98dd08, 4) (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a6c00 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a6c00 | 209 |
| expr_419 | ExprNode | (ram, 0xda6848, 4) (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a6c00 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_422 | StmtNode | branch | 0x7a6c04 | 211 |
| expr_423 | ExprNode | None (ram, 0x7a6cd8, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a6c04 | 212 |
| expr_425 | ExprNode | (unique, 0x100004a9, 4) (register, 0x5180, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a6c04 | 213 |
| expr_427 | ExprNode | (unique, 0x100004d5, 4) (register, 0x5100, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a6c08 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a69dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7a6a14 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7a6a24 | (unique, 0x10000068, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x10000068, 1) | (register, 0x101, 1) | inferred |
| 3 | 0x7a6a28 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7a6a2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 5 | 0x7a6a2c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x7a6a2c | (unique, 0x100001d4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a6a2c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a6a2c | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a6a2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 10 | 0x7a6a30 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 11 | 0x7a6a30 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x7a6a30 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a6a30 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a6a30 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a6a30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7a6a34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7a6a34 | (unique, 0x10000204, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a6a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7a6a38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7a6a38 | (unique, 0x10000214, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a6a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7a6a44 | (unique, 0x10000153, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x10000153, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 23 | 0x7a6a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 24 | 0x7a6a64 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 25 | 0x7a6a7c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x7a6a7c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x7a6a80 | (register, 0x5140, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x7a6a84 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x7a6a84 | if ((unique, 0x31500, 1)) goto (ram, 0x7a6ad8, 1) |  | (ram, 0x7a6ad8, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x7a6a90 | (ram, 0xdb323a, 1) = copy((const, 0x1, 1)) | (ram, 0xdb323a, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x7a6a94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7a6a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 33 | 0x7a6a98 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x7a6a9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7a6a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0xa4, 8) | inferred |
| 36 | 0x7a6aa0 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x7a6aa4 | if ((register, 0x108, 1)) goto (ram, 0x7a6ad8, 1) |  | (ram, 0x7a6ad8, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7a6aa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7a6aa8 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a6aa8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a6aa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cb, 8), (const, 0x5a, 8) | inferred |
| 42 | 0x7a6aac | (unique, 0x10000154, 1) = int_right((unique, 0x10000534, 1), (const, 0x3, 4)) | (unique, 0x10000154, 1) | (unique, 0x10000534, 1), (const, 0x3, 4) | inferred |
| 43 | 0x7a6aac | (unique, 0x10000534, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000534, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x7a6ab0 | (unique, 0x59b00, 1) = int_or((unique, 0x10000154, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000154, 1), (const, 0x8, 1) | inferred |
| 45 | 0x7a6ab4 | (register, 0x108, 1) = int_equal((unique, 0x10000535, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x10000535, 1), (const, 0x8, 1) | inferred |
| 46 | 0x7a6ab4 | (unique, 0x10000535, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000535, 1) | (unique, 0x59b00, 1) | inferred |
| 47 | 0x7a6ab8 | if ((register, 0x108, 1)) goto (ram, 0x7a6ad8, 1) |  | (ram, 0x7a6ad8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7a6ac0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7a6ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 50 | 0x7a6ac8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 51 | 0x7a6ad0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0x98dd08, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0x98dd08, 4) | inferred |
| 52 | 0x7a6ad4 | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x7a6ad4 | (register, 0x5140, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 54 | 0x7a6ad8 | *((stack, 0x0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x0, 4) | exact |
| 55 | 0x7a6ad8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 56 | 0x7a6ad8 | (ram, 0xdb323a, 1) = indirect((ram, 0xdb323a, 1), (const, 0xfb, 4)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (const, 0xfb, 4) | inferred |
| 57 | 0x7a6ad8 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0... | inferred |
| 58 | 0x7a6ad8 | (ram, 0xdb323c, 1) = indirect((unique, 0x10000068, 1), (const, 0xfb, 4)) | (ram, 0xdb323c, 1) | (unique, 0x10000068, 1), (const, 0xfb, 4) | inferred |
| 59 | 0x7a6ad8 | (ram, 0xdb3240, 1) = indirect((unique, 0x1000050d, 1), (const, 0xfb, 4)) | (ram, 0xdb3240, 1) | (unique, 0x1000050d, 1), (const, 0xfb, 4) | inferred |
| 60 | 0x7a6ad8 | (ram, 0x98dcf8, 4) = indirect((ram, 0x98dcf8, 4), (const, 0xfb, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (const, 0xfb, 4) | inferred |
| 61 | 0x7a6ad8 | (ram, 0x98dcfc, 4) = indirect((ram, 0x98dcfc, 4), (const, 0xfb, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (const, 0xfb, 4) | inferred |
| 62 | 0x7a6ad8 | (ram, 0x98dd04, 4) = indirect((ram, 0x98dd04, 4), (const, 0xfb, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (const, 0xfb, 4) | inferred |
| 63 | 0x7a6ad8 | (ram, 0x98dd08, 4) = indirect((ram, 0x98dd08, 4), (const, 0xfb, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (const, 0xfb, 4) | inferred |
| 64 | 0x7a6ad8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfb, 4) | inferred |
| 65 | 0x7a6ad8 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0xfb, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0xfb, 4) | inferred |
| 66 | 0x7a6ad8 | (unique, 0x100004a5, 4) = copy((ram, 0x98dcf8, 4)) | (unique, 0x100004a5, 4) | (ram, 0x98dcf8, 4) | inferred |
| 67 | 0x7a6ad8 | (unique, 0x1000050d, 1) = copy((unique, 0x10000536, 1)) | (unique, 0x1000050d, 1) | (unique, 0x10000536, 1) | inferred |
| 68 | 0x7a6ad8 | (unique, 0x10000536, 1) = cast((unique, 0x10000153, 1)) | (unique, 0x10000536, 1) | (unique, 0x10000153, 1) | inferred |
| 69 | 0x7a6adc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 70 | 0x7a6adc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x7a6adc | (unique, 0x1000024c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a6adc | (unique, 0x10000254, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7a6adc | (unique, 0x100003db, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a6adc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 75 | 0x7a6ae0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 76 | 0x7a6ae0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x7a6ae0 | (unique, 0x10000264, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7a6ae0 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7a6ae0 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7a6ae0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7a6ae4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x7a6ae4 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7a6ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7a6ae8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x7a6ae8 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7a6ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7a6aec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x7a6aec | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7a6af0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 90 | 0x7a6af4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x7a6af4 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x7a6af8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 93 | 0x7a6af8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x7a6afc | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 95 | 0x7a6b00 | if ((register, 0x101, 1)) goto (ram, 0x7a6b7c, 1) |  | (ram, 0x7a6b7c, 1), (register, 0x101, 1) | inferred |
| 96 | 0x7a6b08 | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 97 | 0x7a6b0c | (register, 0x5020, 4) = int2float((register, 0x4028, 4)) | (register, 0x5020, 4) | (register, 0x4028, 4) | inferred |
| 98 | 0x7a6b10 | (register, 0x5180, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x7a6b18 | (register, 0x108, 1) = int_equal((stack, 0x8, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (stack, 0x8, 2), (const, 0x1, 2) | inferred |
| 100 | 0x7a6b1c | if ((register, 0x108, 1)) goto (ram, 0x7a6b60, 1) |  | (ram, 0x7a6b60, 1), (register, 0x108, 1) | inferred |
| 101 | 0x7a6b1c | (unique, 0x10000532, 1) = copy((unique, 0x10000153, 1)) | (unique, 0x10000532, 1) | (unique, 0x10000153, 1) | inferred |
| 102 | 0x7a6b34 | (unique, 0x10000537, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (ram, 0x98dcfc, 4)) | (unique, 0x10000537, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (ram, 0x98dcfc, 4) | inferred |
| 103 | 0x7a6b34 | (register, 0x51c0, 4) = cast((unique, 0x10000537, 4)) | (register, 0x51c0, 4) | (unique, 0x10000537, 4) | inferred |
| 104 | 0x7a6b3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 105 | 0x7a6b3c | (ram, 0xdb323a, 1) = indirect((ram, 0xdb323a, 1), (const, 0x16d, 4)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (const, 0x16d, 4) | inferred |
| 106 | 0x7a6b3c | (ram, 0xdb323c, 1) = indirect((ram, 0xdb323c, 1), (const, 0x16d, 4)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (const, 0x16d, 4) | inferred |
| 107 | 0x7a6b3c | (ram, 0xdb3240, 1) = indirect((ram, 0xdb3240, 1), (const, 0x16d, 4)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (const, 0x16d, 4) | inferred |
| 108 | 0x7a6b3c | (ram, 0x98dcf8, 4) = indirect((ram, 0x98dcf8, 4), (const, 0x16d, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (const, 0x16d, 4) | inferred |
| 109 | 0x7a6b3c | (ram, 0x98dcfc, 4) = indirect((ram, 0x98dcfc, 4), (const, 0x16d, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (const, 0x16d, 4) | inferred |
| 110 | 0x7a6b3c | (ram, 0x98dd04, 4) = indirect((ram, 0x98dd04, 4), (const, 0x16d, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (const, 0x16d, 4) | inferred |
| 111 | 0x7a6b3c | (ram, 0x98dd08, 4) = indirect((ram, 0x98dd08, 4), (const, 0x16d, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (const, 0x16d, 4) | inferred |
| 112 | 0x7a6b3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 113 | 0x7a6b3c | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x16d, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x16d, 4) | inferred |
| 114 | 0x7a6b48 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 115 | 0x7a6b50 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 116 | 0x7a6b54 | (register, 0x5020, 4) = float_add((unique, 0x100004a5, 4), (unique, 0x100004a5, 4)) | (register, 0x5020, 4) | (unique, 0x100004a5, 4), (unique, 0x100004a5, 4) | inferred |
| 117 | 0x7a6b58 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x7a6b58 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100004a5, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x100004a5, 4) | inferred |
| 119 | 0x7a6b5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 120 | 0x7a6b5c | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x7a6b5c | (unique, 0x10000533, 1) = copy((ram, 0xdb3240, 1)) | (unique, 0x10000533, 1) | (ram, 0xdb3240, 1) | inferred |
| 122 | 0x7a6b60 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 123 | 0x7a6b60 | if ((unique, 0x31500, 1)) goto (ram, 0x7a6b84, 1) |  | (ram, 0x7a6b84, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x7a6b60 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 125 | 0x7a6b60 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | inferred |
| 126 | 0x7a6b60 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | inferred |
| 127 | 0x7a6b60 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | inferred |
| 128 | 0x7a6b60 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | inferred |
| 129 | 0x7a6b60 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | inferred |
| 130 | 0x7a6b60 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 131 | 0x7a6b60 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | inferred |
| 132 | 0x7a6b60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 133 | 0x7a6b60 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 134 | 0x7a6b60 | (register, 0x4040, 1) = phi((unique, 0x10000532, 1), (unique, 0x10000533, 1)) | (register, 0x4040, 1) | (unique, 0x10000532, 1), (unique, 0x10000533, 1) | inferred |
| 135 | 0x7a6b60 | (unique, 0x100004c9, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004c9, 4) | (register, 0x5180, 4) | inferred |
| 136 | 0x7a6b64 | (register, 0x5180, 4) = phi((unique, 0x100004c9, 4), (unique, 0x100004cd, 4)) | (register, 0x5180, 4) | (unique, 0x100004c9, 4), (unique, 0x100004cd, 4) | inferred |
| 137 | 0x7a6b64 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | inferred |
| 138 | 0x7a6b64 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | inferred |
| 139 | 0x7a6b64 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | inferred |
| 140 | 0x7a6b64 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | inferred |
| 141 | 0x7a6b64 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | inferred |
| 142 | 0x7a6b64 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 143 | 0x7a6b64 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | inferred |
| 144 | 0x7a6b64 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 145 | 0x7a6b64 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 146 | 0x7a6b64 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x10000153, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x10000153, 1) | inferred |
| 147 | 0x7a6b68 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5180, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 148 | 0x7a6b68 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6bf4, 1) |  | (ram, 0x7a6bf4, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x7a6b70 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5140, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 150 | 0x7a6b70 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6c00, 1) |  | (ram, 0x7a6c00, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x7a6b70 | (unique, 0x100004b9, 4) = copy((register, 0x5140, 4)) | (unique, 0x100004b9, 4) | (register, 0x5140, 4) | inferred |
| 152 | 0x7a6b70 | (unique, 0x100004bd, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004bd, 4) | (register, 0x5180, 4) | inferred |
| 153 | 0x7a6b7c | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x7a6b80 | if ((unique, 0x100004a1, 1)) goto (ram, 0x7a6b64, 1) |  | (ram, 0x7a6b64, 1), (unique, 0x100004a1, 1) | inferred |
| 155 | 0x7a6b80 | (unique, 0x100004a1, 1) = bool_or((unique, 0x100004a2, 1), (unique, 0x100004a3, 1)) | (unique, 0x100004a1, 1) | (unique, 0x100004a2, 1), (unique, 0x100004a3, 1) | inferred |
| 156 | 0x7a6b80 | (unique, 0x100004a2, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100004a2, 1) | (register, 0x101, 1) | inferred |
| 157 | 0x7a6b80 | (unique, 0x100004a3, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100004a3, 1) | (register, 0x101, 1) | inferred |
| 158 | 0x7a6b80 | (unique, 0x100004cd, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004cd, 4) | (register, 0x5180, 4) | inferred |
| 159 | 0x7a6b84 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 160 | 0x7a6b84 | (register, 0x101, 1) = float_notequal((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 161 | 0x7a6b84 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | inferred |
| 162 | 0x7a6b84 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | inferred |
| 163 | 0x7a6b84 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | inferred |
| 164 | 0x7a6b84 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | inferred |
| 165 | 0x7a6b84 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | inferred |
| 166 | 0x7a6b84 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 167 | 0x7a6b84 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | inferred |
| 168 | 0x7a6b84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 169 | 0x7a6b84 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 170 | 0x7a6b84 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x10000153, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x10000153, 1) | inferred |
| 171 | 0x7a6b88 | if ((register, 0x101, 1)) goto (ram, 0x7a6c08, 1) |  | (ram, 0x7a6c08, 1), (register, 0x101, 1) | inferred |
| 172 | 0x7a6b90 | (register, 0x5000, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 173 | 0x7a6b94 | (register, 0x5020, 4) = int2float((register, 0x4028, 4)) | (register, 0x5020, 4) | (register, 0x4028, 4) | inferred |
| 174 | 0x7a6b98 | (unique, 0x31300, 1) = int_equal((ram, 0xdb323c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdb323c, 1), (const, 0x0, 1) | inferred |
| 175 | 0x7a6b98 | if ((unique, 0x31300, 1)) goto (ram, 0x7a6c7c, 1) |  | (ram, 0x7a6c7c, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x7a6b9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x7a6b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 178 | 0x7a6ba8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 179 | 0x7a6bac | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3c23d70a, 4) | inferred |
| 180 | 0x7a6bb0 | if ((register, 0x100, 1)) goto (ram, 0x7a6c7c, 1) |  | (ram, 0x7a6c7c, 1), (register, 0x100, 1) | inferred |
| 181 | 0x7a6bb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x7a6bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 183 | 0x7a6bb8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 184 | 0x7a6bbc | if ((register, 0x108, 1)) goto (ram, 0x7a6c14, 1) |  | (ram, 0x7a6c14, 1), (register, 0x108, 1) | inferred |
| 185 | 0x7a6bc8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x7a6bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 187 | 0x7a6bdc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x7a6bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 189 | 0x7a6be4 | (register, 0x5040, 4) = float_mult((ram, 0xda6848, 4), (const, 0x3f19999a, 4)) | (register, 0x5040, 4) | (ram, 0xda6848, 4), (const, 0x3f19999a, 4) | inferred |
| 190 | 0x7a6be8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x43480000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x43480000, 4) | inferred |
| 191 | 0x7a6bec | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 192 | 0x7a6bf0 | branch((ram, 0x7a6c7c, 1)) |  | (ram, 0x7a6c7c, 1) | inferred |
| 193 | 0x7a6bf4 | (register, 0x5000, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 194 | 0x7a6bf8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 195 | 0x7a6bfc | if ((register, 0x100, 1)) goto (ram, 0x7a6cd8, 1) |  | (ram, 0x7a6cd8, 1), (register, 0x100, 1) | inferred |
| 196 | 0x7a6bfc | (unique, 0x100004ad, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004ad, 4) | (register, 0x5000, 4) | inferred |
| 197 | 0x7a6bfc | (unique, 0x100004c1, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004c1, 4) | (register, 0x5180, 4) | inferred |
| 198 | 0x7a6bfc | (unique, 0x100004d9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004d9, 4) | (register, 0x5000, 4) | inferred |
| 199 | 0x7a6c00 | (register, 0x5180, 4) = phi((unique, 0x100004bd, 4), (unique, 0x100004c1, 4), (unique, 0x100004c5, 4)) | (register, 0x5180, 4) | (unique, 0x100004bd, 4), (unique, 0x100004c1, 4), (unique, 0x100004... | inferred |
| 200 | 0x7a6c00 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 201 | 0x7a6c00 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | inferred |
| 202 | 0x7a6c00 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | inferred |
| 203 | 0x7a6c00 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | inferred |
| 204 | 0x7a6c00 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | inferred |
| 205 | 0x7a6c00 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | inferred |
| 206 | 0x7a6c00 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 207 | 0x7a6c00 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | inferred |
| 208 | 0x7a6c00 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 209 | 0x7a6c00 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 210 | 0x7a6c00 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 211 | 0x7a6c04 | branch((ram, 0x7a6cd8, 1)) |  | (ram, 0x7a6cd8, 1) | inferred |
| 212 | 0x7a6c04 | (unique, 0x100004a9, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004a9, 4) | (register, 0x5180, 4) | inferred |
| 213 | 0x7a6c04 | (unique, 0x100004d5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100004d5, 4) | (register, 0x5100, 4) | inferred |
| 214 | 0x7a6c08 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x7a6c10 | branch((ram, 0x7a6cd8, 1)) |  | (ram, 0x7a6cd8, 1) | inferred |
| 216 | 0x7a6c10 | (unique, 0x100004b5, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004b5, 4) | (register, 0x5180, 4) | inferred |
| 217 | 0x7a6c14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x7a6c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 219 | 0x7a6c18 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x7a6c1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 221 | 0x7a6c20 | if ((register, 0x108, 1)) goto (ram, 0x7a6c7c, 1) |  | (ram, 0x7a6c7c, 1), (register, 0x108, 1) | inferred |
| 222 | 0x7a6c24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x7a6c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 224 | 0x7a6c30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x7a6c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 226 | 0x7a6c34 | (register, 0x100, 1) = float_lessequal((const, 0x43fa0000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x43fa0000, 4), (register, 0x5040, 4) | inferred |
| 227 | 0x7a6c38 | if ((register, 0x100, 1)) goto (ram, 0x7a6c54, 1) |  | (ram, 0x7a6c54, 1), (register, 0x100, 1) | inferred |
| 228 | 0x7a6c48 | (register, 0x5080, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5080, 4) | (const, 0x3dcccccd, 4) | inferred |
| 229 | 0x7a6c50 | branch((ram, 0x7a6c74, 1)) |  | (ram, 0x7a6c74, 1) | inferred |
| 230 | 0x7a6c58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x7a6c58 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7a6c58 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7a6c58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000040b, 8), (const, 0x32, 8) | inferred |
| 234 | 0x7a6c60 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 235 | 0x7a6c68 | if ((register, 0x108, 1)) goto (ram, 0x7a6c78, 1) |  | (ram, 0x7a6c78, 1), (register, 0x108, 1) | inferred |
| 236 | 0x7a6c68 | (unique, 0x100004e5, 4) = copy((ram, 0xda6848, 4)) | (unique, 0x100004e5, 4) | (ram, 0xda6848, 4) | inferred |
| 237 | 0x7a6c70 | (register, 0x5080, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5080, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 238 | 0x7a6c74 | (register, 0x5060, 4) = float_mult((ram, 0xda6848, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (ram, 0xda6848, 4), (register, 0x5080, 4) | inferred |
| 239 | 0x7a6c74 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 240 | 0x7a6c74 | (unique, 0x100004e1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100004e1, 4) | (register, 0x5060, 4) | inferred |
| 241 | 0x7a6c78 | (register, 0x5120, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 242 | 0x7a6c78 | (register, 0x5060, 4) = phi((unique, 0x100004e1, 4), (unique, 0x100004e5, 4)) | (register, 0x5060, 4) | (unique, 0x100004e1, 4), (unique, 0x100004e5, 4) | inferred |
| 243 | 0x7a6c7c | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5120, 4)... | inferred |
| 244 | 0x7a6c80 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x7a6c84 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 246 | 0x7a6c84 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6ca8, 1) |  | (ram, 0x7a6ca8, 1), (unique, 0x2b00, 1) | inferred |
| 247 | 0x7a6c90 | (register, 0x5040, 4) = float_abs((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 248 | 0x7a6c98 | (unique, 0x2b00, 1) = float_less((const, 0x3ba3d70a, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3ba3d70a, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x7a6c98 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6cd0, 1) |  | (ram, 0x7a6cd0, 1), (unique, 0x2b00, 1) | inferred |
| 250 | 0x7a6ca0 | *((stack, 0x0, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (const, 0x3, 4) | exact |
| 251 | 0x7a6ca0 | (ram, 0xdb323a, 1) = indirect((ram, 0xdb323a, 1), (const, 0x5a0, 4)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (const, 0x5a0, 4) | inferred |
| 252 | 0x7a6ca0 | (ram, 0xdb323c, 1) = indirect((ram, 0xdb323c, 1), (const, 0x5a0, 4)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (const, 0x5a0, 4) | inferred |
| 253 | 0x7a6ca0 | (ram, 0xdb3240, 1) = indirect((ram, 0xdb3240, 1), (const, 0x5a0, 4)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (const, 0x5a0, 4) | inferred |
| 254 | 0x7a6ca0 | (ram, 0x98dcf8, 4) = indirect((ram, 0x98dcf8, 4), (const, 0x5a0, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (const, 0x5a0, 4) | inferred |
| 255 | 0x7a6ca0 | (ram, 0x98dcfc, 4) = indirect((ram, 0x98dcfc, 4), (const, 0x5a0, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (const, 0x5a0, 4) | inferred |
| 256 | 0x7a6ca0 | (ram, 0x98dd04, 4) = indirect((ram, 0x98dd04, 4), (const, 0x5a0, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (const, 0x5a0, 4) | inferred |
| 257 | 0x7a6ca0 | (ram, 0x98dd08, 4) = indirect((ram, 0x98dd08, 4), (const, 0x5a0, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (const, 0x5a0, 4) | inferred |
| 258 | 0x7a6ca0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a0, 4) | inferred |
| 259 | 0x7a6ca0 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x5a0, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x5a0, 4) | inferred |
| 260 | 0x7a6ca4 | branch((ram, 0x7a6cd0, 1)) |  | (ram, 0x7a6cd0, 1) | inferred |
| 261 | 0x7a6cac | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x7a6cac | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6cc4, 1) |  | (ram, 0x7a6cc4, 1), (unique, 0x2b00, 1) | inferred |
| 263 | 0x7a6cb4 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x7a6cb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6cd0, 1) |  | (ram, 0x7a6cd0, 1), (unique, 0x2b00, 1) | inferred |
| 265 | 0x7a6cb4 | (unique, 0x100004d1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100004d1, 4) | (register, 0x5120, 4) | inferred |
| 266 | 0x7a6cc4 | (register, 0x5100, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4) | inferred |
| 267 | 0x7a6cc8 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x7a6ccc | if ((register, 0x100, 1)) goto (ram, 0x7a6c00, 1) |  | (ram, 0x7a6c00, 1), (register, 0x100, 1) | inferred |
| 269 | 0x7a6ccc | (unique, 0x100004c5, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004c5, 4) | (register, 0x5180, 4) | inferred |
| 270 | 0x7a6cd0 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0... | inferred |
| 271 | 0x7a6cd0 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0... | inferred |
| 272 | 0x7a6cd0 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0... | inferred |
| 273 | 0x7a6cd0 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0... | inferred |
| 274 | 0x7a6cd0 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0... | inferred |
| 275 | 0x7a6cd0 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0... | inferred |
| 276 | 0x7a6cd0 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0... | inferred |
| 277 | 0x7a6cd0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 278 | 0x7a6cd0 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 279 | 0x7a6cd4 | (unique, 0x100004b1, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004b1, 4) | (register, 0x5180, 4) | inferred |
| 280 | 0x7a6cd4 | (unique, 0x100004dd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004dd, 4) | (register, 0x5020, 4) | inferred |
| 281 | 0x7a6cd8 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 282 | 0x7a6cd8 | (register, 0x5000, 4) = phi((unique, 0x100004a9, 4), (unique, 0x100004ad, 4), (unique, 0x100004b1, 4), (unique, 0x100004b5, 4), (unique, 0x100004b9, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (unique, 0x100004a9, 4), (unique, 0x100004ad, 4), (unique, 0x100004... | inferred |
| 283 | 0x7a6cd8 | (register, 0x5100, 4) = phi((unique, 0x100004d5, 4), (unique, 0x100004d9, 4), (unique, 0x100004dd, 4), (register, 0x5100, 4), (register, 0x5000, 4), (unique, 0x100004d1, 4)) | (register, 0x5100, 4) | (unique, 0x100004d5, 4), (unique, 0x100004d9, 4), (unique, 0x100004... | inferred |
| 284 | 0x7a6cd8 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0xdb323a, 1), (ram, 0... | inferred |
| 285 | 0x7a6cd8 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0xdb323c, 1), (ram, 0... | inferred |
| 286 | 0x7a6cd8 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0xdb3240, 1), (ram, 0... | inferred |
| 287 | 0x7a6cd8 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4), (ram, 0... | inferred |
| 288 | 0x7a6cd8 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4), (ram, 0... | inferred |
| 289 | 0x7a6cd8 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0x98dd04, 4), (ram, 0... | inferred |
| 290 | 0x7a6cd8 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0x98dd08, 4), (ram, 0... | inferred |
| 291 | 0x7a6cd8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 292 | 0x7a6cd8 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0xda6848, 4), (ram, 0... | inferred |
| 293 | 0x7a6cd8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 294 | 0x7a6cdc | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 295 | 0x7a6ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x7a6ce0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x7a6ce8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x7a6ce8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6db4, 1) |  | (ram, 0x7a6db4, 1), (unique, 0x2b00, 1) | inferred |
| 299 | 0x7a6cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 300 | 0x7a6cf0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 301 | 0x7a6cf4 | if ((register, 0x108, 1)) goto (ram, 0x7a6d4c, 1) |  | (ram, 0x7a6d4c, 1), (register, 0x108, 1) | inferred |
| 302 | 0x7a6d10 | (unique, 0x2b00, 1) = float_less((const, 0x3e19999a, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x3e19999a, 4), (register, 0x5160, 4) | inferred |
| 303 | 0x7a6d10 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6d28, 1) |  | (ram, 0x7a6d28, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x7a6d10 | (unique, 0x100004e9, 4) = copy((ram, 0x98dd04, 4)) | (unique, 0x100004e9, 4) | (ram, 0x98dd04, 4) | inferred |
| 305 | 0x7a6d14 | (unique, 0x59b00, 1) = int_or((register, 0x4030, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (register, 0x4030, 1), (const, 0x2, 1) | inferred |
| 306 | 0x7a6d1c | (register, 0x108, 1) = int_equal((unique, 0x1000053b, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x1000053b, 1), (const, 0x2, 1) | inferred |
| 307 | 0x7a6d1c | (unique, 0x1000053b, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x1000053b, 1) | (unique, 0x59b00, 1) | inferred |
| 308 | 0x7a6d20 | if ((register, 0x108, 1)) goto (ram, 0x7a6d28, 1) |  | (ram, 0x7a6d28, 1), (register, 0x108, 1) | inferred |
| 309 | 0x7a6d24 | (register, 0x5040, 4) = float_add((ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (register, 0x5040, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 310 | 0x7a6d28 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 311 | 0x7a6d28 | if ((unique, 0x31500, 1)) goto (ram, 0x7a6d44, 1) |  | (ram, 0x7a6d44, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x7a6d28 | (register, 0x5040, 4) = phi((unique, 0x100004e9, 4), (unique, 0x100004e9, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100004e9, 4), (unique, 0x100004e9, 4), (register, 0x5040... | inferred |
| 313 | 0x7a6d2c | (register, 0x5060, 4) = float_abs((register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4) | inferred |
| 314 | 0x7a6d30 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 315 | 0x7a6d38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x7a6d38 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6d44, 1) |  | (ram, 0x7a6d44, 1), (unique, 0x2b00, 1) | inferred |
| 317 | 0x7a6d3c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 318 | 0x7a6d40 | branch((ram, 0x7a6d48, 1)) |  | (ram, 0x7a6d48, 1) | inferred |
| 319 | 0x7a6d44 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 320 | 0x7a6d48 | *((stack, 0x0, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 4) | exact |
| 321 | 0x7a6d48 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 322 | 0x7a6d48 | (ram, 0xdb323a, 1) = indirect((ram, 0xdb323a, 1), (const, 0x22f, 4)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (const, 0x22f, 4) | inferred |
| 323 | 0x7a6d48 | (ram, 0xdb323c, 1) = indirect((ram, 0xdb323c, 1), (const, 0x22f, 4)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (const, 0x22f, 4) | inferred |
| 324 | 0x7a6d48 | (ram, 0xdb3240, 1) = indirect((ram, 0xdb3240, 1), (const, 0x22f, 4)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (const, 0x22f, 4) | inferred |
| 325 | 0x7a6d48 | (ram, 0x98dcf8, 4) = indirect((ram, 0x98dcf8, 4), (const, 0x22f, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (const, 0x22f, 4) | inferred |
| 326 | 0x7a6d48 | (ram, 0x98dcfc, 4) = indirect((ram, 0x98dcfc, 4), (const, 0x22f, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (const, 0x22f, 4) | inferred |
| 327 | 0x7a6d48 | (ram, 0x98dd04, 4) = indirect((ram, 0x98dd04, 4), (const, 0x22f, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (const, 0x22f, 4) | inferred |
| 328 | 0x7a6d48 | (ram, 0x98dd08, 4) = indirect((ram, 0x98dd08, 4), (const, 0x22f, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (const, 0x22f, 4) | inferred |
| 329 | 0x7a6d48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22f, 4) | inferred |
| 330 | 0x7a6d48 | (ram, 0xda6848, 4) = indirect((ram, 0xda6848, 4), (const, 0x22f, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (const, 0x22f, 4) | inferred |
| 331 | 0x7a6d4c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 332 | 0x7a6d4c | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | inferred |
| 333 | 0x7a6d4c | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | inferred |
| 334 | 0x7a6d4c | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | inferred |
| 335 | 0x7a6d4c | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | inferred |
| 336 | 0x7a6d4c | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | inferred |
| 337 | 0x7a6d4c | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 338 | 0x7a6d4c | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | inferred |
| 339 | 0x7a6d4c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 340 | 0x7a6d4c | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 341 | 0x7a6d54 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000155, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000155, 1), (const, 0x0, 1) | inferred |
| 342 | 0x7a6d54 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6d60, 1) |  | (ram, 0x7a6d60, 1), (unique, 0x30c00, 1) | inferred |
| 343 | 0x7a6d54 | (unique, 0x10000155, 1) = int_and((ram, 0xdb323a, 1), (const, 0x1, 1)) | (unique, 0x10000155, 1) | (ram, 0xdb323a, 1), (const, 0x1, 1) | inferred |
| 344 | 0x7a6d58 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 345 | 0x7a6d5c | branch((ram, 0x7a6da0, 1)) |  | (ram, 0x7a6da0, 1) | inferred |
| 346 | 0x7a6d60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x7a6d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 348 | 0x7a6d64 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 349 | 0x7a6d68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x7a6d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0xa4, 8) | inferred |
| 351 | 0x7a6d6c | if ((register, 0x108, 1)) goto (ram, 0x7a6da0, 1) |  | (ram, 0x7a6da0, 1), (register, 0x108, 1) | inferred |
| 352 | 0x7a6d70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x7a6d70 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7a6d70 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7a6d70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0x5a, 8) | inferred |
| 356 | 0x7a6d74 | (unique, 0x10000156, 1) = int_right((unique, 0x1000053c, 1), (const, 0x3, 4)) | (unique, 0x10000156, 1) | (unique, 0x1000053c, 1), (const, 0x3, 4) | inferred |
| 357 | 0x7a6d74 | (unique, 0x1000053c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000053c, 1) | (unique, 0x4a100, 1) | inferred |
| 358 | 0x7a6d78 | (unique, 0x59b00, 1) = int_or((unique, 0x10000156, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000156, 1), (const, 0x8, 1) | inferred |
| 359 | 0x7a6d7c | (register, 0x108, 1) = int_equal((unique, 0x1000053d, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x1000053d, 1), (const, 0x8, 1) | inferred |
| 360 | 0x7a6d7c | (unique, 0x1000053d, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x1000053d, 1) | (unique, 0x59b00, 1) | inferred |
| 361 | 0x7a6d80 | if ((register, 0x108, 1)) goto (ram, 0x7a6da0, 1) |  | (ram, 0x7a6da0, 1), (register, 0x108, 1) | inferred |
| 362 | 0x7a6d88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x7a6d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 364 | 0x7a6d90 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 365 | 0x7a6d98 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (ram, 0x98dd08, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0x98dd08, 4) | inferred |
| 366 | 0x7a6d9c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 367 | 0x7a6d9c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 368 | 0x7a6da0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 369 | 0x7a6da0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 370 | 0x7a6da4 | (register, 0x5020, 4) = float_div((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 371 | 0x7a6da8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 372 | 0x7a6dac | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x7a6db0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 374 | 0x7a6db4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 375 | 0x7a6db4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 376 | 0x7a6db4 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 377 | 0x7a6db4 | (ram, 0xdb323a, 1) = phi((ram, 0xdb323a, 1), (ram, 0xdb323a, 1)) | (ram, 0xdb323a, 1) | (ram, 0xdb323a, 1), (ram, 0xdb323a, 1) | inferred |
| 378 | 0x7a6db4 | (ram, 0xdb323c, 1) = phi((ram, 0xdb323c, 1), (ram, 0xdb323c, 1)) | (ram, 0xdb323c, 1) | (ram, 0xdb323c, 1), (ram, 0xdb323c, 1) | inferred |
| 379 | 0x7a6db4 | (ram, 0xdb3240, 1) = phi((ram, 0xdb3240, 1), (ram, 0xdb3240, 1)) | (ram, 0xdb3240, 1) | (ram, 0xdb3240, 1), (ram, 0xdb3240, 1) | inferred |
| 380 | 0x7a6db4 | (ram, 0x98dcf8, 4) = phi((ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4)) | (ram, 0x98dcf8, 4) | (ram, 0x98dcf8, 4), (ram, 0x98dcf8, 4) | inferred |
| 381 | 0x7a6db4 | (ram, 0x98dcfc, 4) = phi((ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4)) | (ram, 0x98dcfc, 4) | (ram, 0x98dcfc, 4), (ram, 0x98dcfc, 4) | inferred |
| 382 | 0x7a6db4 | (ram, 0x98dd04, 4) = phi((ram, 0x98dd04, 4), (ram, 0x98dd04, 4)) | (ram, 0x98dd04, 4) | (ram, 0x98dd04, 4), (ram, 0x98dd04, 4) | inferred |
| 383 | 0x7a6db4 | (ram, 0x98dd08, 4) = phi((ram, 0x98dd08, 4), (ram, 0x98dd08, 4)) | (ram, 0x98dd08, 4) | (ram, 0x98dd08, 4), (ram, 0x98dd08, 4) | inferred |
| 384 | 0x7a6db4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 385 | 0x7a6db4 | (ram, 0xda6848, 4) = phi((ram, 0xda6848, 4), (ram, 0xda6848, 4)) | (ram, 0xda6848, 4) | (ram, 0xda6848, 4), (ram, 0xda6848, 4) | inferred |
| 386 | 0x7a6dbc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 387 | 0x7a6dbc | if ((register, 0x101, 1)) goto (ram, 0x7a6dc0, 1) |  | (ram, 0x7a6dc0, 1), (register, 0x101, 1) | inferred |
| 388 | 0x7a6dbc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x7a6dbc | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 390 | 0x7a6dbc | if ((unique, 0x100001bb, 1)) goto (ram, 0x7a6dc0, 1) |  | (ram, 0x7a6dc0, 1), (unique, 0x100001bb, 1) | inferred |
| 391 | 0x7a6dbc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 392 | 0x7a6dbc | (unique, 0x100001bb, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001bb, 1) | (unique, 0x1b500, 1) | inferred |
| 393 | 0x7a6dc0 | if ((register, 0x101, 1)) goto (ram, 0x7a6f74, 1) |  | (ram, 0x7a6f74, 1), (register, 0x101, 1) | inferred |
| 394 | 0x7a6dc0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 395 | 0x7a6dc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x7a6dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 397 | 0x7a6dc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000042b, 8) | exact |
| 398 | 0x7a6dc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 399 | 0x7a6dc8 | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 400 | 0x7a6dc8 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x7a6dc8 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 402 | 0x7a6dc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000031c, 8), (const, 0x4, 8) | inferred |
| 403 | 0x7a6dcc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x7a6dcc | (unique, 0x1000032c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7a6dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8), (const, 0x8, 8) | inferred |
| 406 | 0x7a6dd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 407 | 0x7a6dd0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 408 | 0x7a6dd0 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7a6dd0 | (unique, 0x10000344, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7a6dd0 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7a6dd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000344, 8), (const, 0x4, 8) | inferred |
| 412 | 0x7a6dd4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x7a6dd4 | (unique, 0x10000354, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7a6dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 415 | 0x7a6dd8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 416 | 0x7a6dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc4, 8) | inferred |
| 417 | 0x7a6ddc | (register, 0x5200, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 418 | 0x7a6de0 | (register, 0x5220, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 419 | 0x7a6de4 | (register, 0x5240, 4) = float_mult((register, 0x5100, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 420 | 0x7a6de8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 421 | 0x7a6de8 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 422 | 0x7a6dec | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x7a6dec | (register, 0x5120, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x7a6df4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 425 | 0x7a6df4 | (register, 0x5140, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x7a6df8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 427 | 0x7a6df8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6e20, 1) |  | (ram, 0x7a6e20, 1), (unique, 0x2b00, 1) | inferred |
| 428 | 0x7a6e00 | (unique, 0x31500, 1) = int_equal((ram, 0xdb323c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdb323c, 1), (const, 0x0, 1) | inferred |
| 429 | 0x7a6e00 | if ((unique, 0x31500, 1)) goto (ram, 0x7a6e34, 1) |  | (ram, 0x7a6e34, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x7a6e04 | (unique, 0x1000015f, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000016b, 4)) | (unique, 0x1000015f, 4) | (register, 0x5040, 4), (unique, 0x1000016b, 4) | inferred |
| 431 | 0x7a6e08 | (unique, 0x10000163, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000016b, 4)) | (unique, 0x10000163, 4) | (register, 0x5060, 4), (unique, 0x1000016b, 4) | inferred |
| 432 | 0x7a6e0c | (unique, 0x10000167, 4) = float_mult((register, 0x5080, 4), (unique, 0x1000016b, 4)) | (unique, 0x10000167, 4) | (register, 0x5080, 4), (unique, 0x1000016b, 4) | inferred |
| 433 | 0x7a6e10 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000015f, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000015f, 4), (register, 0x5100, 4) | inferred |
| 434 | 0x7a6e10 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 435 | 0x7a6e14 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000163, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000163, 4), (register, 0x5100, 4) | inferred |
| 436 | 0x7a6e14 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 437 | 0x7a6e18 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000167, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000167, 4), (register, 0x5100, 4) | inferred |
| 438 | 0x7a6e18 | (register, 0x5060, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 439 | 0x7a6e24 | (unique, 0x100001ca, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ca, 1) | (const, 0x0, 1) | inferred |
| 440 | 0x7a6e30 | branch((ram, 0x7a6e5c, 1)) |  | (ram, 0x7a6e5c, 1) | inferred |
| 441 | 0x7a6e30 | (unique, 0x100004f5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004f5, 4) | (register, 0x5020, 4) | inferred |
| 442 | 0x7a6e30 | (unique, 0x100004fd, 4) = copy((register, 0x5120, 4)) | (unique, 0x100004fd, 4) | (register, 0x5120, 4) | inferred |
| 443 | 0x7a6e30 | (unique, 0x10000505, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000505, 4) | (register, 0x5140, 4) | inferred |
| 444 | 0x7a6e34 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 445 | 0x7a6e34 | if ((unique, 0x31500, 1)) goto (ram, 0x7a6e24, 1) |  | (ram, 0x7a6e24, 1), (unique, 0x31500, 1) | inferred |
| 446 | 0x7a6e3c | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 447 | 0x7a6e58 | (unique, 0x1000016b, 4) = phi((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x1000016b, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 448 | 0x7a6e58 | (unique, 0x100001cb, 1) = copy((const, 0x1, 1)) | (unique, 0x100001cb, 1) | (const, 0x1, 1) | inferred |
| 449 | 0x7a6e58 | (unique, 0x100004f1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004f1, 4) | (register, 0x5000, 4) | inferred |
| 450 | 0x7a6e58 | (unique, 0x100004f9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004f9, 4) | (register, 0x5040, 4) | inferred |
| 451 | 0x7a6e58 | (unique, 0x10000501, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000501, 4) | (register, 0x5060, 4) | inferred |
| 452 | 0x7a6e5c | (register, 0x5080, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 453 | 0x7a6e5c | (register, 0x5000, 4) = phi((unique, 0x100004f1, 4), (unique, 0x100004f5, 4)) | (register, 0x5000, 4) | (unique, 0x100004f1, 4), (unique, 0x100004f5, 4) | inferred |
| 454 | 0x7a6e5c | (register, 0x5040, 4) = phi((unique, 0x100004f9, 4), (unique, 0x100004fd, 4)) | (register, 0x5040, 4) | (unique, 0x100004f9, 4), (unique, 0x100004fd, 4) | inferred |
| 455 | 0x7a6e5c | (register, 0x5060, 4) = phi((unique, 0x10000501, 4), (unique, 0x10000505, 4)) | (register, 0x5060, 4) | (unique, 0x10000501, 4), (unique, 0x10000505, 4) | inferred |
| 456 | 0x7a6e5c | (unique, 0x100001c8, 1) = phi((unique, 0x100001cb, 1), (unique, 0x100001ca, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001cb, 1), (unique, 0x100001ca, 1) | inferred |
| 457 | 0x7a6e60 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 458 | 0x7a6e60 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 459 | 0x7a6e64 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 460 | 0x7a6e64 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 461 | 0x7a6e68 | (register, 0x5160, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4) | inferred |
| 462 | 0x7a6e78 | if ((unique, 0x100001c8, 1)) goto (ram, 0x7a6e8c, 1) |  | (ram, 0x7a6e8c, 1), (unique, 0x100001c8, 1) | inferred |
| 463 | 0x7a6e78 | (unique, 0x10000509, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000509, 4) | (register, 0x5160, 4) | inferred |
| 464 | 0x7a6e7c | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 465 | 0x7a6e80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 466 | 0x7a6e80 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 467 | 0x7a6e84 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 468 | 0x7a6e84 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x7a6e88 | (register, 0x5100, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4) | inferred |
| 470 | 0x7a6e8c | (register, 0x5100, 4) = phi((unique, 0x10000509, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000509, 4), (register, 0x5100, 4) | inferred |
| 471 | 0x7a6e90 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 472 | 0x7a6e90 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6eb8, 1) |  | (ram, 0x7a6eb8, 1), (unique, 0x2b00, 1) | inferred |
| 473 | 0x7a6e98 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5160, 4) | inferred |
| 474 | 0x7a6e9c | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 475 | 0x7a6ea0 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 476 | 0x7a6ea4 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5080, 4) | inferred |
| 477 | 0x7a6eb8 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 478 | 0x7a6ebc | if ((unique, 0x100001c8, 1)) goto (ram, 0x7a6eac, 1) |  | (ram, 0x7a6eac, 1), (unique, 0x100001c8, 1) | inferred |
| 479 | 0x7a6ebc | (unique, 0x1000046b, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x1000046b, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 480 | 0x7a6ebc | (unique, 0x1000046f, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x1000046f, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 481 | 0x7a6ebc | (unique, 0x10000473, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x10000473, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 482 | 0x7a6ebc | (unique, 0x10000516, 4) = copy((unique, 0x10000473, 4)) | (unique, 0x10000516, 4) | (unique, 0x10000473, 4) | inferred |
| 483 | 0x7a6ebc | (unique, 0x10000522, 4) = copy((unique, 0x1000046b, 4)) | (unique, 0x10000522, 4) | (unique, 0x1000046b, 4) | inferred |
| 484 | 0x7a6ebc | (unique, 0x1000052e, 4) = copy((unique, 0x1000046f, 4)) | (unique, 0x1000052e, 4) | (unique, 0x1000046f, 4) | inferred |
| 485 | 0x7a6ec4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 486 | 0x7a6ec4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6ee8, 1) |  | (ram, 0x7a6ee8, 1), (unique, 0x2b00, 1) | inferred |
| 487 | 0x7a6ecc | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 488 | 0x7a6ed0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 489 | 0x7a6ed4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 490 | 0x7a6ed8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 491 | 0x7a6ee4 | branch((ram, 0x7a6ef0, 1)) |  | (ram, 0x7a6ef0, 1) | inferred |
| 492 | 0x7a6ee4 | (unique, 0x1000050e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000050e, 4) | (register, 0x5000, 4) | inferred |
| 493 | 0x7a6ee4 | (unique, 0x1000051a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000051a, 4) | (register, 0x5040, 4) | inferred |
| 494 | 0x7a6ee4 | (unique, 0x10000526, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000526, 4) | (register, 0x5020, 4) | inferred |
| 495 | 0x7a6eec | (stack, 0xffffffffffffff50, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x3f800000, 4) | inferred |
| 496 | 0x7a6eec | (unique, 0x10000512, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x10000512, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 497 | 0x7a6eec | (unique, 0x1000051e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000051e, 4) | (register, 0x5040, 4) | inferred |
| 498 | 0x7a6eec | (unique, 0x1000052a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000052a, 4) | (register, 0x5060, 4) | inferred |
| 499 | 0x7a6ef0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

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
| 8 | nWheelDamage | typedef uint16 word | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x7a69dc\n0x7a6a84"]
    BB1["Block 1\n0x7a6a88\n0x7a6aa4"]
    BB2["Block 2\n0x7a6aa8\n0x7a6ab8"]
    BB3["Block 3\n0x7a6abc\n0x7a6ad4"]
    BB4["Block 4\n0x7a6ad8\n0x7a6b00"]
    BB5["Block 5\n0x7a6b7c\n0x7a6b80"]
    BB6["Block 6\n0x7a6b04\n0x7a6b1c"]
    BB7["Block 7\n0x7a6b20\n0x7a6b5c"]
    BB8["Block 8\n0x7a6b60\n0x7a6b60"]
    BB9["Block 9\n0x7a6b84\n0x7a6b88"]
    BB10["Block 10\n0x7a6b8c\n0x7a6b98"]
    BB11["Block 11\n0x7a6b9c\n0x7a6bb0"]
    BB12["Block 12\n0x7a6bb4\n0x7a6bbc"]
    BB13["Block 13\n0x7a6c14\n0x7a6c20"]
    BB14["Block 14\n0x7a6c24\n0x7a6c38"]
    BB15["Block 15\n0x7a6c54\n0x7a6c68"]
    BB16["Block 16\n0x7a6c6c\n0x7a6c70"]
    BB17["Block 17\n0x7a6c3c\n0x7a6c50"]
    BB18["Block 18\n0x7a6c74\n0x7a6c74"]
    BB19["Block 19\n0x7a6c78\n0x7a6c78"]
    BB20["Block 20\n0x7a6bc0\n0x7a6bf0"]
    BB21["Block 21\n0x7a6c7c\n0x7a6c84"]
    BB22["Block 22\n0x7a6c88\n0x7a6c98"]
    BB23["Block 23\n0x7a6c9c\n0x7a6ca4"]
    BB24["Block 24\n0x7a6ca8\n0x7a6cac"]
    BB25["Block 25\n0x7a6cb0\n0x7a6cb4"]
    BB26["Block 26\n0x7a6cc4\n0x7a6ccc"]
    BB27["Block 27\n0x7a6cd0\n0x7a6cd4"]
    BB28["Block 28\n0x7a6c08\n0x7a6c10"]
    BB29["Block 29\n0x7a6b64\n0x7a6b68"]
    BB30["Block 30\n0x7a6bf4\n0x7a6bfc"]
    BB31["Block 31\n0x7a6b6c\n0x7a6b70"]
    BB32["Block 32\n0x7a6c00\n0x7a6c04"]
    BB33["Block 33\n0x7a6cd8\n0x7a6ce8"]
    BB34["Block 34\n0x7a6cec\n0x7a6cf4"]
    BB35["Block 35\n0x7a6cf8\n0x7a6d10"]
    BB36["Block 36\n0x7a6d14\n0x7a6d20"]
    BB37["Block 37\n0x7a6d24\n0x7a6d24"]
    BB38["Block 38\n0x7a6d28\n0x7a6d28"]
    BB39["Block 39\n0x7a6d2c\n0x7a6d38"]
    BB40["Block 40\n0x7a6d44\n0x7a6d44"]
    BB41["Block 41\n0x7a6d3c\n0x7a6d40"]
    BB42["Block 42\n0x7a6d48\n0x7a6d48"]
    BB43["Block 43\n0x7a6d4c\n0x7a6d54"]
    BB44["Block 44\n0x7a6d60\n0x7a6d6c"]
    BB45["Block 45\n0x7a6d70\n0x7a6d80"]
    BB46["Block 46\n0x7a6d84\n0x7a6d9c"]
    BB47["Block 47\n0x7a6d58\n0x7a6d5c"]
    BB48["Block 48\n0x7a6da0\n0x7a6db0"]
    BB49["Block 49\n0x7a6db4\n0x7a6dbc"]
    BB50["Block 50\n0x7a6dbc\n0x7a6dbc"]
    BB51["Block 51\n0x7a6dbc\n0x7a6dbc"]
    BB52["Block 52\n0x7a6dc0\n0x7a6dc0"]
    BB53["Block 53\n0x7a6f74\n0x7a6fa0"]
    BB54["Block 54\n0x7a6dc4\n0x7a6df8"]
    BB55["Block 55\n0x7a6dfc\n0x7a6e00"]
    BB56["Block 56\n0x7a6e34\n0x7a6e34"]
    BB57["Block 57\n0x7a6e24\n0x7a6e30"]
    BB58["Block 58\n0x7a6e38\n0x7a6e54"]
    BB59["Block 59\n0x7a6e58\n0x7a6e58"]
    BB60["Block 60\n0x7a6e5c\n0x7a6e78"]
    BB61["Block 61\n0x7a6e7c\n0x7a6e88"]
    BB62["Block 62\n0x7a6e8c\n0x7a6e90"]
    BB63["Block 63\n0x7a6eb8\n0x7a6ebc"]
    BB64["Block 64\n0x7a6e94\n0x7a6ea8"]
    BB65["Block 65\n0x7a6ebc\n0x7a6ebc"]
    BB66["Block 66\n0x7a6ec0\n0x7a6ec4"]
    BB67["Block 67\n0x7a6ee8\n0x7a6eec"]
    BB68["Block 68\n0x7a6ec8\n0x7a6ee4"]
    BB69["Block 69\n0x7a6ef0\n0x7a6fa0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB29
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB60
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a69dc | 0x7a6a84 | 0 | 2 |
| 1 | 0x7a6a88 | 0x7a6aa4 | 1 | 2 |
| 2 | 0x7a6aa8 | 0x7a6ab8 | 1 | 2 |
| 3 | 0x7a6abc | 0x7a6ad4 | 1 | 1 |
| 4 | 0x7a6ad8 | 0x7a6b00 | 4 | 2 |
| 5 | 0x7a6b7c | 0x7a6b80 | 1 | 2 |
| 6 | 0x7a6b04 | 0x7a6b1c | 1 | 2 |
| 7 | 0x7a6b20 | 0x7a6b5c | 1 | 1 |
| 8 | 0x7a6b60 | 0x7a6b60 | 2 | 2 |
| 9 | 0x7a6b84 | 0x7a6b88 | 2 | 2 |
| 10 | 0x7a6b8c | 0x7a6b98 | 1 | 2 |
| 11 | 0x7a6b9c | 0x7a6bb0 | 1 | 2 |
| 12 | 0x7a6bb4 | 0x7a6bbc | 1 | 2 |
| 13 | 0x7a6c14 | 0x7a6c20 | 1 | 2 |
| 14 | 0x7a6c24 | 0x7a6c38 | 1 | 2 |
| 15 | 0x7a6c54 | 0x7a6c68 | 1 | 2 |
| 16 | 0x7a6c6c | 0x7a6c70 | 1 | 1 |
| 17 | 0x7a6c3c | 0x7a6c50 | 1 | 1 |
| 18 | 0x7a6c74 | 0x7a6c74 | 2 | 1 |
| 19 | 0x7a6c78 | 0x7a6c78 | 2 | 1 |
| 20 | 0x7a6bc0 | 0x7a6bf0 | 1 | 1 |
| 21 | 0x7a6c7c | 0x7a6c84 | 5 | 2 |
| 22 | 0x7a6c88 | 0x7a6c98 | 1 | 2 |
| 23 | 0x7a6c9c | 0x7a6ca4 | 1 | 1 |
| 24 | 0x7a6ca8 | 0x7a6cac | 1 | 2 |
| 25 | 0x7a6cb0 | 0x7a6cb4 | 1 | 2 |
| 26 | 0x7a6cc4 | 0x7a6ccc | 1 | 2 |
| 27 | 0x7a6cd0 | 0x7a6cd4 | 4 | 1 |
| 28 | 0x7a6c08 | 0x7a6c10 | 1 | 1 |
| 29 | 0x7a6b64 | 0x7a6b68 | 2 | 2 |
| 30 | 0x7a6bf4 | 0x7a6bfc | 1 | 2 |
| 31 | 0x7a6b6c | 0x7a6b70 | 1 | 2 |
| 32 | 0x7a6c00 | 0x7a6c04 | 3 | 1 |
| 33 | 0x7a6cd8 | 0x7a6ce8 | 6 | 2 |
| 34 | 0x7a6cec | 0x7a6cf4 | 1 | 2 |
| 35 | 0x7a6cf8 | 0x7a6d10 | 1 | 2 |
| 36 | 0x7a6d14 | 0x7a6d20 | 1 | 2 |
| 37 | 0x7a6d24 | 0x7a6d24 | 1 | 1 |
| 38 | 0x7a6d28 | 0x7a6d28 | 3 | 2 |
| 39 | 0x7a6d2c | 0x7a6d38 | 1 | 2 |
| 40 | 0x7a6d44 | 0x7a6d44 | 2 | 1 |
| 41 | 0x7a6d3c | 0x7a6d40 | 1 | 1 |
| 42 | 0x7a6d48 | 0x7a6d48 | 2 | 1 |
| 43 | 0x7a6d4c | 0x7a6d54 | 2 | 2 |
| 44 | 0x7a6d60 | 0x7a6d6c | 1 | 2 |
| 45 | 0x7a6d70 | 0x7a6d80 | 1 | 2 |
| 46 | 0x7a6d84 | 0x7a6d9c | 1 | 1 |
| 47 | 0x7a6d58 | 0x7a6d5c | 1 | 1 |
| 48 | 0x7a6da0 | 0x7a6db0 | 4 | 1 |
| 49 | 0x7a6db4 | 0x7a6dbc | 2 | 2 |
| 50 | 0x7a6dbc | 0x7a6dbc | 1 | 2 |
| 51 | 0x7a6dbc | 0x7a6dbc | 1 | 1 |
| 52 | 0x7a6dc0 | 0x7a6dc0 | 3 | 2 |
| 53 | 0x7a6f74 | 0x7a6fa0 | 1 | 0 |
| 54 | 0x7a6dc4 | 0x7a6df8 | 1 | 2 |
| 55 | 0x7a6dfc | 0x7a6e00 | 1 | 2 |
| 56 | 0x7a6e34 | 0x7a6e34 | 1 | 2 |
| 57 | 0x7a6e24 | 0x7a6e30 | 2 | 1 |
| 58 | 0x7a6e38 | 0x7a6e54 | 1 | 1 |
| 59 | 0x7a6e58 | 0x7a6e58 | 2 | 1 |
| 60 | 0x7a6e5c | 0x7a6e78 | 2 | 2 |
| 61 | 0x7a6e7c | 0x7a6e88 | 1 | 1 |
| 62 | 0x7a6e8c | 0x7a6e90 | 2 | 2 |
| 63 | 0x7a6eb8 | 0x7a6ebc | 1 | 1 |
| 64 | 0x7a6e94 | 0x7a6ea8 | 1 | 1 |
| 65 | 0x7a6ebc | 0x7a6ebc | 2 | 2 |
| 66 | 0x7a6ec0 | 0x7a6ec4 | 1 | 2 |
| 67 | 0x7a6ee8 | 0x7a6eec | 1 | 1 |
| 68 | 0x7a6ec8 | 0x7a6ee4 | 1 | 1 |
| 69 | 0x7a6ef0 | 0x7a6fa0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 71 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x7a69dc\n0x7a6a87"]
    BB1["Block 1\n0x7a6a88\n0x7a6aa7"]
    BB2["Block 2\n0x7a6aa8\n0x7a6abb"]
    BB3["Block 3\n0x7a6abc\n0x7a6ad7"]
    BB4["Block 4\n0x7a6ad8\n0x7a6b03"]
    BB5["Block 5\n0x7a6b04\n0x7a6b1f"]
    BB6["Block 6\n0x7a6b20\n0x7a6b5f"]
    BB7["Block 7\n0x7a6b60\n0x7a6b63"]
    BB8["Block 8\n0x7a6b64\n0x7a6b6b"]
    BB9["Block 9\n0x7a6b6c\n0x7a6b73"]
    BB10["Block 10\n0x7a6b74\n0x7a6b7b"]
    BB11["Block 11\n0x7a6b7c\n0x7a6b83"]
    BB12["Block 12\n0x7a6b84\n0x7a6b8b"]
    BB13["Block 13\n0x7a6b8c\n0x7a6b9b"]
    BB14["Block 14\n0x7a6b9c\n0x7a6bb3"]
    BB15["Block 15\n0x7a6bb4\n0x7a6bbf"]
    BB16["Block 16\n0x7a6bc0\n0x7a6bf3"]
    BB17["Block 17\n0x7a6bf4\n0x7a6bff"]
    BB18["Block 18\n0x7a6c00\n0x7a6c07"]
    BB19["Block 19\n0x7a6c08\n0x7a6c13"]
    BB20["Block 20\n0x7a6c14\n0x7a6c23"]
    BB21["Block 21\n0x7a6c24\n0x7a6c3b"]
    BB22["Block 22\n0x7a6c3c\n0x7a6c53"]
    BB23["Block 23\n0x7a6c54\n0x7a6c6b"]
    BB24["Block 24\n0x7a6c6c\n0x7a6c73"]
    BB25["Block 25\n0x7a6c74\n0x7a6c77"]
    BB26["Block 26\n0x7a6c78\n0x7a6c7b"]
    BB27["Block 27\n0x7a6c7c\n0x7a6c87"]
    BB28["Block 28\n0x7a6c88\n0x7a6c9b"]
    BB29["Block 29\n0x7a6c9c\n0x7a6ca7"]
    BB30["Block 30\n0x7a6ca8\n0x7a6caf"]
    BB31["Block 31\n0x7a6cb0\n0x7a6cb7"]
    BB32["Block 32\n0x7a6cb8\n0x7a6cc3"]
    BB33["Block 33\n0x7a6cc4\n0x7a6ccf"]
    BB34["Block 34\n0x7a6cd0\n0x7a6cd7"]
    BB35["Block 35\n0x7a6cd8\n0x7a6ceb"]
    BB36["Block 36\n0x7a6cec\n0x7a6cf7"]
    BB37["Block 37\n0x7a6cf8\n0x7a6d13"]
    BB38["Block 38\n0x7a6d14\n0x7a6d23"]
    BB39["Block 39\n0x7a6d24\n0x7a6d27"]
    BB40["Block 40\n0x7a6d28\n0x7a6d2b"]
    BB41["Block 41\n0x7a6d2c\n0x7a6d3b"]
    BB42["Block 42\n0x7a6d3c\n0x7a6d43"]
    BB43["Block 43\n0x7a6d44\n0x7a6d47"]
    BB44["Block 44\n0x7a6d48\n0x7a6d4b"]
    BB45["Block 45\n0x7a6d4c\n0x7a6d57"]
    BB46["Block 46\n0x7a6d58\n0x7a6d5f"]
    BB47["Block 47\n0x7a6d60\n0x7a6d6f"]
    BB48["Block 48\n0x7a6d70\n0x7a6d83"]
    BB49["Block 49\n0x7a6d84\n0x7a6d9f"]
    BB50["Block 50\n0x7a6da0\n0x7a6db3"]
    BB51["Block 51\n0x7a6db4\n0x7a6dc3"]
    BB52["Block 52\n0x7a6dc4\n0x7a6dfb"]
    BB53["Block 53\n0x7a6dfc\n0x7a6e03"]
    BB54["Block 54\n0x7a6e04\n0x7a6e1f"]
    BB55["Block 55\n0x7a6e20\n0x7a6e23"]
    BB56["Block 56\n0x7a6e24\n0x7a6e33"]
    BB57["Block 57\n0x7a6e34\n0x7a6e37"]
    BB58["Block 58\n0x7a6e38\n0x7a6e57"]
    BB59["Block 59\n0x7a6e58\n0x7a6e5b"]
    BB60["Block 60\n0x7a6e5c\n0x7a6e7b"]
    BB61["Block 61\n0x7a6e7c\n0x7a6e8b"]
    BB62["Block 62\n0x7a6e8c\n0x7a6e93"]
    BB63["Block 63\n0x7a6e94\n0x7a6eab"]
    BB64["Block 64\n0x7a6eac\n0x7a6eb7"]
    BB65["Block 65\n0x7a6eb8\n0x7a6ebf"]
    BB66["Block 66\n0x7a6ec0\n0x7a6ec7"]
    BB67["Block 67\n0x7a6ec8\n0x7a6ee7"]
    BB68["Block 68\n0x7a6ee8\n0x7a6eef"]
    BB69["Block 69\n0x7a6ef0\n0x7a6f73"]
    BB70["Block 70\n0x7a6f74\n0x7a6fa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB35
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"CONDITIONAL JUMP"| BB35
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB35
    BB19 -->|"UNCONDITIONAL JUMP"| BB35
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"CONDITIONAL JUMP"| BB18
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB51
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB70
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB60
    BB57 -->|"CONDITIONAL JUMP"| BB56
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB69
    BB65 -->|"CONDITIONAL JUMP"| BB64
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a69dc | 0x7a6a87 | 43 |
| 1 | 0x7a6a88 | 0x7a6aa7 | 8 |
| 2 | 0x7a6aa8 | 0x7a6abb | 5 |
| 3 | 0x7a6abc | 0x7a6ad7 | 7 |
| 4 | 0x7a6ad8 | 0x7a6b03 | 11 |
| 5 | 0x7a6b04 | 0x7a6b1f | 7 |
| 6 | 0x7a6b20 | 0x7a6b5f | 16 |
| 7 | 0x7a6b60 | 0x7a6b63 | 1 |
| 8 | 0x7a6b64 | 0x7a6b6b | 2 |
| 9 | 0x7a6b6c | 0x7a6b73 | 2 |
| 10 | 0x7a6b74 | 0x7a6b7b | 2 |
| 11 | 0x7a6b7c | 0x7a6b83 | 2 |
| 12 | 0x7a6b84 | 0x7a6b8b | 2 |
| 13 | 0x7a6b8c | 0x7a6b9b | 4 |
| 14 | 0x7a6b9c | 0x7a6bb3 | 6 |
| 15 | 0x7a6bb4 | 0x7a6bbf | 3 |
| 16 | 0x7a6bc0 | 0x7a6bf3 | 13 |
| 17 | 0x7a6bf4 | 0x7a6bff | 3 |
| 18 | 0x7a6c00 | 0x7a6c07 | 2 |
| 19 | 0x7a6c08 | 0x7a6c13 | 3 |
| 20 | 0x7a6c14 | 0x7a6c23 | 4 |
| 21 | 0x7a6c24 | 0x7a6c3b | 6 |
| 22 | 0x7a6c3c | 0x7a6c53 | 6 |
| 23 | 0x7a6c54 | 0x7a6c6b | 6 |
| 24 | 0x7a6c6c | 0x7a6c73 | 2 |
| 25 | 0x7a6c74 | 0x7a6c77 | 1 |
| 26 | 0x7a6c78 | 0x7a6c7b | 1 |
| 27 | 0x7a6c7c | 0x7a6c87 | 3 |
| 28 | 0x7a6c88 | 0x7a6c9b | 5 |
| 29 | 0x7a6c9c | 0x7a6ca7 | 3 |
| 30 | 0x7a6ca8 | 0x7a6caf | 2 |
| 31 | 0x7a6cb0 | 0x7a6cb7 | 2 |
| 32 | 0x7a6cb8 | 0x7a6cc3 | 3 |
| 33 | 0x7a6cc4 | 0x7a6ccf | 3 |
| 34 | 0x7a6cd0 | 0x7a6cd7 | 2 |
| 35 | 0x7a6cd8 | 0x7a6ceb | 5 |
| 36 | 0x7a6cec | 0x7a6cf7 | 3 |
| 37 | 0x7a6cf8 | 0x7a6d13 | 7 |
| 38 | 0x7a6d14 | 0x7a6d23 | 4 |
| 39 | 0x7a6d24 | 0x7a6d27 | 1 |
| 40 | 0x7a6d28 | 0x7a6d2b | 1 |
| 41 | 0x7a6d2c | 0x7a6d3b | 4 |
| 42 | 0x7a6d3c | 0x7a6d43 | 2 |
| 43 | 0x7a6d44 | 0x7a6d47 | 1 |
| 44 | 0x7a6d48 | 0x7a6d4b | 1 |
| 45 | 0x7a6d4c | 0x7a6d57 | 3 |
| 46 | 0x7a6d58 | 0x7a6d5f | 2 |
| 47 | 0x7a6d60 | 0x7a6d6f | 4 |
| 48 | 0x7a6d70 | 0x7a6d83 | 5 |
| 49 | 0x7a6d84 | 0x7a6d9f | 7 |
| 50 | 0x7a6da0 | 0x7a6db3 | 5 |
| 51 | 0x7a6db4 | 0x7a6dc3 | 4 |
| 52 | 0x7a6dc4 | 0x7a6dfb | 14 |
| 53 | 0x7a6dfc | 0x7a6e03 | 2 |
| 54 | 0x7a6e04 | 0x7a6e1f | 7 |
| 55 | 0x7a6e20 | 0x7a6e23 | 1 |
| 56 | 0x7a6e24 | 0x7a6e33 | 4 |
| 57 | 0x7a6e34 | 0x7a6e37 | 1 |
| 58 | 0x7a6e38 | 0x7a6e57 | 8 |
| 59 | 0x7a6e58 | 0x7a6e5b | 1 |
| 60 | 0x7a6e5c | 0x7a6e7b | 8 |
| 61 | 0x7a6e7c | 0x7a6e8b | 4 |
| 62 | 0x7a6e8c | 0x7a6e93 | 2 |
| 63 | 0x7a6e94 | 0x7a6eab | 6 |
| 64 | 0x7a6eac | 0x7a6eb7 | 3 |
| 65 | 0x7a6eb8 | 0x7a6ebf | 2 |
| 66 | 0x7a6ec0 | 0x7a6ec7 | 2 |
| 67 | 0x7a6ec8 | 0x7a6ee7 | 8 |
| 68 | 0x7a6ee8 | 0x7a6eef | 2 |
| 69 | 0x7a6ef0 | 0x7a6f73 | 33 |
| 70 | 0x7a6f74 | 0x7a6fa3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 12 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 21 | 27 |
| 9 | 28 |
| 4 | 29 |
| 29 | 30 |
| 29 | 31 |
| 4 | 32 |
| 4 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 38 | 40 |
| 39 | 41 |
| 38 | 42 |
| 34 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 43 | 47 |
| 43 | 48 |
| 33 | 49 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 56 | 58 |
| 55 | 59 |
| 54 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 65 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecForward | CVector * |
| parameter | vecSpeed | CVector * |
| parameter | vecRight | CVector * |
| parameter | nNoOfContactWheels | typedef int32 sdword |
| parameter | vecOffset | CVector * |
| parameter | fDriveDeceleration | float |
| parameter | fDriveAcceleration | float |
| parameter | this | CVehicle * |
| parameter | WheelNum | char |
| parameter | fAdhesiveLimit | float |
| parameter | pWheelState | tWheelState * |
| parameter | pWheelPitchIncrement | float * |
| parameter | nWheelDamage | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessWheel["ProcessWheel"]
    ProcessWheel_caller["ProcessWheel"]
    ProcessWheel_caller --> ProcessWheel
    None_callee[""]
    ProcessWheel -->|"call"| None_callee
    rand_callee["rand"]
    ProcessWheel -->|"call"| rand_callee
    CrossProduct_callee["CrossProduct"]
    ProcessWheel -->|"call"| CrossProduct_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessWheel -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessWheel -->|"call"| ApplyTurnForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWheel` | `CVehicle` | `0x31db90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a6b34` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a6b3c` | No | Yes | rand |
| `CrossProduct` | `—` | `0x31aad0` | `0x7a6f04` | No | Yes | CrossProduct |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a6f54` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a6f70` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe78` | — | — | DATA | No | Yes |
| `0x31db9c` | CVehicle::ProcessWheel | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885840` | — | — | INDIRECTION | No | Yes |
| `0x906968` | — | — | DATA | No | Yes |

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
