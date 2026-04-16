# Function: `FlyAIPlaneInCertainDirection`

> **Qualified Name:** `CCarCtrl::FlyAIPlaneInCertainDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd3f8` |
| **Signature** | `void FlyAIPlaneInCertainDirection(CPlane * pPlane)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 393 |
| **Body Range** | `0x4bd3f8` .. `0x4bda1b` |

## Function Metadata

**Comment:**

carctrl.cpp:10448
DWARF DIE: 4dee16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bd3f8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FlyAIPlaneInCertainDirection(CPlane * pPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindFlightHeight @ 0x4bd2f0 | (global)
 * CALLEE: SetGearUp @ 0x330aa0 | CPlane
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10448
   DWARF DIE: 4dee16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::FlyAIPlaneInCertainDirection(CPlane *pPlane)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  uint32 uVar4;
  uint uVar5;
  uint32 uVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: float TAKEOFFSPEED_RCBARON@[???]
                       Unresolved local var: float Tweak2@[???]
                       Unresolved local var: float Tweak@[???]
                       Unresolved local var: float Mult@[???]
                       Unresolved local var: float Tweak3@[???]
                       Unresolved local var: float TakeOffSpeed@[???]
                       Unresolved local var: float Orientation@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: bool bTakingOff@[???]
                       Unresolved local var: float HeightDiff@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: UInt32 TimeThingNew@[???]
                       Unresolved local var: UInt32 TimeThingOld@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  uVar5 = (uint)(pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.RandomSeed;
  if ((CTimer::m_snPreviousTimeInMilliseconds + uVar5) % 1000 <=
      (CTimer::m_snTimeInMilliseconds + uVar5) % 1000) goto LAB_004bd624;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float DesiredOrientation@[???]
                       Unresolved local var: float PlaneOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float FlightHeightFound@[???] */
  pCVar7 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
           .m_pMat;
  fVar8 = CGeneral::GetATanOfXY(pCVar7->xy,pCVar7->yy);
  cVar3 = (pPlane->super_CAutomobile).super_CVehicle.AutoPilot.TempAction;
  if (cVar3 == '\x12') {
    fVar10 = 2.0;
LAB_004bd4b0:
    fVar10 = fVar8 + fVar10;
  }
  else {
    if (cVar3 == '\x11') {
      fVar10 = -2.0;
      goto LAB_004bd4b0;
    }
    fVar10 = pPlane->m_FlightDirection;
    if (cVar3 == '\x10') {
      fVar10 = fVar8;
    }
  }
  pPlane->m_DesiredHeight = 500.0;
  pPlane->m_FlightDirectionAvoidingTerrain = pPlane->m_FlightDirection + 3.1415927;
  for (fVar8 = fVar8 - fVar10; 3.1415927 < fVar8; fVar8 = fVar8 + -6.2831855) {
  }
  for (; fVar8 < -3.1415927; fVar8 = fVar8 + 6.2831855) {
  }
  uVar5 = 1;
  fVar11 = 0.0;
  if (0.5235988 <= ABS(fVar8)) {
    fVar11 = fVar8 * 1.5;
  }
  do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: Int32 Pass@[???]
                       Begin: lexical_block_2_1_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_2_1_0_0 - Disjoint
                       Unresolved local var: float OrientationOffset@[???]
                       Unresolved local var: float OrientationToTry@[???]
                       Unresolved local var: bool bWithinAngles@[???] */
    fVar8 = *(float *)(&DAT_0083f1f0 + (ulong)((uVar5 & 1) == 0) * 4) * (float)(uVar5 >> 1);
    if ((((fVar8 < 0.0) && (fVar11 < fVar8)) || ((0.0 < fVar8 && (fVar8 < fVar11)))) &&
       (fVar9 = FindFlightHeight(pPlane,fVar10 + fVar8), fVar9 < 150.0)) {
      fVar9 = fVar9 + pPlane->m_MinHeightAboveTerrain;
      if (fVar9 <= pPlane->m_LowestFlightHeight) {
        fVar9 = pPlane->m_LowestFlightHeight;
      }
      pPlane->m_FlightDirectionAvoidingTerrain = pPlane->m_FlightDirection + fVar8 * 1.1;
      pPlane->m_DesiredHeight = fVar9;
      break;
    }
    bVar1 = (int)uVar5 < 0x13;
    uVar5 = uVar5 + 1;
  } while (bVar1);
  uVar5 = 1;
  do {
    fVar8 = *(float *)(&DAT_0083f1f0 + (ulong)((uVar5 & 1) == 0) * 4) * (float)(uVar5 >> 1);
    if ((((0.0 <= fVar8) || (fVar8 <= fVar11)) && ((fVar8 <= 0.0 || (fVar11 <= fVar8)))) &&
       (fVar9 = FindFlightHeight(pPlane,fVar10 + fVar8), fVar9 < 150.0)) {
      fVar9 = fVar9 + pPlane->m_MinHeightAboveTerrain;
      if (fVar9 <= pPlane->m_LowestFlightHeight) {
        fVar9 = pPlane->m_LowestFlightHeight;
      }
      pPlane->m_FlightDirectionAvoidingTerrain = pPlane->m_FlightDirection + fVar8 * 1.1;
      pPlane->m_DesiredHeight = fVar9;
      break;
    }
    bVar1 = (int)uVar5 < 0x13;
    uVar5 = uVar5 + 1;
  } while (bVar1);
LAB_004bd624:
  pCVar7 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
           .m_pMat;
  fVar8 = 32.0;
  if (((ulong)(pPlane->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0x8000000000) != 0) {
    fVar8 = 7.0;
  }
  fVar10 = CGeneral::GetATanOfXY(pCVar7->xy,pCVar7->yy);
  uVar4 = CTimer::m_snTimeInMilliseconds;
  pCVar7 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
           .m_pMat;
  fVar11 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar9 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar14 = pCVar7->xy;
  fVar15 = pCVar7->yy;
  if (((((pPlane->super_CAutomobile).m_aWheelRatios[0] < 1.0) ||
       ((pPlane->super_CAutomobile).m_aWheelRatios[1] < 1.0)) ||
      ((pPlane->super_CAutomobile).m_aWheelRatios[2] < 1.0)) ||
     ((pPlane->super_CAutomobile).m_aWheelRatios[3] < 1.0)) {
    pPlane->m_OnGroundTimer = CTimer::m_snTimeInMilliseconds;
    uVar6 = uVar4;
  }
  else {
    uVar6 = pPlane->m_OnGroundTimer;
  }
  fVar11 = (fVar15 * fVar9 + fVar11 * fVar14) * 60.0;
  if (uVar4 - uVar6 < 0xfa1) {
    bVar1 = true;
    fVar9 = 0.0;
    if (fVar8 <= fVar11) {
      fVar9 = 0.4;
    }
  }
  else {
    if (pPlane->m_fLGearAngle != 1.0) {
      CPlane::SetGearUp(pPlane);
      pCVar7 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
    }
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector FutureCoors@[???]
                       Unresolved local var: float CurrentTilt@[???]
                       Unresolved local var: float FutureTilt@[???]
                       Unresolved local var: float DesiredTilt@[???]
                       Unresolved local var: float TiltDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &(pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar14 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
    ;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar12 = (pCVar2->m_translate).super_RwV3d.z;
    fVar15 = asinf(pCVar7->zy);
    fVar9 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
    fVar13 = pPlane->m_OldTilt;
    pPlane->m_OldTilt = fVar15;
    fVar12 = (float)NEON_fminnm((pPlane->m_DesiredHeight - (fVar12 + fVar14 * 100.0)) / 30.0,
                                0x3ecccccd);
    fVar14 = (float)NEON_fminnm(fVar12,0x3e800000);
    if (fVar8 <= fVar11) {
      fVar14 = fVar12;
    }
    bVar1 = false;
    fVar9 = (fVar14 - (fVar15 + (100.0 / fVar9) * (fVar15 - fVar13))) * 0.5;
  }
  pPlane->m_fPitchControl = fVar9;
  for (fVar14 = pPlane->m_FlightDirectionAvoidingTerrain - fVar10; fVar14 < -3.1415927;
      fVar14 = fVar14 + 6.2831855) {
  }
  for (; 3.1415927 < fVar14; fVar14 = fVar14 + -6.2831855) {
  }
  if (bVar1) {
                    /* Begin: lexical_block_8
                       Unresolved local var: float Yaw@[???] */
    pPlane->m_fRollControl = 0.0;
    fVar8 = (float)NEON_fminnm((pPlane->m_TakeOffDirection - fVar10) * -10.0,0x3f800000);
    if (fVar8 <= -1.0) {
      fVar8 = -1.0;
    }
    pPlane->m_fYawControl = fVar8;
    fVar10 = fVar9;
  }
  else {
                    /* Begin: lexical_block_9
                       Unresolved local var: float Turn@[???]
                       Unresolved local var: float DesiredRoll@[???]
                       Unresolved local var: float CurrentRoll@[???]
                       Unresolved local var: float PredictedRoll@[???]
                       Unresolved local var: float RollChange@[???]
                       Unresolved local var: float OldPitchControl@[???] */
    fVar10 = (float)NEON_fminnm(fVar14 * -1.5,0x3f666666);
    if (fVar10 <= -0.9) {
      fVar10 = -0.9;
    }
    if ((char)(pPlane->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x4 < '\0') {
      fVar10 = (float)NEON_fminnm(fVar10,0x3f333333);
      if (fVar10 <= -0.7) {
        fVar10 = -0.7;
      }
    }
    fVar15 = 0.0;
    fVar14 = fVar10 * 4.0;
    if (0.1 <= ABS(fVar10)) {
      fVar14 = fVar10;
    }
    fVar12 = 0.0;
    if (0.1 <= ABS(fVar10)) {
      fVar12 = -fVar10;
    }
    pPlane->m_fYawControl = fVar14;
    if (fVar11 < fVar8 * 1.2) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: float TurnAllowed@[???] */
      fVar8 = (fVar8 * 1.2 - fVar11) / (fVar8 * -0.5) + 1.0;
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      fVar12 = fVar8 * fVar12;
    }
                    /* Begin: inline float GetRoll(CPlaceable * this) */
    if (pCVar7 != (CMatrix *)0x0) {
                    /* Begin: lexical_block_9_1_0
                       Unresolved local var: float fRoll@[???]
                       Begin: inline float Magnitude2D(CVector * this) */
      fVar10 = SQRT(pCVar7->yx * pCVar7->yx + pCVar7->xx * pCVar7->xx);
      fVar8 = -fVar10;
      if (0.0 <= pCVar7->zz) {
        fVar8 = fVar10;
      }
      fVar15 = atan2f(pCVar7->zx,fVar8);
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar8 = CTimer::ms_fTimeStep;
    if (CTimer::ms_fTimeStep <= 1.0) {
      fVar8 = 1.0;
    }
    for (fVar12 = fVar12 - (fVar15 + (30.0 / fVar8) * (fVar15 - pPlane->m_fPreviousRoll));
        3.1415927 < fVar12; fVar12 = fVar12 + -6.2831855) {
    }
    for (; fVar12 < -3.1415927; fVar12 = fVar12 + 6.2831855) {
    }
    fVar8 = -fVar12;
    pPlane->m_fPreviousRoll = fVar15;
    if (fVar12 <= -1.0) {
      fVar8 = 1.0;
    }
    if (fVar8 <= -1.0) {
      fVar8 = -1.0;
    }
    fVar10 = ABS(fVar15 * 0.23) + fVar9;
    pPlane->m_fRollControl = fVar8;
    pPlane->m_fPitchControl = fVar10;
    if (fVar9 < 0.0) {
      fVar10 = (float)NEON_fminnm(fVar10,fVar9 * 0.5);
      pPlane->m_fPitchControl = fVar10;
    }
  }
  fVar8 = (float)NEON_fminnm(fVar10,0x3f800000);
  if (fVar8 <= -1.0) {
    fVar8 = -1.0;
  }
  pPlane->m_fPitchControl = fVar8;
  cVar3 = (pPlane->super_CAutomobile).super_CVehicle.AutoPilot.TempAction;
  pPlane->m_fThrottleControl = pPlane->m_fScriptThrottleControl;
  if ((cVar3 == '\x0f') && (pPlane->m_fPitchControl = 1.0, fVar11 < 20.0)) {
    (pPlane->super_CAutomobile).super_CVehicle.AutoPilot.TempAction = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd428` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4bd428` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bd428` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bd428` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bd428` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bd428` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bd444` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer addition |
| 7 | `0x4bd444` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4bd448` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc564, 4), (register, 0x4040, 4)` | Integer addition |
| 9 | `0x4bd45c` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 10 | `0x4bd460` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 11 | `0x4bd464` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (unique, 0x55700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x4bd468` | **CBRANCH** | `` | `(ram, 0x4bd624, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4bd46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4bd46c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bd46c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bd46c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bd46c` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bd46c` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bd46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bd470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x4bd470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4bd470` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bd470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bd474` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 25 | `0x4bd474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4bd474` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4bd474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4bd478` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x4bd478` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bd478` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bd478` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x100004e3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bd478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061c, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bd47c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4bd47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bd480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| 36 | `0x4bd484` | **CBRANCH** | `` | `(ram, 0x4bd4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4bd488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| 38 | `0x4bd48c` | **CBRANCH** | `` | `(ram, 0x4bd4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4bd490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 40 | `0x4bd498` | **CBRANCH** | `` | `(ram, 0x4bd4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4bd498` | **COPY** | `(unique, 0x100008a4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 42 | `0x4bd4a0` | **BRANCH** | `` | `(ram, 0x4bd4b4, 1)` | Unconditional jump to target address |
| 43 | `0x4bd4a0` | **COPY** | `(unique, 0x100008a8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 44 | `0x4bd4a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 45 | `0x4bd4a8` | **BRANCH** | `` | `(ram, 0x4bd4b0, 1)` | Unconditional jump to target address |
| 46 | `0x4bd4ac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 47 | `0x4bd4b0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 48 | `0x4bd4b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4bd4b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100008a4, 4), (unique, 0x100008a8, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4bd4bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 51 | `0x4bd4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43fa0000, 4)` | Store value to memory address |
| 52 | `0x4bd4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4bd4c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4bd4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4bd4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bd4c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 57 | `0x4bd4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 58 | `0x4bd4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4bd4d0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4bd4d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4bd4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bd4d4` | **FLOAT_LESS** | `(unique, 0x100004a4, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100004a0, 4)` | Floating-point less-than |
| 63 | `0x4bd4d4` | **CBRANCH** | `` | `(ram, 0x4bd4ec, 1), (unique, 0x100004a4, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4bd4d4` | **MULTIEQUAL** | `(unique, 0x100004a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4bd4e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004a0, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 66 | `0x4bd4f4` | **FLOAT_LESS** | `(unique, 0x100004a9, 1)` | `(unique, 0x100004a5, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 67 | `0x4bd4f8` | **CBRANCH** | `` | `(ram, 0x4bd510, 1), (unique, 0x100004a9, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4bd4f8` | **MULTIEQUAL** | `(unique, 0x100004a5, 4)` | `(register, 0x5000, 4), (unique, 0x100004a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4bd504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004a5, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 70 | `0x4bd520` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x100004a5, 4)` | Floating-point absolute value |
| 71 | `0x4bd52c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100004a5, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 72 | `0x4bd530` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f060a92, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 73 | `0x4bd538` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x4bd53c` | **CBRANCH** | `` | `(ram, 0x4bd540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4bd53c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x4bd53c` | **COPY** | `(unique, 0x100008d8, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 77 | `0x4bd53c` | **COPY** | `(unique, 0x100008dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 78 | `0x4bd544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x4bd544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4bd544` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4bd544` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4bd544` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100008c8, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4bd544` | **INT_AND** | `(unique, 0x1000009c, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x4bd544` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100008d4, 4), (unique, 0x100008d8, 4), (unique, 0x100008dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4bd548` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4bd54c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 87 | `0x4bd54c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4bd54c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8)` | Load value from memory address |
| 89 | `0x4bd54c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x83f1f0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bd54c` | **CAST** | `(unique, 0x100008e0, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 91 | `0x4bd550` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x4bd554` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 93 | `0x4bd558` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x4bd55c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 95 | `0x4bd560` | **CBRANCH** | `` | `(ram, 0x4bd56c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4bd568` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 97 | `0x4bd568` | **CBRANCH** | `` | `(ram, 0x4bd57c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4bd570` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 99 | `0x4bd570` | **CBRANCH** | `` | `(ram, 0x4bd590, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4bd574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 101 | `0x4bd578` | **CBRANCH** | `` | `(ram, 0x4bd590, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4bd57c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 103 | `0x4bd584` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4bd2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 104 | `0x4bd584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4bd584` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4bd584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4bd588` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 108 | `0x4bd58c` | **CBRANCH** | `` | `(ram, 0x4bd5a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4bd590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4bd590` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4bd590` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4bd594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x4bd598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008e8, 4), (const, 0x13, 4)` | Signed integer less-than (<) |
| 114 | `0x4bd598` | **CBRANCH** | `` | `(ram, 0x4bd544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4bd598` | **COPY** | `(unique, 0x100008c8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 116 | `0x4bd598` | **COPY** | `(unique, 0x100008d4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 117 | `0x4bd598` | **CAST** | `(unique, 0x100008e8, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 118 | `0x4bd5a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x4bd5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4bd5a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x4bd5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4bd5b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x4bd5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4bd5b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 125 | `0x4bd5b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 126 | `0x4bd5b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x4bd5bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 128 | `0x4bd5bc` | **CBRANCH** | `` | `(ram, 0x4bd5c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4bd5bc` | **COPY** | `(unique, 0x1000086c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 130 | `0x4bd5bc` | **COPY** | `(unique, 0x10000870, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 131 | `0x4bd5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 132 | `0x4bd5c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000086c, 4), (unique, 0x10000870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4bd5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4bd5c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4bd5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4bd5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4bd5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4bd5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bd5c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4bd5c8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4bd5c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4bd5c8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 146 | `0x4bd5c8` | **COPY** | `(unique, 0x100008cc, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 147 | `0x4bd5cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x4bd5cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4bd5cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4bd5cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4bd5cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100008cc, 4), (unique, 0x100008d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4bd5cc` | **INT_AND** | `(unique, 0x100000bd, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 153 | `0x4bd5d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x4bd5d4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 155 | `0x4bd5d4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4bd5d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8)` | Load value from memory address |
| 157 | `0x4bd5d4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0x83f1f0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4bd5d4` | **CAST** | `(unique, 0x100008ec, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 159 | `0x4bd5d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x4bd5dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 161 | `0x4bd5e0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x4bd5e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 163 | `0x4bd5e8` | **CBRANCH** | `` | `(ram, 0x4bd5f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4bd5f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 165 | `0x4bd5f0` | **CBRANCH** | `` | `(ram, 0x4bd618, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4bd5f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 167 | `0x4bd5f8` | **CBRANCH** | `` | `(ram, 0x4bd604, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4bd5fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 169 | `0x4bd600` | **CBRANCH** | `` | `(ram, 0x4bd618, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4bd604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 171 | `0x4bd60c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4bd2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 172 | `0x4bd60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4bd60c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4bd60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4bd610` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 176 | `0x4bd614` | **CBRANCH** | `` | `(ram, 0x4bd9e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4bd618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4bd618` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4bd618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4bd61c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 181 | `0x4bd620` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008f4, 4), (const, 0x13, 4)` | Signed integer less-than (<) |
| 182 | `0x4bd620` | **CBRANCH** | `` | `(ram, 0x4bd5cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4bd620` | **COPY** | `(unique, 0x100008d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 184 | `0x4bd620` | **CAST** | `(unique, 0x100008f4, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 185 | `0x4bd624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x4bd624` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4bd624` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4bd624` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4bd624` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4bd624` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4bd624` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4bd624` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4bd624` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bd624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4bd628` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x4bd628` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4bd628` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4bd628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000503, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4bd630` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| 200 | `0x4bd634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x4bd634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x4bd634` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4bd634` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4bd638` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100008f8, 8), (const, 0x8000000000, 8)` | Bitwise AND |
| 205 | `0x4bd638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x4bd638` | **CAST** | `(unique, 0x100008f8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 207 | `0x4bd640` | **CBRANCH** | `` | `(ram, 0x4bd644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4bd640` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 209 | `0x4bd644` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 210 | `0x4bd644` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4bd644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4bd644` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4bd644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4bd644` | **COPY** | `(unique, 0x1000084c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 215 | `0x4bd648` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x4bd648` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4bd648` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4bd648` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4bd648` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4bd648` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4bd648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4bd64c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 223 | `0x4bd64c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4bd64c` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4bd64c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4bd64c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000654, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x10000664, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4bd64c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bd654` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x4bd654` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4bd654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4bd658` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 240 | `0x4bd658` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 241 | `0x4bd658` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4bd658` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4bd668` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 244 | `0x4bd66c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 245 | `0x4bd670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 246 | `0x4bd670` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x4bd674` | **CBRANCH** | `` | `(ram, 0x4bd69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4bd678` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x4bd678` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4bd678` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000308, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4bd678` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000553, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x4bd67c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 253 | `0x4bd680` | **CBRANCH** | `` | `(ram, 0x4bd69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4bd684` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x4bd684` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4bd684` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000318, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4bd684` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000563, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x4bd688` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 259 | `0x4bd68c` | **CBRANCH** | `` | `(ram, 0x4bd69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4bd690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x4bd690` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4bd690` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000328, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4bd690` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000573, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x4bd694` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 265 | `0x4bd698` | **CBRANCH** | `` | `(ram, 0x4bda10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 266 | `0x4bd6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 267 | `0x4bd6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4bd6a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4bd6a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4bd6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bd6a4` | **COPY** | `(unique, 0x100008ac, 4)` | `(unique, 0x1000084c, 4)` | Direct copy/assignment of a value |
| 272 | `0x4bd6a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000084c, 4), (register, 0x4040, 4)` | Integer subtraction |
| 273 | `0x4bd6a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100008ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4bd6a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4bd6a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4bd6a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4bd6ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xfa1, 4)` | Unsigned integer less-than (<) |
| 278 | `0x4bd6b0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 279 | `0x4bd6b4` | **CBRANCH** | `` | `(ram, 0x4bd768, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 280 | `0x4bd6b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x4bd6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4bd6bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 283 | `0x4bd6c0` | **CBRANCH** | `` | `(ram, 0x4bd6d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 284 | `0x4bd6c8` | **CALL** | `` | `(ram, 0x330aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 285 | `0x4bd6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4bd6c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4bd6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4bd6cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4bd6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4bd6d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4bd6d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4bd6d0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4bd6d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4bd6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4bd6d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x4bd6e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x4bd6e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000854, 8), (unique, 0x1000085c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4bd6e0` | **COPY** | `(unique, 0x10000854, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 310 | `0x4bd6e0` | **COPY** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000900, 8)` | Direct copy/assignment of a value |
| 311 | `0x4bd6e0` | **CAST** | `(unique, 0x10000900, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 312 | `0x4bd6e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x100006ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4bd6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000804, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4bd6e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x4bd6e8` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4bd6e8` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4bd6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4bd6f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x4bd6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4bd6f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 326 | `0x4bd6f4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 327 | `0x4bd6f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 328 | `0x4bd6f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4bd6f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4bd6f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4bd6f8` | **COPY** | `(unique, 0x10000850, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 332 | `0x4bd704` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x4bd704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbfc, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4bd708` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x4bd708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4bd718` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 337 | `0x4bd71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 338 | `0x4bd71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4bd71c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4bd71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4bd71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbfc, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4bd720` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4), (unique, 0x10000850, 4)` | Floating-point division |
| 343 | `0x4bd724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 344 | `0x4bd724` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x4bd734` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 346 | `0x4bd738` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 347 | `0x4bd73c` | **CALLOTHER** | `(unique, 0x10000908, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 348 | `0x4bd73c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| 349 | `0x4bd748` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 350 | `0x4bd74c` | **CALLOTHER** | `(unique, 0x1000090c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3e800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 351 | `0x4bd74c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| 352 | `0x4bd750` | **CBRANCH** | `` | `(ram, 0x4bd754, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4bd750` | **COPY** | `(unique, 0x10000874, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 354 | `0x4bd750` | **COPY** | `(unique, 0x10000878, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 355 | `0x4bd754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 356 | `0x4bd754` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000874, 4), (unique, 0x10000878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4bd75c` | **COPY** | `(unique, 0x100001c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 358 | `0x4bd760` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 359 | `0x4bd764` | **BRANCH** | `` | `(ram, 0x4bd780, 1)` | Unconditional jump to target address |
| 360 | `0x4bd764` | **COPY** | `(unique, 0x100008b0, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 361 | `0x4bd76c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 362 | `0x4bd770` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 363 | `0x4bd778` | **COPY** | `(unique, 0x100001c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 364 | `0x4bd77c` | **CBRANCH** | `` | `(ram, 0x4bd780, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 365 | `0x4bd77c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x4bd77c` | **COPY** | `(unique, 0x100008b4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 367 | `0x4bd77c` | **COPY** | `(unique, 0x100008b8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 368 | `0x4bd780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 369 | `0x4bd780` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4bd780` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100008b0, 4), (unique, 0x100008b4, 4), (unique, 0x100008b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4bd780` | **MULTIEQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001c6, 1), (unique, 0x100001c5, 1), (unique, 0x100001c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4bd780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4bd780` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4bd780` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4bd780` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4bd780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4bd780` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4bd780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4bd784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x4bd784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4bd790` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 382 | `0x4bd794` | **FLOAT_LESS** | `(unique, 0x100004ae, 1)` | `(unique, 0x100004aa, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 383 | `0x4bd798` | **CBRANCH** | `` | `(ram, 0x4bd7b0, 1), (unique, 0x100004ae, 1)` | Conditional branch based on boolean condition |
| 384 | `0x4bd798` | **MULTIEQUAL** | `(unique, 0x100004aa, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4bd7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004aa, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 386 | `0x4bd7bc` | **FLOAT_LESS** | `(unique, 0x100004af, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100004be, 4)` | Floating-point less-than |
| 387 | `0x4bd7bc` | **CBRANCH** | `` | `(ram, 0x4bd7d4, 1), (unique, 0x100004af, 1)` | Conditional branch based on boolean condition |
| 388 | `0x4bd7bc` | **MULTIEQUAL** | `(unique, 0x100004be, 4)` | `(register, 0x5000, 4), (unique, 0x100004aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4bd7c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004be, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 390 | `0x4bd7d4` | **CBRANCH** | `` | `(ram, 0x4bd804, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| 391 | `0x4bd7d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x4bd7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4bd7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 394 | `0x4bd7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4bd7e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4bd7e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4bd7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4bd7e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 399 | `0x4bd7ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 400 | `0x4bd7f0` | **CALLOTHER** | `(unique, 0x1000091d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 401 | `0x4bd7f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| 402 | `0x4bd7f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 403 | `0x4bd7f4` | **CBRANCH** | `` | `(ram, 0x4bd7f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 404 | `0x4bd7f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 405 | `0x4bd7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 406 | `0x4bd7f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4bd7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4bd7f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4bd7f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4bd7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4bd800` | **BRANCH** | `` | `(ram, 0x4bd988, 1)` | Unconditional jump to target address |
| 412 | `0x4bd800` | **COPY** | `(unique, 0x100008bc, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 413 | `0x4bd810` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 414 | `0x4bd814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 415 | `0x4bd814` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4bd814` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4bd814` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100005c3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4bd814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4bd81c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100004be, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 420 | `0x4bd820` | **CALLOTHER** | `(unique, 0x10000910, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f666666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 421 | `0x4bd820` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000910, 4)` | Type cast without changing bit representation |
| 422 | `0x4bd824` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf666666, 4)` | Floating-point less-than-or-equal |
| 423 | `0x4bd824` | **CBRANCH** | `` | `(ram, 0x4bd828, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4bd824` | **COPY** | `(unique, 0x10000898, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 425 | `0x4bd824` | **COPY** | `(unique, 0x1000089c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 426 | `0x4bd828` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000914, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 427 | `0x4bd828` | **CBRANCH** | `` | `(ram, 0x4bd844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x4bd828` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000898, 4), (unique, 0x1000089c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4bd828` | **COPY** | `(unique, 0x1000088c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 430 | `0x4bd828` | **CAST** | `(unique, 0x10000914, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 431 | `0x4bd838` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 432 | `0x4bd83c` | **CALLOTHER** | `(unique, 0x10000915, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 433 | `0x4bd83c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| 434 | `0x4bd840` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point less-than-or-equal |
| 435 | `0x4bd840` | **CBRANCH** | `` | `(ram, 0x4bd844, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 436 | `0x4bd840` | **COPY** | `(unique, 0x10000890, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 437 | `0x4bd840` | **COPY** | `(unique, 0x10000894, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 438 | `0x4bd844` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000088c, 4), (unique, 0x10000890, 4), (unique, 0x10000894...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4bd854` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 440 | `0x4bd85c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 441 | `0x4bd860` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x4bd864` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 443 | `0x4bd868` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 444 | `0x4bd86c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 445 | `0x4bd870` | **CBRANCH** | `` | `(ram, 0x4bd874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 446 | `0x4bd870` | **COPY** | `(unique, 0x10000884, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 447 | `0x4bd870` | **COPY** | `(unique, 0x10000888, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 448 | `0x4bd874` | **CBRANCH** | `` | `(ram, 0x4bd878, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 449 | `0x4bd874` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000884, 4), (unique, 0x10000888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4bd874` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 451 | `0x4bd874` | **COPY** | `(unique, 0x100008c0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 452 | `0x4bd874` | **COPY** | `(unique, 0x100008c4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 453 | `0x4bd878` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(unique, 0x100008c0, 4), (unique, 0x100008c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4bd878` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 455 | `0x4bd87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 456 | `0x4bd87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4bd87c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4bd87c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4bd87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4bd880` | **CBRANCH** | `` | `(ram, 0x4bd8a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 461 | `0x4bd884` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 462 | `0x4bd88c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 463 | `0x4bd890` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 464 | `0x4bd894` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 465 | `0x4bd89c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 466 | `0x4bd89c` | **CBRANCH** | `` | `(ram, 0x4bd8a0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x4bd89c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x4bd8a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| 469 | `0x4bd8a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4bd8a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x4bd8a4` | **CBRANCH** | `` | `(ram, 0x4bd8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x4bd8a4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000012c, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4bd8a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 474 | `0x4bd8a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 475 | `0x4bd8a8` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4bd8a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4bd8ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x4bd8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4bd8b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x4bd8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4bd8b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 482 | `0x4bd8b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 483 | `0x4bd8b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 484 | `0x4bd8bc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 485 | `0x4bd8c0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 486 | `0x4bd8c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 487 | `0x4bd8c8` | **CBRANCH** | `` | `(ram, 0x4bd8cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 488 | `0x4bd8c8` | **COPY** | `(unique, 0x1000087c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 489 | `0x4bd8c8` | **COPY** | `(unique, 0x10000880, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 490 | `0x4bd8cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 491 | `0x4bd8cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000087c, 4), (unique, 0x10000880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4bd8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4bd8cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4bd8cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4bd8d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4bd8d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4bd8d0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4bd8d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4bd8d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x4bd8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbdc, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4bd8e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 502 | `0x4bd8e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 503 | `0x4bd8e8` | **CBRANCH** | `` | `(ram, 0x4bd8ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x4bd8e8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 505 | `0x4bd8e8` | **COPY** | `(unique, 0x100008a0, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 506 | `0x4bd8ec` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x41f00000, 4), (register, 0x5040, 4)` | Floating-point division |
| 507 | `0x4bd8ec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100008a0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4bd8f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 509 | `0x4bd8f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 510 | `0x4bd8f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 511 | `0x4bd8fc` | **FLOAT_LESS** | `(unique, 0x100004b8, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100004b4, 4)` | Floating-point less-than |
| 512 | `0x4bd8fc` | **CBRANCH** | `` | `(ram, 0x4bd914, 1), (unique, 0x100004b8, 1)` | Conditional branch based on boolean condition |
| 513 | `0x4bd8fc` | **MULTIEQUAL** | `(unique, 0x100004b4, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4bd908` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004b4, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 515 | `0x4bd914` | **FLOAT_LESS** | `(unique, 0x100004bd, 1)` | `(unique, 0x100004b9, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 516 | `0x4bd918` | **CBRANCH** | `` | `(ram, 0x4bd930, 1), (unique, 0x100004bd, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4bd918` | **MULTIEQUAL** | `(unique, 0x100004b9, 4)` | `(register, 0x5020, 4), (unique, 0x100004b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4bd924` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004b9, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 519 | `0x4bd938` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x100004b9, 4)` | Floating-point negation (unary minus) |
| 520 | `0x4bd944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 521 | `0x4bd944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4bd944` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4bd944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4bd944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbdc, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4bd948` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100004b9, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 526 | `0x4bd948` | **CBRANCH** | `` | `(ram, 0x4bd94c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 527 | `0x4bd948` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 528 | `0x4bd94c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4bd94c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4bd950` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e6b851f, 4)` | Floating-point multiplication |
| 531 | `0x4bd954` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 532 | `0x4bd958` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 533 | `0x4bd958` | **CBRANCH** | `` | `(ram, 0x4bd95c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 534 | `0x4bd958` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 535 | `0x4bd95c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 536 | `0x4bd95c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4bd960` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 538 | `0x4bd964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 539 | `0x4bd964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4bd964` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4bd964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4bd964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x4bd968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 544 | `0x4bd968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4bd968` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4bd968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4bd968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4bd96c` | **CBRANCH** | `` | `(ram, 0x4bd984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4bd974` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 550 | `0x4bd978` | **CALLOTHER** | `(unique, 0x10000919, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 551 | `0x4bd978` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| 552 | `0x4bd97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5160, 4)` | Store value to memory address |
| 553 | `0x4bd97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4bd97c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4bd97c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4bd980` | **BRANCH** | `` | `(ram, 0x4bd988, 1)` | Unconditional jump to target address |
| 557 | `0x4bd988` | **CALLOTHER** | `(unique, 0x10000921, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 558 | `0x4bd988` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100008bc, 4), (register, 0x5160, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4bd988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4bd988` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4bd988` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4bd988` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4bd988` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| 564 | `0x4bd990` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 565 | `0x4bd990` | **CBRANCH** | `` | `(ram, 0x4bd994, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x4bd990` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 567 | `0x4bd994` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 568 | `0x4bd994` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4bd994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4bd994` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4bd994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4bd998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 573 | `0x4bd998` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4bd998` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4bd998` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100005d3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4bd998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d4, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4bd99c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x4bd99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4bd9a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 580 | `0x4bd9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 581 | `0x4bd9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4bd9a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4bd9a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4bd9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4bd9a8` | **CBRANCH** | `` | `(ram, 0x4bd9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4bd9b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 587 | `0x4bd9b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 588 | `0x4bd9b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4bd9b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4bd9b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4bd9bc` | **CBRANCH** | `` | `(ram, 0x4bd9c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 592 | `0x4bd9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 593 | `0x4bd9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4bd9c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4bd9c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4bd9c0` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4bd9c0` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4bd9c0` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100005e3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4bd9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e4, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4bd9c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4bd9c4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4bd9c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4bd9e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 604 | `0x4bd9e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 605 | `0x4bd9e0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 606 | `0x4bd9e0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 607 | `0x4bd9e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x4bd9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4bd9ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x4bd9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4bd9f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 612 | `0x4bd9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4bd9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 614 | `0x4bd9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 615 | `0x4bd9fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x4bda00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 617 | `0x4bda00` | **CBRANCH** | `` | `(ram, 0x4bda04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 618 | `0x4bda00` | **COPY** | `(unique, 0x10000864, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 619 | `0x4bda00` | **COPY** | `(unique, 0x10000868, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 620 | `0x4bda04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 621 | `0x4bda04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000864, 4), (unique, 0x10000868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4bda04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4bda04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4bda04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4bda04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4bda08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 627 | `0x4bda08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4bda08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4bda08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4bda08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4bda0c` | **BRANCH** | `` | `(ram, 0x4bd624, 1)` | Unconditional jump to target address |
| 632 | `0x4bda14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 633 | `0x4bda14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4bda18` | **BRANCH** | `` | `(ram, 0x4bd6a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5000, 4) | ? | — | 889 | 930 | 41 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1608 | 2917 | 1309 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1406 | 2917 | 1511 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1593 | 2917 | 1324 |
| fVar15 | (register, 0x5080, 4) | ? | — | 684 | 703 | 19 |
| fVar14 | (unique, 0x100004aa, 4) | ? | — | 1057 | 5233 | 4176 |
| fVar14 | (unique, 0x100004be, 4) | ? | — | 1096 | 5233 | 4137 |
| fVar14 | (unique, 0x10000874, 4) | ? | — | 2929 | 5364 | 2435 |
| fVar14 | (unique, 0x10000878, 4) | ? | — | 2929 | 5365 | 2436 |
| fVar14 | (unique, 0x10000884, 4) | ? | — | 3094 | 5368 | 2274 |
| fVar14 | (unique, 0x10000888, 4) | ? | — | 3094 | 5369 | 2275 |
| fVar14 | (register, 0x5000, 4) | ? | — | 998 | 2929 | 1931 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1105 | 5233 | 4128 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1031 | 5225 | 4194 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1057 | 5225 | 4168 |
| fVar14 | (register, 0x5020, 4) | ? | — | 863 | 886 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1472 | 3094 | 1622 |
| fVar14 | (register, 0x5040, 4) | ? | — | 5364 | 5398 | 34 |
| fVar14 | (register, 0x5060, 4) | ? | — | 678 | 720 | 42 |
| fVar13 | (register, 0x5040, 4) | ? | — | 894 | 917 | 23 |
| fVar12 | (unique, 0x1000012c, 4) | ? | — | 1518 | 4576 | 3058 |
| fVar12 | (unique, 0x100004b4, 4) | ? | — | 1656 | 5231 | 3575 |
| fVar12 | (unique, 0x100004b9, 4) | ? | — | 1707 | 5231 | 3524 |
| fVar12 | (unique, 0x100008c0, 4) | ? | — | 4576 | 5383 | 807 |
| fVar12 | (unique, 0x100008c4, 4) | ? | — | 4576 | 5384 | 808 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1707 | 5231 | 3524 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1638 | 5229 | 3591 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1665 | 5229 | 3564 |
| fVar12 | (register, 0x5040, 4) | ? | — | 869 | 887 | 18 |
| fVar12 | (register, 0x5040, 4) | ? | — | 984 | 5397 | 4413 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1638 | 4573 | 2935 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1518 | 4573 | 3055 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 99 | 5142 | 5043 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 608 | 5158 | 4550 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 1523 | 5202 | 3679 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 852 | 5187 | 4335 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 657 | 5169 | 4512 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 832 | 2880 | 2048 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1885 | 4494 | 2609 |
| uVar6 | (unique, 0x100008ac, 4) | ? | — | 4494 | 5378 | 884 |
| uVar6 | (register, 0x4040, 4) | ? | — | 790 | 4494 | 3704 |
| uVar5 | (unique, 0x100008c8, 4) | ? | — | 5126 | 5385 | 259 |
| uVar5 | (unique, 0x100008cc, 4) | ? | — | 5130 | 5386 | 256 |
| uVar5 | (unique, 0x100008d0, 4) | ? | — | 5130 | 5387 | 257 |
| uVar5 | (register, 0x4040, 4) | ? | — | 63 | 2731 | 2668 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 361 | 5392 | 5031 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 5126 | 5129 | 3 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 493 | 5394 | 4901 |
| uVar4 | (unique, 0x1000084c, 4) | ? | — | 790 | 5378 | 4588 |
| fVar11 | (unique, 0x100008d4, 4) | ? | — | 5134 | 5388 | 254 |
| fVar11 | (unique, 0x100008d8, 4) | ? | — | 5134 | 5389 | 255 |
| fVar11 | (unique, 0x100008dc, 4) | ? | — | 5134 | 5390 | 256 |
| fVar11 | (register, 0x5020, 4) | ? | — | 659 | 720 | 61 |
| fVar11 | (register, 0x5140, 4) | ? | — | 402 | 5388 | 4986 |
| fVar11 | (register, 0x5140, 4) | ? | — | 802 | 4630 | 3828 |
| fVar10 | (unique, 0x1000088c, 4) | ? | — | 3095 | 5370 | 2275 |
| fVar10 | (unique, 0x10000890, 4) | ? | — | 3095 | 5371 | 2276 |
| fVar10 | (unique, 0x10000894, 4) | ? | — | 3095 | 5372 | 2277 |
| fVar10 | (unique, 0x10000898, 4) | ? | — | 3099 | 5373 | 2274 |
| fVar10 | (unique, 0x1000089c, 4) | ? | — | 3099 | 5374 | 2275 |
| fVar10 | (unique, 0x100008a4, 4) | ? | — | 4357 | 5376 | 1019 |
| fVar10 | (unique, 0x100008a8, 4) | ? | — | 4357 | 5377 | 1020 |
| fVar10 | (unique, 0x100008bc, 4) | ? | — | 4522 | 5382 | 860 |
| fVar10 | (register, 0x5000, 4) | ? | — | 655 | 1147 | 492 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1337 | 5399 | 4062 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1369 | 5401 | 4032 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1801 | 4522 | 2721 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1390 | 5369 | 3979 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1363 | 5370 | 4007 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1556 | 5367 | 3811 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1990 | 3252 | 1262 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1985 | 3252 | 1267 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1995 | 3252 | 1257 |
| fVar10 | (register, 0x5100, 4) | ? | — | 171 | 4357 | 4186 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1990 | 4357 | 2367 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1180 | 4522 | 3342 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1837 | 5402 | 3565 |
| fVar9 | (unique, 0x10000850, 4) | ? | — | 924 | 5357 | 4433 |
| fVar9 | (unique, 0x10000864, 4) | ? | — | 2918 | 5360 | 2442 |
| fVar9 | (unique, 0x10000868, 4) | ? | — | 2918 | 5361 | 2443 |
| fVar9 | (unique, 0x1000086c, 4) | ? | — | 2922 | 5362 | 2440 |
| fVar9 | (unique, 0x10000870, 4) | ? | — | 2922 | 5363 | 2441 |
| fVar9 | (unique, 0x100008b0, 4) | ? | — | 4521 | 5379 | 858 |
| fVar9 | (unique, 0x100008b4, 4) | ? | — | 4521 | 5380 | 859 |
| fVar9 | (unique, 0x100008b8, 4) | ? | — | 4521 | 5381 | 860 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1984 | 2922 | 938 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1962 | 5362 | 3400 |
| fVar9 | (register, 0x5000, 4) | ? | — | 441 | 4430 | 3989 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1935 | 2918 | 983 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1913 | 5360 | 3447 |
| fVar9 | (register, 0x5000, 4) | ? | — | 573 | 4466 | 3893 |
| fVar9 | (register, 0x5040, 4) | ? | — | 665 | 703 | 38 |
| fVar9 | (register, 0x5160, 4) | ? | — | 1017 | 5382 | 4365 |
| fVar8 | (unique, 0x100004a0, 4) | ? | — | 199 | 5223 | 5024 |
| fVar8 | (unique, 0x100004a5, 4) | ? | — | 257 | 5223 | 4966 |
| fVar8 | (unique, 0x1000087c, 4) | ? | — | 3088 | 5366 | 2278 |
| fVar8 | (unique, 0x10000880, 4) | ? | — | 3088 | 5367 | 2279 |
| fVar8 | (unique, 0x100008a0, 4) | ? | — | 3238 | 5375 | 2137 |
| fVar8 | (register, 0x5000, 4) | ? | — | 257 | 5223 | 4966 |
| fVar8 | (register, 0x5000, 4) | ? | — | 171 | 5221 | 5050 |
| fVar8 | (register, 0x5000, 4) | ? | — | 208 | 5221 | 5013 |
| fVar8 | (register, 0x5000, 4) | ? | — | 113 | 5377 | 5264 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1171 | 2927 | 1756 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1163 | 5403 | 4240 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1165 | 2927 | 1762 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1199 | 2926 | 1727 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1191 | 5404 | 4213 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1193 | 2926 | 1733 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1518 | 3090 | 1572 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1495 | 3090 | 1595 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1513 | 3090 | 1577 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1593 | 3088 | 1495 |
| fVar8 | (register, 0x5040, 4) | ? | — | 613 | 4472 | 3859 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1631 | 3238 | 1607 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1626 | 3238 | 1612 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1820 | 3232 | 1412 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1794 | 3234 | 1440 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1796 | 3232 | 1436 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1732 | 3234 | 1502 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1767 | 3234 | 1467 |
| fVar8 | (register, 0x5160, 4) | ? | — | 368 | 4426 | 4058 |
| fVar8 | (register, 0x5160, 4) | ? | — | 500 | 4462 | 3962 |
| fVar8 | (register, 0x5180, 4) | ? | — | 1428 | 4530 | 3102 |
| fVar8 | (register, 0x5180, 4) | ? | — | 4472 | 4473 | 1 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1201 | 1211 | 10 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 115 | 150 | 35 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2283 | 5185 | 2902 |
| pCVar2 | (unique, 0x10000854, 8) | ? | — | 2283 | 5358 | 3075 |
| pCVar2 | (unique, 0x1000085c, 8) | ? | — | 2283 | 5359 | 3076 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 473 | 474 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 605 | 606 | 1 |
| bVar1 | (unique, 0x100001c3, 1) | ? | — | 1127 | 4961 | 3834 |
| bVar1 | (unique, 0x100001c5, 1) | ? | — | 4961 | 4963 | 2 |
| bVar1 | (unique, 0x100001c6, 1) | ? | — | 4961 | 4964 | 3 |
| pPlane | (register, 0x4000, 8) | ? | — | 441 | 5220 | 4779 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlane | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5000, 4) | 0x4bd8d0 | FLOAT_SUB@0x4bd8e0, FLOAT_ADD@0x4bd8f0, STORE@0x4bd944, FLOAT_MULT@0x4bd950 |
| fVar14 | (unique, 0x100004aa, 4) | 0x4bd798 | FLOAT_LESS@0x4bd794, FLOAT_ADD@0x4bd7a4, MULTIEQUAL@0x4bd7bc |
| fVar14 | (unique, 0x100004be, 4) | 0x4bd7bc | FLOAT_LESS@0x4bd7bc, FLOAT_ADD@0x4bd7c8, FLOAT_MULT@0x4bd81c |
| fVar14 | (register, 0x5000, 4) | 0x4bd754 | FLOAT_SUB@0x4bd754 |
| fVar14 | (register, 0x5020, 4) | 0x4bd874 | STORE@0x4bd87c |
| fVar12 | (unique, 0x1000012c, 4) | 0x4bd878 | FLOAT_MULT@0x4bd8a0, MULTIEQUAL@0x4bd8a4 |
| fVar12 | (unique, 0x100004b4, 4) | 0x4bd8fc | FLOAT_LESS@0x4bd8fc, FLOAT_ADD@0x4bd908, MULTIEQUAL@0x4bd918 |
| fVar12 | (unique, 0x100004b9, 4) | 0x4bd918 | FLOAT_LESS@0x4bd914, FLOAT_ADD@0x4bd924, FLOAT_NEG@0x4bd938, FLOAT_LESSEQUAL@0x4bd948 |
| fVar12 | (register, 0x5100, 4) | 0x4bd8a4 | FLOAT_SUB@0x4bd8f4 |
| pCVar7 | (register, 0x40a8, 8) | 0x4bd780 | INT_NOTEQUAL@0x4bd8a4, PTRSUB@0x4bd8a8, PTRSUB@0x4bd8a8, PTRSUB@0x4bd8ac, PTRSUB@0x4bd8b0 |
| pCVar7 | (register, 0x40a8, 8) | 0x4bd6d0 | PTRSUB@0x4bd6d0, INT_NOTEQUAL@0x4bd6d8, PTRSUB@0x4bd6f0, MULTIEQUAL@0x4bd780 |
| uVar6 | (register, 0x4040, 4) | 0x4bd6a8 | INT_SUB@0x4bd6a8 |
| uVar5 | (register, 0x40b0, 4) | 0x4bd544 | INT_AND@0x4bd544, INT_RIGHT@0x4bd550, INT_ADD@0x4bd594, CAST@0x4bd598 |
| uVar5 | (register, 0x40b0, 4) | 0x4bd5cc | INT_AND@0x4bd5cc, INT_RIGHT@0x4bd5d8, INT_ADD@0x4bd61c, CAST@0x4bd620 |
| fVar11 | (register, 0x5140, 4) | 0x4bd544 | FLOAT_LESS@0x4bd568, FLOAT_LESS@0x4bd574, COPY@0x4bd598, FLOAT_LESSEQUAL@0x4bd5f0, FLOA... |
| fVar10 | (register, 0x5020, 4) | 0x4bd844 | FLOAT_ABS@0x4bd854, FLOAT_NEG@0x4bd85c, FLOAT_MULT@0x4bd864, COPY@0x4bd870 |
| fVar10 | (register, 0x5020, 4) | 0x4bd828 | COPY@0x4bd828, CALLOTHER@0x4bd83c |
| fVar10 | (register, 0x5040, 4) | 0x4bd4b0 | FLOAT_ADD@0x4bd4b0 |
| fVar10 | (register, 0x5100, 4) | 0x4bd4b4 | FLOAT_SUB@0x4bd4bc, FLOAT_ADD@0x4bd57c, FLOAT_ADD@0x4bd604 |
| fVar10 | (register, 0x5160, 4) | 0x4bd988 | CALLOTHER@0x4bd988 |
| fVar9 | (register, 0x5000, 4) | 0x4bd5c0 | STORE@0x4bd5c4 |
| fVar9 | (register, 0x5000, 4) | 0x4bda04 | STORE@0x4bda08 |
| fVar9 | (register, 0x5160, 4) | 0x4bd780 | STORE@0x4bd780, FLOAT_ADD@0x4bd95c, FLOAT_LESS@0x4bd960, FLOAT_MULT@0x4bd974, COPY@0x4b... |
| fVar8 | (unique, 0x100004a0, 4) | 0x4bd4d4 | FLOAT_LESS@0x4bd4d4, FLOAT_ADD@0x4bd4e0, MULTIEQUAL@0x4bd4f8 |
| fVar8 | (unique, 0x100004a5, 4) | 0x4bd4f8 | FLOAT_LESS@0x4bd4f4, FLOAT_ADD@0x4bd504, FLOAT_ABS@0x4bd520, FLOAT_MULT@0x4bd52c |
| fVar8 | (register, 0x5000, 4) | 0x4bd7f8 | STORE@0x4bd7f8 |
| fVar8 | (register, 0x5000, 4) | 0x4bd994 | STORE@0x4bd994 |
| fVar8 | (register, 0x5020, 4) | 0x4bd8a0 | FLOAT_MULT@0x4bd8a0 |
| fVar8 | (register, 0x5020, 4) | 0x4bd8cc | CALL@0x4bd8cc |
| fVar8 | (register, 0x5040, 4) | 0x4bd8ec | FLOAT_DIV@0x4bd8ec |
| fVar8 | (register, 0x5040, 4) | 0x4bd95c | STORE@0x4bd964 |
| fVar8 | (register, 0x5040, 4) | 0x4bd94c | FLOAT_LESSEQUAL@0x4bd958, MULTIEQUAL@0x4bd95c |
| fVar8 | (register, 0x5180, 4) | 0x4bd644 | FLOAT_LESSEQUAL@0x4bd770, FLOAT_LESSEQUAL@0x4bd748, FLOAT_MULT@0x4bd86c, FLOAT_MULT@0x4... |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bd6e0 | PTRSUB@0x4bd6e8 |
| bVar1 | (unique, 0x100001c3, 1) | 0x4bd780 | CBRANCH@0x4bd7d4 |

### SSA Def-Use Graph

Nodes: 135 | Edges: 416

## Decompiler AST

Nodes: 1368 | Edges: 1367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bd3f8 | — |
| block_1 | BlockNode | B1 | 0x4bd46c | — |
| block_2 | BlockNode | B2 | 0x4bd4a4 | — |
| block_3 | BlockNode | B3 | 0x4bd488 | — |
| block_4 | BlockNode | B4 | 0x4bd4ac | — |
| block_5 | BlockNode | B5 | 0x4bd4b0 | — |
| block_6 | BlockNode | B6 | 0x4bd490 | — |
| block_7 | BlockNode | B7 | 0x4bd49c | — |
| block_8 | BlockNode | B8 | 0x4bd4b4 | — |
| block_9 | BlockNode | B9 | 0x4bd4d4 | — |
| block_10 | BlockNode | B10 | 0x4bd4e0 | — |
| block_11 | BlockNode | B11 | 0x4bd4f8 | — |
| block_12 | BlockNode | B12 | 0x4bd504 | — |
| block_13 | BlockNode | B13 | 0x4bd510 | — |
| block_14 | BlockNode | B14 | 0x4bd53c | — |
| block_15 | BlockNode | B15 | 0x4bd544 | — |
| block_16 | BlockNode | B16 | 0x4bd564 | — |
| block_17 | BlockNode | B17 | 0x4bd56c | — |
| block_18 | BlockNode | B18 | 0x4bd574 | — |
| block_19 | BlockNode | B19 | 0x4bd57c | — |
| block_20 | BlockNode | B20 | 0x4bd5a0 | — |
| block_21 | BlockNode | B21 | 0x4bd5bc | — |
| block_22 | BlockNode | B22 | 0x4bd5c0 | — |
| block_23 | BlockNode | B23 | 0x4bd590 | — |
| block_24 | BlockNode | B24 | 0x4bd5c8 | — |
| block_25 | BlockNode | B25 | 0x4bd5cc | — |
| block_26 | BlockNode | B26 | 0x4bd5ec | — |
| block_27 | BlockNode | B27 | 0x4bd5f4 | — |
| block_28 | BlockNode | B28 | 0x4bd5fc | — |
| block_29 | BlockNode | B29 | 0x4bd604 | — |
| block_30 | BlockNode | B30 | 0x4bd9e4 | — |
| block_31 | BlockNode | B31 | 0x4bda00 | — |
| block_32 | BlockNode | B32 | 0x4bda04 | — |
| block_33 | BlockNode | B33 | 0x4bd618 | — |
| block_34 | BlockNode | B34 | 0x4bd624 | — |
| block_35 | BlockNode | B35 | 0x4bd640 | — |
| block_36 | BlockNode | B36 | 0x4bd644 | — |
| block_37 | BlockNode | B37 | 0x4bd678 | — |
| block_38 | BlockNode | B38 | 0x4bd684 | — |
| block_39 | BlockNode | B39 | 0x4bd690 | — |
| block_40 | BlockNode | B40 | 0x4bd69c | — |
| block_41 | BlockNode | B41 | 0x4bda10 | — |
| block_42 | BlockNode | B42 | 0x4bd6a8 | — |
| block_43 | BlockNode | B43 | 0x4bd768 | — |
| block_44 | BlockNode | B44 | 0x4bd77c | — |
| block_45 | BlockNode | B45 | 0x4bd6b8 | — |
| block_46 | BlockNode | B46 | 0x4bd6c4 | — |
| block_47 | BlockNode | B47 | 0x4bd6d0 | — |
| block_48 | BlockNode | B48 | 0x4bd6e0 | — |
| block_49 | BlockNode | B49 | 0x4bd6e0 | — |
| block_50 | BlockNode | B50 | 0x4bd750 | — |
| block_51 | BlockNode | B51 | 0x4bd754 | — |
| block_52 | BlockNode | B52 | 0x4bd780 | — |
| block_53 | BlockNode | B53 | 0x4bd798 | — |
| block_54 | BlockNode | B54 | 0x4bd7a4 | — |
| block_55 | BlockNode | B55 | 0x4bd7bc | — |
| block_56 | BlockNode | B56 | 0x4bd7c8 | — |
| block_57 | BlockNode | B57 | 0x4bd7d4 | — |
| block_58 | BlockNode | B58 | 0x4bd804 | — |
| block_59 | BlockNode | B59 | 0x4bd824 | — |
| block_60 | BlockNode | B60 | 0x4bd828 | — |
| block_61 | BlockNode | B61 | 0x4bd82c | — |
| block_62 | BlockNode | B62 | 0x4bd840 | — |
| block_63 | BlockNode | B63 | 0x4bd844 | — |
| block_64 | BlockNode | B64 | 0x4bd870 | — |
| block_65 | BlockNode | B65 | 0x4bd874 | — |
| block_66 | BlockNode | B66 | 0x4bd874 | — |
| block_67 | BlockNode | B67 | 0x4bd878 | — |
| block_68 | BlockNode | B68 | 0x4bd884 | — |
| block_69 | BlockNode | B69 | 0x4bd89c | — |
| block_70 | BlockNode | B70 | 0x4bd8a0 | — |
| block_71 | BlockNode | B71 | 0x4bd8a4 | — |
| block_72 | BlockNode | B72 | 0x4bd8a8 | — |
| block_73 | BlockNode | B73 | 0x4bd8c8 | — |
| block_74 | BlockNode | B74 | 0x4bd8cc | — |
| block_75 | BlockNode | B75 | 0x4bd8d0 | — |
| block_76 | BlockNode | B76 | 0x4bd8e8 | — |
| block_77 | BlockNode | B77 | 0x4bd8ec | — |
| block_78 | BlockNode | B78 | 0x4bd8fc | — |
| block_79 | BlockNode | B79 | 0x4bd908 | — |
| block_80 | BlockNode | B80 | 0x4bd918 | — |
| block_81 | BlockNode | B81 | 0x4bd924 | — |
| block_82 | BlockNode | B82 | 0x4bd930 | — |
| block_83 | BlockNode | B83 | 0x4bd948 | — |
| block_84 | BlockNode | B84 | 0x4bd94c | — |
| block_85 | BlockNode | B85 | 0x4bd958 | — |
| block_86 | BlockNode | B86 | 0x4bd95c | — |
| block_87 | BlockNode | B87 | 0x4bd970 | — |
| block_88 | BlockNode | B88 | 0x4bd7d8 | — |
| block_89 | BlockNode | B89 | 0x4bd7f4 | — |
| block_90 | BlockNode | B90 | 0x4bd7f8 | — |
| block_91 | BlockNode | B91 | 0x4bd988 | — |
| block_92 | BlockNode | B92 | 0x4bd990 | — |
| block_93 | BlockNode | B93 | 0x4bd994 | — |
| block_94 | BlockNode | B94 | 0x4bd9ac | — |
| block_95 | BlockNode | B95 | 0x4bd9c0 | — |
| block_96 | BlockNode | B96 | 0x4bd9c4 | — |
| stmt_0 | StmtNode | load | 0x4bd428 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bd428 | 1 |
| expr_3 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bd428 | 2 |
| expr_5 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bd428 | 3 |
| expr_7 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100004c3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bd428 | 4 |
| expr_9 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100005fc, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bd428 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006f4, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bd444 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bd444 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bd448 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc564, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bd45c | 9 |
| expr_19 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x3e8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bd460 | 10 |
| expr_21 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x3e8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bd464 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (unique, 0x55700, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4bd468 | 12 |
| expr_25 | ExprNode | None (ram, 0x4bd624, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4bd46c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bd46c | 14 |
| expr_29 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bd46c | 15 |
| expr_31 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bd46c | 16 |
| expr_33 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x100004d3, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bd46c | 17 |
| expr_35 | ExprNode | (unique, 0x10000704, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bd46c | 18 |
| expr_37 | ExprNode | (unique, 0x100007a4, 8) (unique, 0x10000704, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bd46c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a4, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4bd470 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4bd470 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bd470 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bd470 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4bd474 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x4bd474 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bd474 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x71, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bd474 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x71, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4bd478 | 28 |
| expr_57 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bd478 | 29 |
| expr_59 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bd478 | 30 |
| expr_61 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bd478 | 31 |
| expr_63 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x100004e3, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bd478 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000061c, 8), (const, 0x2b, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4bd47c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bd47c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbf4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bd480 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x12, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4bd484 | 36 |
| expr_73 | ExprNode | None (ram, 0x4bd4a4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bd488 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x11, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4bd48c | 38 |
| expr_77 | ExprNode | None (ram, 0x4bd4ac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bd490 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x10, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4bd498 | 40 |
| expr_81 | ExprNode | None (ram, 0x4bd4b4, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bd498 | 41 |
| expr_83 | ExprNode | (unique, 0x100008a4, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4bd4a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x4bd4b4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bd4a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100008a8, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bd4a4 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x40000000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4bd4a8 | 45 |
| expr_91 | ExprNode | None (ram, 0x4bd4b0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bd4ac | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0xc0000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bd4b0 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bd4b0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bd4b4 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (unique, 0x100008a4, 4), (unique, 0x100008a8, 4), (regi... | — | — |
| stmt_100 | StmtNode | assignment | 0x4bd4bc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | store | 0x4bd4c4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43fa0000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bd4c4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bd4c4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xb2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bd4c4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bd4c4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bd4c8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_114 | StmtNode | store | 0x4bd4d0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bd4d0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bd4d0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xc5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bd4d0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bd4d0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bd4d4 | 62 |
| expr_125 | ExprNode | (unique, 0x100004a4, 1) (const, 0x40490fdb, 4), (unique, 0x100004a0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4bd4d4 | 63 |
| expr_127 | ExprNode | None (ram, 0x4bd4ec, 1), (unique, 0x100004a4, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bd4d4 | 64 |
| expr_129 | ExprNode | (unique, 0x100004a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bd4e0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x100004a0, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bd4f4 | 66 |
| expr_133 | ExprNode | (unique, 0x100004a9, 1) (unique, 0x100004a5, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4bd4f8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4bd510, 1), (unique, 0x100004a9, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bd4f8 | 68 |
| expr_137 | ExprNode | (unique, 0x100004a5, 4) (register, 0x5000, 4), (unique, 0x100004a0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bd504 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x100004a5, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bd520 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (unique, 0x100004a5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bd52c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x100004a5, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bd530 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (const, 0x3f060a92, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bd538 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4bd53c | 74 |
| expr_149 | ExprNode | None (ram, 0x4bd540, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bd53c | 75 |
| expr_151 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bd53c | 76 |
| expr_153 | ExprNode | (unique, 0x100008d8, 4) (register, 0x5140, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bd53c | 77 |
| expr_155 | ExprNode | (unique, 0x100008dc, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bd544 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x1000009c, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bd544 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bd544 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bd544 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bd544 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 4) (unique, 0x100008c8, 4), (register, 0x40b0, 4), (regist... | — | — |
| stmt_166 | StmtNode | assignment | 0x4bd544 | 83 |
| expr_167 | ExprNode | (unique, 0x1000009c, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bd544 | 84 |
| expr_169 | ExprNode | (register, 0x5140, 4) (unique, 0x100008d4, 4), (unique, 0x100008d8, 4), (uniq... | — | — |
| stmt_170 | StmtNode | assignment | 0x4bd548 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bd54c | 86 |
| expr_173 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bd54c | 87 |
| expr_175 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_176 | StmtNode | load | 0x4bd54c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bd54c | 89 |
| expr_179 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0x83f1f0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bd54c | 90 |
| expr_181 | ExprNode | (unique, 0x100008e0, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bd550 | 91 |
| expr_183 | ExprNode | (unique, 0x50c00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bd554 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (unique, 0x50c00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bd558 | 93 |
| expr_187 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bd55c | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4bd560 | 95 |
| expr_191 | ExprNode | None (ram, 0x4bd56c, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bd568 | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x4bd568 | 97 |
| expr_195 | ExprNode | None (ram, 0x4bd57c, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bd570 | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4bd570 | 99 |
| expr_199 | ExprNode | None (ram, 0x4bd590, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bd574 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5140, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x4bd578 | 101 |
| expr_203 | ExprNode | None (ram, 0x4bd590, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bd57c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_206 | StmtNode | call | 0x4bd584 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (ram, 0x4bd2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x4bd584 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bd584 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1b9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bd584 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bd588 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4bd58c | 108 |
| expr_217 | ExprNode | None (ram, 0x4bd5a0, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bd590 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bd590 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bd590 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bd594 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bd598 | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (unique, 0x100008e8, 4), (const, 0x13, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4bd598 | 114 |
| expr_229 | ExprNode | None (ram, 0x4bd544, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bd598 | 115 |
| expr_231 | ExprNode | (unique, 0x100008c8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bd598 | 116 |
| expr_233 | ExprNode | (unique, 0x100008d4, 4) (register, 0x5140, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bd598 | 117 |
| expr_235 | ExprNode | (unique, 0x100008e8, 4) (register, 0x40b0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x4bd5a4 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bd5a4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x4bd5a8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bd5a8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbf4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4bd5b0 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bd5b0 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bd5b4 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bd5b8 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bd5b8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bd5bc | 127 |
| expr_255 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4bd5bc | 128 |
| expr_257 | ExprNode | None (ram, 0x4bd5c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bd5bc | 129 |
| expr_259 | ExprNode | (unique, 0x1000086c, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bd5bc | 130 |
| expr_261 | ExprNode | (unique, 0x10000870, 4) (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | store | 0x4bd5c0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bd5c0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x1000086c, 4), (unique, 0x10000870, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bd5c0 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7be, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bd5c0 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x7be, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bd5c0 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7be, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bd5c0 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x4bd5c4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bd5c4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bd5c4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x7c0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bd5c4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bd5c4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bd5c8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bd5c8 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bd5c8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bd5c8 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bd5c8 | 146 |
| expr_293 | ExprNode | (unique, 0x100008cc, 4) (register, 0x40b0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bd5cc | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x100000bd, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bd5cc | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bd5cc | 149 |
| expr_299 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bd5cc | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bd5cc | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 4) (unique, 0x100008cc, 4), (unique, 0x100008d0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bd5cc | 152 |
| expr_305 | ExprNode | (unique, 0x100000bd, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bd5d0 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bd5d4 | 154 |
| expr_309 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bd5d4 | 155 |
| expr_311 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_312 | StmtNode | load | 0x4bd5d4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008ec, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bd5d4 | 157 |
| expr_315 | ExprNode | (unique, 0x100001f8, 8) (const, 0x0, 8), (const, 0x83f1f0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bd5d4 | 158 |
| expr_317 | ExprNode | (unique, 0x100008ec, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bd5d8 | 159 |
| expr_319 | ExprNode | (unique, 0x50c00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bd5dc | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x50c00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bd5e0 | 161 |
| expr_323 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bd5e4 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4bd5e8 | 163 |
| expr_327 | ExprNode | None (ram, 0x4bd5f4, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bd5f0 | 164 |
| expr_329 | ExprNode | (unique, 0x2800, 1) (register, 0x5160, 4), (register, 0x5140, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x4bd5f0 | 165 |
| expr_331 | ExprNode | None (ram, 0x4bd618, 1), (unique, 0x2800, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bd5f8 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x4bd5f8 | 167 |
| expr_335 | ExprNode | None (ram, 0x4bd604, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bd5fc | 168 |
| expr_337 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x4bd600 | 169 |
| expr_339 | ExprNode | None (ram, 0x4bd618, 1), (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bd604 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_342 | StmtNode | call | 0x4bd60c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (ram, 0x4bd2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x4bd60c | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bd60c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x23d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bd60c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bd610 | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4bd614 | 176 |
| expr_353 | ExprNode | None (ram, 0x4bd9e4, 1), (register, 0x100, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bd618 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bd618 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bd618 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bd61c | 180 |
| expr_361 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bd620 | 181 |
| expr_363 | ExprNode | (unique, 0x2400, 1) (unique, 0x100008f4, 4), (const, 0x13, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x4bd620 | 182 |
| expr_365 | ExprNode | None (ram, 0x4bd5cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bd620 | 183 |
| expr_367 | ExprNode | (unique, 0x100008d0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bd620 | 184 |
| expr_369 | ExprNode | (unique, 0x100008f4, 4) (register, 0x40b0, 4) | — | — |
| stmt_370 | StmtNode | load | 0x4bd624 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bd624 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bd624 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bd624 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bd624 | 189 |
| expr_379 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bd624 | 190 |
| expr_381 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bd624 | 191 |
| expr_383 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x100004f3, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bd624 | 192 |
| expr_385 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x1000062c, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bd624 | 193 |
| expr_387 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x1000071c, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bd624 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007b4, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x4bd628 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bd628 | 196 |
| expr_393 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bd628 | 197 |
| expr_395 | ExprNode | (unique, 0x10000503, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bd628 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000503, 8), (const, 0x568, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bd630 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (const, 0x42000000, 4) | — | — |
| stmt_400 | StmtNode | load | 0x4bd634 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bd428 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4bd428 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bd428 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bd428 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bd428 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4bd428 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f4, 8), (const, 0x30, 8) | inferred |
| 6 | 0x4bd444 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 7 | 0x4bd444 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x4bd448 | (unique, 0x23d00, 4) = (ram, 0xcdc564, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc564, 4), (register, 0x4040, 4) | exact |
| 9 | 0x4bd45c | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 10 | 0x4bd460 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 11 | 0x4bd464 | (register, 0x105, 1) = int_lessequal((unique, 0x55700, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (unique, 0x55700, 4) | inferred |
| 12 | 0x4bd468 | if ((register, 0x105, 1)) goto (ram, 0x4bd624, 1) |  | (ram, 0x4bd624, 1), (register, 0x105, 1) | inferred |
| 13 | 0x4bd46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4bd46c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bd46c | (unique, 0x100004d3, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4bd46c | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4bd46c | (unique, 0x10000704, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4bd46c | (unique, 0x100007a4, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bd46c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a4, 8), (const, 0x18, 8) | inferred |
| 20 | 0x4bd470 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x4bd470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4bd470 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 23 | 0x4bd470 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 24 | 0x4bd474 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4bd474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 26 | 0x4bd474 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x71, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x71, 4) | inferred |
| 27 | 0x4bd474 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x71, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x71, 4) | inferred |
| 28 | 0x4bd478 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x4bd478 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bd478 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4bd478 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x4c0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100004e3, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x4bd478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061c, 8), (const, 0x2b, 8) | inferred |
| 33 | 0x4bd47c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4bd47c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf4, 8) | inferred |
| 35 | 0x4bd480 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x12, 1) | inferred |
| 36 | 0x4bd484 | if ((register, 0x108, 1)) goto (ram, 0x4bd4a4, 1) |  | (ram, 0x4bd4a4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4bd488 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x11, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x11, 1) | inferred |
| 38 | 0x4bd48c | if ((register, 0x108, 1)) goto (ram, 0x4bd4ac, 1) |  | (ram, 0x4bd4ac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4bd490 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x10, 1) | inferred |
| 40 | 0x4bd498 | if ((register, 0x108, 1)) goto (ram, 0x4bd4b4, 1) |  | (ram, 0x4bd4b4, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4bd498 | (unique, 0x100008a4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100008a4, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x4bd4a0 | branch((ram, 0x4bd4b4, 1)) |  | (ram, 0x4bd4b4, 1) | inferred |
| 43 | 0x4bd4a0 | (unique, 0x100008a8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008a8, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x4bd4a4 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 45 | 0x4bd4a8 | branch((ram, 0x4bd4b0, 1)) |  | (ram, 0x4bd4b0, 1) | inferred |
| 46 | 0x4bd4ac | (register, 0x5040, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5040, 4) | (const, 0xc0000000, 4) | inferred |
| 47 | 0x4bd4b0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x4bd4b0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x4bd4b4 | (register, 0x5100, 4) = phi((unique, 0x100008a4, 4), (unique, 0x100008a8, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100008a4, 4), (unique, 0x100008a8, 4), (register, 0x5100... | inferred |
| 50 | 0x4bd4bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 51 | 0x4bd4c4 | *((unique, 0xc000, 8)) = (const, 0x43fa0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43fa0000, 4) | exact |
| 52 | 0x4bd4c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 53 | 0x4bd4c4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xb2, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xb2, 4) | inferred |
| 54 | 0x4bd4c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb2, 4) | inferred |
| 55 | 0x4bd4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 56 | 0x4bd4c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 57 | 0x4bd4d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 58 | 0x4bd4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 59 | 0x4bd4d0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xc5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xc5, 4) | inferred |
| 60 | 0x4bd4d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc5, 4) | inferred |
| 61 | 0x4bd4d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 62 | 0x4bd4d4 | (unique, 0x100004a4, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100004a0, 4)) | (unique, 0x100004a4, 1) | (const, 0x40490fdb, 4), (unique, 0x100004a0, 4) | inferred |
| 63 | 0x4bd4d4 | if ((unique, 0x100004a4, 1)) goto (ram, 0x4bd4ec, 1) |  | (ram, 0x4bd4ec, 1), (unique, 0x100004a4, 1) | inferred |
| 64 | 0x4bd4d4 | (unique, 0x100004a0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100004a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4bd4e0 | (register, 0x5000, 4) = float_add((unique, 0x100004a0, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100004a0, 4), (const, 0xc0c90fdb, 4) | inferred |
| 66 | 0x4bd4f4 | (unique, 0x100004a9, 1) = float_less((unique, 0x100004a5, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100004a9, 1) | (unique, 0x100004a5, 4), (const, 0xc0490fdb, 4) | inferred |
| 67 | 0x4bd4f8 | if ((unique, 0x100004a9, 1)) goto (ram, 0x4bd510, 1) |  | (ram, 0x4bd510, 1), (unique, 0x100004a9, 1) | inferred |
| 68 | 0x4bd4f8 | (unique, 0x100004a5, 4) = phi((register, 0x5000, 4), (unique, 0x100004a0, 4)) | (unique, 0x100004a5, 4) | (register, 0x5000, 4), (unique, 0x100004a0, 4) | inferred |
| 69 | 0x4bd504 | (register, 0x5000, 4) = float_add((unique, 0x100004a5, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100004a5, 4), (const, 0x40c90fdb, 4) | inferred |
| 70 | 0x4bd520 | (register, 0x5020, 4) = float_abs((unique, 0x100004a5, 4)) | (register, 0x5020, 4) | (unique, 0x100004a5, 4) | inferred |
| 71 | 0x4bd52c | (register, 0x5000, 4) = float_mult((unique, 0x100004a5, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (unique, 0x100004a5, 4), (const, 0x3fc00000, 4) | inferred |
| 72 | 0x4bd530 | (register, 0x100, 1) = float_lessequal((const, 0x3f060a92, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f060a92, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x4bd538 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x4bd53c | if ((register, 0x100, 1)) goto (ram, 0x4bd540, 1) |  | (ram, 0x4bd540, 1), (register, 0x100, 1) | inferred |
| 75 | 0x4bd53c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x4bd53c | (unique, 0x100008d8, 4) = copy((register, 0x5140, 4)) | (unique, 0x100008d8, 4) | (register, 0x5140, 4) | inferred |
| 77 | 0x4bd53c | (unique, 0x100008dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008dc, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x4bd544 | (register, 0x108, 1) = int_equal((unique, 0x1000009c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000009c, 4), (const, 0x0, 4) | inferred |
| 79 | 0x4bd544 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 80 | 0x4bd544 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 81 | 0x4bd544 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 82 | 0x4bd544 | (register, 0x40b0, 4) = phi((unique, 0x100008c8, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100008c8, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 83 | 0x4bd544 | (unique, 0x1000009c, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x1000009c, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 84 | 0x4bd544 | (register, 0x5140, 4) = phi((unique, 0x100008d4, 4), (unique, 0x100008d8, 4), (unique, 0x100008dc, 4)) | (register, 0x5140, 4) | (unique, 0x100008d4, 4), (unique, 0x100008d8, 4), (unique, 0x100008... | inferred |
| 85 | 0x4bd548 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 86 | 0x4bd54c | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4bd54c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 88 | 0x4bd54c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008e0, 8) | exact |
| 89 | 0x4bd54c | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1f0, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x83f1f0, 8) | inferred |
| 90 | 0x4bd54c | (unique, 0x100008e0, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100008e0, 8) | (unique, 0x1a5600, 8) | inferred |
| 91 | 0x4bd550 | (unique, 0x50c00, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 92 | 0x4bd554 | (register, 0x5020, 4) = int2float((unique, 0x50c00, 4)) | (register, 0x5020, 4) | (unique, 0x50c00, 4) | inferred |
| 93 | 0x4bd558 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x4bd55c | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 95 | 0x4bd560 | if ((register, 0x100, 1)) goto (ram, 0x4bd56c, 1) |  | (ram, 0x4bd56c, 1), (register, 0x100, 1) | inferred |
| 96 | 0x4bd568 | (unique, 0x2800, 1) = float_less((register, 0x5140, 4), (register, 0x5160, 4)) | (unique, 0x2800, 1) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 97 | 0x4bd568 | if ((unique, 0x2800, 1)) goto (ram, 0x4bd57c, 1) |  | (ram, 0x4bd57c, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x4bd570 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 99 | 0x4bd570 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd590, 1) |  | (ram, 0x4bd590, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x4bd574 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 101 | 0x4bd578 | if ((register, 0x100, 1)) goto (ram, 0x4bd590, 1) |  | (ram, 0x4bd590, 1), (register, 0x100, 1) | inferred |
| 102 | 0x4bd57c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 103 | 0x4bd584 | (register, 0x5000, 4) = (ram, 0x4bd2f0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x4bd2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 104 | 0x4bd584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 105 | 0x4bd584 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1b9, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1b9, 4) | inferred |
| 106 | 0x4bd584 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b9, 4) | inferred |
| 107 | 0x4bd588 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 108 | 0x4bd58c | if ((register, 0x100, 1)) goto (ram, 0x4bd5a0, 1) |  | (ram, 0x4bd5a0, 1), (register, 0x100, 1) | inferred |
| 109 | 0x4bd590 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 110 | 0x4bd590 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 111 | 0x4bd590 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 112 | 0x4bd594 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 113 | 0x4bd598 | (unique, 0x2400, 1) = int_sless((unique, 0x100008e8, 4), (const, 0x13, 4)) | (unique, 0x2400, 1) | (unique, 0x100008e8, 4), (const, 0x13, 4) | inferred |
| 114 | 0x4bd598 | if ((unique, 0x2400, 1)) goto (ram, 0x4bd544, 1) |  | (ram, 0x4bd544, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x4bd598 | (unique, 0x100008c8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100008c8, 4) | (unique, 0x22f00, 4) | inferred |
| 116 | 0x4bd598 | (unique, 0x100008d4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100008d4, 4) | (register, 0x5140, 4) | inferred |
| 117 | 0x4bd598 | (unique, 0x100008e8, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100008e8, 4) | (register, 0x40b0, 4) | inferred |
| 118 | 0x4bd5a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x4bd5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 120 | 0x4bd5a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x4bd5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf4, 8) | inferred |
| 122 | 0x4bd5b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x4bd5b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 124 | 0x4bd5b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x4bd5b8 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3f8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3f8ccccd, 4) | inferred |
| 126 | 0x4bd5b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x4bd5bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 128 | 0x4bd5bc | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd5c0, 1) |  | (ram, 0x4bd5c0, 1), (unique, 0x177b00, 1) | inferred |
| 129 | 0x4bd5bc | (unique, 0x1000086c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000086c, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x4bd5bc | (unique, 0x10000870, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000870, 4) | (register, 0x5080, 4) | inferred |
| 131 | 0x4bd5c0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 132 | 0x4bd5c0 | (register, 0x5000, 4) = phi((unique, 0x1000086c, 4), (unique, 0x10000870, 4)) | (register, 0x5000, 4) | (unique, 0x1000086c, 4), (unique, 0x10000870, 4) | inferred |
| 133 | 0x4bd5c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7be, 4) | inferred |
| 134 | 0x4bd5c0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x7be, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x7be, 4) | inferred |
| 135 | 0x4bd5c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7be, 4) | inferred |
| 136 | 0x4bd5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 137 | 0x4bd5c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x4bd5c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c0, 4) | inferred |
| 139 | 0x4bd5c4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x7c0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x7c0, 4) | inferred |
| 140 | 0x4bd5c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7c0, 4) | inferred |
| 141 | 0x4bd5c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 142 | 0x4bd5c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 143 | 0x4bd5c8 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 144 | 0x4bd5c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 145 | 0x4bd5c8 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 146 | 0x4bd5c8 | (unique, 0x100008cc, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100008cc, 4) | (register, 0x40b0, 4) | inferred |
| 147 | 0x4bd5cc | (register, 0x108, 1) = int_equal((unique, 0x100000bd, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000bd, 4), (const, 0x0, 4) | inferred |
| 148 | 0x4bd5cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 149 | 0x4bd5cc | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 150 | 0x4bd5cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 151 | 0x4bd5cc | (register, 0x40b0, 4) = phi((unique, 0x100008cc, 4), (unique, 0x100008d0, 4)) | (register, 0x40b0, 4) | (unique, 0x100008cc, 4), (unique, 0x100008d0, 4) | inferred |
| 152 | 0x4bd5cc | (unique, 0x100000bd, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x100000bd, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 153 | 0x4bd5d0 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 154 | 0x4bd5d4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4bd5d4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 156 | 0x4bd5d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008ec, 8) | exact |
| 157 | 0x4bd5d4 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1f0, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0x83f1f0, 8) | inferred |
| 158 | 0x4bd5d4 | (unique, 0x100008ec, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100008ec, 8) | (unique, 0x1a5600, 8) | inferred |
| 159 | 0x4bd5d8 | (unique, 0x50c00, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 160 | 0x4bd5dc | (register, 0x5020, 4) = int2float((unique, 0x50c00, 4)) | (register, 0x5020, 4) | (unique, 0x50c00, 4) | inferred |
| 161 | 0x4bd5e0 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x4bd5e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 163 | 0x4bd5e8 | if ((register, 0x100, 1)) goto (ram, 0x4bd5f4, 1) |  | (ram, 0x4bd5f4, 1), (register, 0x100, 1) | inferred |
| 164 | 0x4bd5f0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5140, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 165 | 0x4bd5f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4bd618, 1) |  | (ram, 0x4bd618, 1), (unique, 0x2800, 1) | inferred |
| 166 | 0x4bd5f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 167 | 0x4bd5f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd604, 1) |  | (ram, 0x4bd604, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x4bd5fc | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 169 | 0x4bd600 | if ((register, 0x100, 1)) goto (ram, 0x4bd618, 1) |  | (ram, 0x4bd618, 1), (register, 0x100, 1) | inferred |
| 170 | 0x4bd604 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 171 | 0x4bd60c | (register, 0x5000, 4) = (ram, 0x4bd2f0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x4bd2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 172 | 0x4bd60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 173 | 0x4bd60c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x23d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x23d, 4) | inferred |
| 174 | 0x4bd60c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 175 | 0x4bd610 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 176 | 0x4bd614 | if ((register, 0x100, 1)) goto (ram, 0x4bd9e4, 1) |  | (ram, 0x4bd9e4, 1), (register, 0x100, 1) | inferred |
| 177 | 0x4bd618 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x4bd618 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 179 | 0x4bd618 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 180 | 0x4bd61c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 181 | 0x4bd620 | (unique, 0x2400, 1) = int_sless((unique, 0x100008f4, 4), (const, 0x13, 4)) | (unique, 0x2400, 1) | (unique, 0x100008f4, 4), (const, 0x13, 4) | inferred |
| 182 | 0x4bd620 | if ((unique, 0x2400, 1)) goto (ram, 0x4bd5cc, 1) |  | (ram, 0x4bd5cc, 1), (unique, 0x2400, 1) | inferred |
| 183 | 0x4bd620 | (unique, 0x100008d0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100008d0, 4) | (unique, 0x22f00, 4) | inferred |
| 184 | 0x4bd620 | (unique, 0x100008f4, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100008f4, 4) | (register, 0x40b0, 4) | inferred |
| 185 | 0x4bd624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x4bd624 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 187 | 0x4bd624 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 188 | 0x4bd624 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x4bd624 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4bd624 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4bd624 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4bd624 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4bd624 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4bd624 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b4, 8), (const, 0x18, 8) | inferred |
| 195 | 0x4bd628 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x4bd628 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4bd628 | (unique, 0x10000503, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4bd628 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000503, 8), (const, 0x568, 8) | inferred |
| 199 | 0x4bd630 | (register, 0x5040, 4) = copy((const, 0x42000000, 4)) | (register, 0x5040, 4) | (const, 0x42000000, 4) | inferred |
| 200 | 0x4bd634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x4bd634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x4bd634 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 203 | 0x4bd634 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 204 | 0x4bd638 | (unique, 0x7e500, 8) = int_and((unique, 0x100008f8, 8), (const, 0x8000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100008f8, 8), (const, 0x8000000000, 8) | inferred |
| 205 | 0x4bd638 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4bd638 | (unique, 0x100008f8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008f8, 8) | (register, 0x4048, 8) | inferred |
| 207 | 0x4bd640 | if ((register, 0x108, 1)) goto (ram, 0x4bd644, 1) |  | (ram, 0x4bd644, 1), (register, 0x108, 1) | inferred |
| 208 | 0x4bd640 | (register, 0x5180, 4) = copy((const, 0x40e00000, 4)) | (register, 0x5180, 4) | (const, 0x40e00000, 4) | inferred |
| 209 | 0x4bd644 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x4bd644 | (register, 0x5180, 4) = phi((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 211 | 0x4bd644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28f, 4) | inferred |
| 212 | 0x4bd644 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x28f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x28f, 4) | inferred |
| 213 | 0x4bd644 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28f, 4) | inferred |
| 214 | 0x4bd644 | (unique, 0x1000084c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000084c, 4) | (ram, 0xcdc558, 4) | inferred |
| 215 | 0x4bd648 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x4bd648 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4bd648 | (unique, 0x10000513, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4bd648 | (unique, 0x10000644, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4bd648 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4bd648 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4bd648 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c4, 8), (const, 0x18, 8) | inferred |
| 222 | 0x4bd64c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 223 | 0x4bd64c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x4bd64c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4bd64c | (unique, 0x100002d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4bd64c | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4bd64c | (unique, 0x10000523, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4bd64c | (unique, 0x1000052b, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4bd64c | (unique, 0x1000053b, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4bd64c | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4bd64c | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4bd64c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000654, 8), (const, 0x68, 8) | inferred |
| 233 | 0x4bd64c | (unique, 0x10000744, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x68, 8)) | (unique, 0x10000744, 8) | (unique, 0x10000664, 8), (const, 0x68, 8) | inferred |
| 234 | 0x4bd64c | (unique, 0x100007d4, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (unique, 0x10000744, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4bd64c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007d4, 8), (const, 0x4, 8) | inferred |
| 236 | 0x4bd654 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x4bd654 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4bd654 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x9f0, 8) | inferred |
| 239 | 0x4bd658 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 240 | 0x4bd658 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 241 | 0x4bd658 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 242 | 0x4bd658 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 243 | 0x4bd668 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x4bd66c | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 245 | 0x4bd670 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x4bd670 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x4bd674 | if ((register, 0x100, 1)) goto (ram, 0x4bd69c, 1) |  | (ram, 0x4bd69c, 1), (register, 0x100, 1) | inferred |
| 248 | 0x4bd678 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x4bd678 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4bd678 | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x9f0, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000308, 8), (const, 0x9f0, 8) | inferred |
| 251 | 0x4bd678 | (unique, 0xc000, 8) = ptradd((unique, 0x10000553, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000553, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 252 | 0x4bd67c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 253 | 0x4bd680 | if ((register, 0x100, 1)) goto (ram, 0x4bd69c, 1) |  | (ram, 0x4bd69c, 1), (register, 0x100, 1) | inferred |
| 254 | 0x4bd684 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x4bd684 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4bd684 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x9f0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000318, 8), (const, 0x9f0, 8) | inferred |
| 257 | 0x4bd684 | (unique, 0xc000, 8) = ptradd((unique, 0x10000563, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000563, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 258 | 0x4bd688 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 259 | 0x4bd68c | if ((register, 0x100, 1)) goto (ram, 0x4bd69c, 1) |  | (ram, 0x4bd69c, 1), (register, 0x100, 1) | inferred |
| 260 | 0x4bd690 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x4bd690 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4bd690 | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x9f0, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000328, 8), (const, 0x9f0, 8) | inferred |
| 263 | 0x4bd690 | (unique, 0xc000, 8) = ptradd((unique, 0x10000573, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000573, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 264 | 0x4bd694 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 265 | 0x4bd698 | if ((register, 0x100, 1)) goto (ram, 0x4bda10, 1) |  | (ram, 0x4bda10, 1), (register, 0x100, 1) | inferred |
| 266 | 0x4bd6a4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 267 | 0x4bd6a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x315, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x315, 4) | inferred |
| 268 | 0x4bd6a4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x315, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x315, 4) | inferred |
| 269 | 0x4bd6a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x315, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x315, 4) | inferred |
| 270 | 0x4bd6a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 271 | 0x4bd6a4 | (unique, 0x100008ac, 4) = copy((unique, 0x1000084c, 4)) | (unique, 0x100008ac, 4) | (unique, 0x1000084c, 4) | inferred |
| 272 | 0x4bd6a8 | (unique, 0x79a00, 4) = (unique, 0x1000084c, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x1000084c, 4), (register, 0x4040, 4) | exact |
| 273 | 0x4bd6a8 | (register, 0x4040, 4) = phi((unique, 0x100008ac, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x100008ac, 4), (unique, 0x48f00, 4) | inferred |
| 274 | 0x4bd6a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 275 | 0x4bd6a8 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 276 | 0x4bd6a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 277 | 0x4bd6ac | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xfa1, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xfa1, 4) | inferred |
| 278 | 0x4bd6b0 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 279 | 0x4bd6b4 | if ((register, 0x105, 1)) goto (ram, 0x4bd768, 1) |  | (ram, 0x4bd768, 1), (register, 0x105, 1) | inferred |
| 280 | 0x4bd6b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x4bd6b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0c, 8) | inferred |
| 282 | 0x4bd6bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 283 | 0x4bd6c0 | if ((register, 0x101, 1)) goto (ram, 0x4bd6d0, 1) |  | (ram, 0x4bd6d0, 1), (register, 0x101, 1) | inferred |
| 284 | 0x4bd6c8 | (ram, 0x330aa0, 8)((register, 0x4000, 8)) |  | (ram, 0x330aa0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x4bd6c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33e, 4) | inferred |
| 286 | 0x4bd6c8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x33e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x33e, 4) | inferred |
| 287 | 0x4bd6c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33e, 4) | inferred |
| 288 | 0x4bd6cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x4bd6cc | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4bd6cc | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4bd6cc | (unique, 0x1000068c, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4bd6cc | (unique, 0x10000754, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4bd6cc | (unique, 0x100007e4, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x10000754, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4bd6cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 295 | 0x4bd6d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 296 | 0x4bd6d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 297 | 0x4bd6d0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 298 | 0x4bd6d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 299 | 0x4bd6d0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 300 | 0x4bd6d4 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4bd6d4 | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4bd6d4 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4bd6d4 | (unique, 0x10000764, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4bd6d4 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (unique, 0x10000764, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4bd6d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f4, 8), (const, 0x8, 8) | inferred |
| 306 | 0x4bd6d8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4bd6e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 308 | 0x4bd6e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000854, 8), (unique, 0x1000085c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000854, 8), (unique, 0x1000085c, 8) | inferred |
| 309 | 0x4bd6e0 | (unique, 0x10000854, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000854, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x4bd6e0 | (unique, 0x1000085c, 8) = copy((unique, 0x10000900, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000900, 8) | inferred |
| 311 | 0x4bd6e0 | (unique, 0x10000900, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000900, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x4bd6e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x4bd6e4 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x4bd6e4 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4bd6e4 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4bd6e4 | (unique, 0x10000774, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x68, 8)) | (unique, 0x10000774, 8) | (unique, 0x100006ac, 8), (const, 0x68, 8) | inferred |
| 317 | 0x4bd6e4 | (unique, 0x10000804, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x10000774, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4bd6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000804, 8), (const, 0x8, 8) | inferred |
| 319 | 0x4bd6e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x4bd6e8 | (unique, 0x10000380, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4bd6e8 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4bd6e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b3, 8), (const, 0x8, 8) | inferred |
| 323 | 0x4bd6f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x4bd6f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 325 | 0x4bd6f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 326 | 0x4bd6f4 | (register, 0x51a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 327 | 0x4bd6f8 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 328 | 0x4bd6f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x379, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x379, 4) | inferred |
| 329 | 0x4bd6f8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x379, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x379, 4) | inferred |
| 330 | 0x4bd6f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x379, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x379, 4) | inferred |
| 331 | 0x4bd6f8 | (unique, 0x10000850, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000850, 4) | (ram, 0xcdc580, 4) | inferred |
| 332 | 0x4bd704 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x4bd704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbfc, 8) | inferred |
| 334 | 0x4bd708 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x4bd708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 336 | 0x4bd718 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 337 | 0x4bd71c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 338 | 0x4bd71c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39b, 4) | inferred |
| 339 | 0x4bd71c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x39b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x39b, 4) | inferred |
| 340 | 0x4bd71c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x39b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x39b, 4) | inferred |
| 341 | 0x4bd71c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbfc, 8) | inferred |
| 342 | 0x4bd720 | (register, 0x5020, 4) = float_div((const, 0x42c80000, 4), (unique, 0x10000850, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4), (unique, 0x10000850, 4) | inferred |
| 343 | 0x4bd724 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x4bd724 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x4bd734 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 346 | 0x4bd738 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 347 | 0x4bd73c | (unique, 0x10000908, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (unique, 0x10000908, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 348 | 0x4bd73c | (register, 0x5040, 4) = cast((unique, 0x10000908, 4)) | (register, 0x5040, 4) | (unique, 0x10000908, 4) | inferred |
| 349 | 0x4bd748 | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 350 | 0x4bd74c | (unique, 0x1000090c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3e800000, 4)) | (unique, 0x1000090c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 351 | 0x4bd74c | (register, 0x5040, 4) = cast((unique, 0x1000090c, 4)) | (register, 0x5040, 4) | (unique, 0x1000090c, 4) | inferred |
| 352 | 0x4bd750 | if ((register, 0x100, 1)) goto (ram, 0x4bd754, 1) |  | (ram, 0x4bd754, 1), (register, 0x100, 1) | inferred |
| 353 | 0x4bd750 | (unique, 0x10000874, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000874, 4) | (register, 0x5040, 4) | inferred |
| 354 | 0x4bd750 | (unique, 0x10000878, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000878, 4) | (register, 0x5040, 4) | inferred |
| 355 | 0x4bd754 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 356 | 0x4bd754 | (register, 0x5000, 4) = phi((unique, 0x10000874, 4), (unique, 0x10000878, 4)) | (register, 0x5000, 4) | (unique, 0x10000874, 4), (unique, 0x10000878, 4) | inferred |
| 357 | 0x4bd75c | (unique, 0x100001c6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c6, 1) | (const, 0x0, 1) | inferred |
| 358 | 0x4bd760 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 359 | 0x4bd764 | branch((ram, 0x4bd780, 1)) |  | (ram, 0x4bd780, 1) | inferred |
| 360 | 0x4bd764 | (unique, 0x100008b0, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008b0, 4) | (register, 0x5160, 4) | inferred |
| 361 | 0x4bd76c | (register, 0x5000, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (const, 0x3ecccccd, 4) | inferred |
| 362 | 0x4bd770 | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 363 | 0x4bd778 | (unique, 0x100001c5, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c5, 1) | (const, 0x1, 1) | inferred |
| 364 | 0x4bd77c | if ((register, 0x100, 1)) goto (ram, 0x4bd780, 1) |  | (ram, 0x4bd780, 1), (register, 0x100, 1) | inferred |
| 365 | 0x4bd77c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x4bd77c | (unique, 0x100008b4, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008b4, 4) | (register, 0x5160, 4) | inferred |
| 367 | 0x4bd77c | (unique, 0x100008b8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008b8, 4) | (register, 0x5000, 4) | inferred |
| 368 | 0x4bd780 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 369 | 0x4bd780 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 370 | 0x4bd780 | (register, 0x5160, 4) = phi((unique, 0x100008b0, 4), (unique, 0x100008b4, 4), (unique, 0x100008b8, 4)) | (register, 0x5160, 4) | (unique, 0x100008b0, 4), (unique, 0x100008b4, 4), (unique, 0x100008... | inferred |
| 371 | 0x4bd780 | (unique, 0x100001c3, 1) = phi((unique, 0x100001c6, 1), (unique, 0x100001c5, 1), (unique, 0x100001c5, 1)) | (unique, 0x100001c3, 1) | (unique, 0x100001c6, 1), (unique, 0x100001c5, 1), (unique, 0x100001... | inferred |
| 372 | 0x4bd780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f9, 4) | inferred |
| 373 | 0x4bd780 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 374 | 0x4bd780 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3f9, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3f9, 4) | inferred |
| 375 | 0x4bd780 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 376 | 0x4bd780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f9, 4) | inferred |
| 377 | 0x4bd780 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 378 | 0x4bd780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 379 | 0x4bd784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x4bd784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 381 | 0x4bd790 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x4bd794 | (unique, 0x100004ae, 1) = float_less((unique, 0x100004aa, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100004ae, 1) | (unique, 0x100004aa, 4), (const, 0xc0490fdb, 4) | inferred |
| 383 | 0x4bd798 | if ((unique, 0x100004ae, 1)) goto (ram, 0x4bd7b0, 1) |  | (ram, 0x4bd7b0, 1), (unique, 0x100004ae, 1) | inferred |
| 384 | 0x4bd798 | (unique, 0x100004aa, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100004aa, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x4bd7a4 | (register, 0x5000, 4) = float_add((unique, 0x100004aa, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100004aa, 4), (const, 0x40c90fdb, 4) | inferred |
| 386 | 0x4bd7bc | (unique, 0x100004af, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100004be, 4)) | (unique, 0x100004af, 1) | (const, 0x40490fdb, 4), (unique, 0x100004be, 4) | inferred |
| 387 | 0x4bd7bc | if ((unique, 0x100004af, 1)) goto (ram, 0x4bd7d4, 1) |  | (ram, 0x4bd7d4, 1), (unique, 0x100004af, 1) | inferred |
| 388 | 0x4bd7bc | (unique, 0x100004be, 4) = phi((register, 0x5000, 4), (unique, 0x100004aa, 4)) | (unique, 0x100004be, 4) | (register, 0x5000, 4), (unique, 0x100004aa, 4) | inferred |
| 389 | 0x4bd7c8 | (register, 0x5000, 4) = float_add((unique, 0x100004be, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100004be, 4), (const, 0xc0c90fdb, 4) | inferred |
| 390 | 0x4bd7d4 | if ((unique, 0x100001c3, 1)) goto (ram, 0x4bd804, 1) |  | (ram, 0x4bd804, 1), (unique, 0x100001c3, 1) | inferred |
| 391 | 0x4bd7d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x4bd7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe4, 8) | inferred |
| 393 | 0x4bd7e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 394 | 0x4bd7e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47a, 4) | inferred |
| 395 | 0x4bd7e4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x47a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x47a, 4) | inferred |
| 396 | 0x4bd7e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47a, 4) | inferred |
| 397 | 0x4bd7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 398 | 0x4bd7e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x4bd7ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 400 | 0x4bd7f0 | (unique, 0x1000091d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000091d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 401 | 0x4bd7f0 | (register, 0x5000, 4) = cast((unique, 0x1000091d, 4)) | (register, 0x5000, 4) | (unique, 0x1000091d, 4) | inferred |
| 402 | 0x4bd7f4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 403 | 0x4bd7f4 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd7f8, 1) |  | (ram, 0x4bd7f8, 1), (unique, 0x177b00, 1) | inferred |
| 404 | 0x4bd7f4 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 405 | 0x4bd7f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 406 | 0x4bd7f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x4bd7f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x493, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x493, 4) | inferred |
| 408 | 0x4bd7f8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x493, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x493, 4) | inferred |
| 409 | 0x4bd7f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x493, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x493, 4) | inferred |
| 410 | 0x4bd7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 411 | 0x4bd800 | branch((ram, 0x4bd988, 1)) |  | (ram, 0x4bd988, 1) | inferred |
| 412 | 0x4bd800 | (unique, 0x100008bc, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008bc, 4) | (register, 0x5160, 4) | inferred |
| 413 | 0x4bd810 | (register, 0x5040, 4) = copy((const, 0xbf666666, 4)) | (register, 0x5040, 4) | (const, 0xbf666666, 4) | inferred |
| 414 | 0x4bd814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 415 | 0x4bd814 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4bd814 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4bd814 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x568, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100005c3, 8), (const, 0x568, 8) | inferred |
| 418 | 0x4bd814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c4, 8), (const, 0x4, 8) | inferred |
| 419 | 0x4bd81c | (register, 0x5000, 4) = float_mult((unique, 0x100004be, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (unique, 0x100004be, 4), (const, 0xbfc00000, 4) | inferred |
| 420 | 0x4bd820 | (unique, 0x10000910, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x10000910, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 421 | 0x4bd820 | (register, 0x5000, 4) = cast((unique, 0x10000910, 4)) | (register, 0x5000, 4) | (unique, 0x10000910, 4) | inferred |
| 422 | 0x4bd824 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf666666, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf666666, 4) | inferred |
| 423 | 0x4bd824 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd828, 1) |  | (ram, 0x4bd828, 1), (unique, 0x177b00, 1) | inferred |
| 424 | 0x4bd824 | (unique, 0x10000898, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000898, 4) | (register, 0x5000, 4) | inferred |
| 425 | 0x4bd824 | (unique, 0x1000089c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000089c, 4) | (register, 0x5040, 4) | inferred |
| 426 | 0x4bd828 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000914, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000914, 1), (const, 0x0, 1) | inferred |
| 427 | 0x4bd828 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bd844, 1) |  | (ram, 0x4bd844, 1), (unique, 0x30c00, 1) | inferred |
| 428 | 0x4bd828 | (register, 0x5020, 4) = phi((unique, 0x10000898, 4), (unique, 0x1000089c, 4)) | (register, 0x5020, 4) | (unique, 0x10000898, 4), (unique, 0x1000089c, 4) | inferred |
| 429 | 0x4bd828 | (unique, 0x1000088c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000088c, 4) | (register, 0x5020, 4) | inferred |
| 430 | 0x4bd828 | (unique, 0x10000914, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000914, 1) | (unique, 0x4a100, 1) | inferred |
| 431 | 0x4bd838 | (register, 0x5040, 4) = copy((const, 0xbf333333, 4)) | (register, 0x5040, 4) | (const, 0xbf333333, 4) | inferred |
| 432 | 0x4bd83c | (unique, 0x10000915, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f333333, 4)) | (unique, 0x10000915, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 433 | 0x4bd83c | (register, 0x5000, 4) = cast((unique, 0x10000915, 4)) | (register, 0x5000, 4) | (unique, 0x10000915, 4) | inferred |
| 434 | 0x4bd840 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf333333, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf333333, 4) | inferred |
| 435 | 0x4bd840 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd844, 1) |  | (ram, 0x4bd844, 1), (unique, 0x177b00, 1) | inferred |
| 436 | 0x4bd840 | (unique, 0x10000890, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000890, 4) | (register, 0x5000, 4) | inferred |
| 437 | 0x4bd840 | (unique, 0x10000894, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000894, 4) | (register, 0x5040, 4) | inferred |
| 438 | 0x4bd844 | (register, 0x5020, 4) = phi((unique, 0x1000088c, 4), (unique, 0x10000890, 4), (unique, 0x10000894, 4)) | (register, 0x5020, 4) | (unique, 0x1000088c, 4), (unique, 0x10000890, 4), (unique, 0x100008... | inferred |
| 439 | 0x4bd854 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 440 | 0x4bd85c | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 441 | 0x4bd860 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 442 | 0x4bd864 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 443 | 0x4bd868 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5040, 4) | inferred |
| 444 | 0x4bd86c | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (const, 0x3f99999a, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0x3f99999a, 4) | inferred |
| 445 | 0x4bd870 | if ((register, 0x100, 1)) goto (ram, 0x4bd874, 1) |  | (ram, 0x4bd874, 1), (register, 0x100, 1) | inferred |
| 446 | 0x4bd870 | (unique, 0x10000884, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000884, 4) | (register, 0x5080, 4) | inferred |
| 447 | 0x4bd870 | (unique, 0x10000888, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000888, 4) | (register, 0x5020, 4) | inferred |
| 448 | 0x4bd874 | if ((register, 0x100, 1)) goto (ram, 0x4bd878, 1) |  | (ram, 0x4bd878, 1), (register, 0x100, 1) | inferred |
| 449 | 0x4bd874 | (register, 0x5020, 4) = phi((unique, 0x10000884, 4), (unique, 0x10000888, 4)) | (register, 0x5020, 4) | (unique, 0x10000884, 4), (unique, 0x10000888, 4) | inferred |
| 450 | 0x4bd874 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 451 | 0x4bd874 | (unique, 0x100008c0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008c0, 4) | (register, 0x5100, 4) | inferred |
| 452 | 0x4bd874 | (unique, 0x100008c4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100008c4, 4) | (register, 0x5060, 4) | inferred |
| 453 | 0x4bd878 | (unique, 0x1000012c, 4) = phi((unique, 0x100008c0, 4), (unique, 0x100008c4, 4)) | (unique, 0x1000012c, 4) | (unique, 0x100008c0, 4), (unique, 0x100008c4, 4) | inferred |
| 454 | 0x4bd878 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 455 | 0x4bd87c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 456 | 0x4bd87c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c0, 4) | inferred |
| 457 | 0x4bd87c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x5c0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x5c0, 4) | inferred |
| 458 | 0x4bd87c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c0, 4) | inferred |
| 459 | 0x4bd87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 460 | 0x4bd880 | if ((register, 0x100, 1)) goto (ram, 0x4bd8a4, 1) |  | (ram, 0x4bd8a4, 1), (register, 0x100, 1) | inferred |
| 461 | 0x4bd884 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 462 | 0x4bd88c | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (const, 0xbf000000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0xbf000000, 4) | inferred |
| 463 | 0x4bd890 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 464 | 0x4bd894 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 465 | 0x4bd89c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 466 | 0x4bd89c | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd8a0, 1) |  | (ram, 0x4bd8a0, 1), (unique, 0x177b00, 1) | inferred |
| 467 | 0x4bd89c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x4bd8a0 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000012c, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x1000012c, 4) | inferred |
| 469 | 0x4bd8a0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 470 | 0x4bd8a4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 471 | 0x4bd8a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4bd8d0, 1) |  | (ram, 0x4bd8d0, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x4bd8a4 | (register, 0x5100, 4) = phi((unique, 0x1000012c, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000012c, 4), (register, 0x5100, 4) | inferred |
| 473 | 0x4bd8a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003f0, 8) | exact |
| 474 | 0x4bd8a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 475 | 0x4bd8a8 | (unique, 0x100003f0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 476 | 0x4bd8a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 477 | 0x4bd8ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x4bd8ac | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 479 | 0x4bd8b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x4bd8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 481 | 0x4bd8b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 482 | 0x4bd8b8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 483 | 0x4bd8b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 484 | 0x4bd8bc | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 485 | 0x4bd8c0 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 486 | 0x4bd8c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 487 | 0x4bd8c8 | if ((register, 0x100, 1)) goto (ram, 0x4bd8cc, 1) |  | (ram, 0x4bd8cc, 1), (register, 0x100, 1) | inferred |
| 488 | 0x4bd8c8 | (unique, 0x1000087c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000087c, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x4bd8c8 | (unique, 0x10000880, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000880, 4) | (register, 0x5020, 4) | inferred |
| 490 | 0x4bd8cc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 491 | 0x4bd8cc | (register, 0x5020, 4) = phi((unique, 0x1000087c, 4), (unique, 0x10000880, 4)) | (register, 0x5020, 4) | (unique, 0x1000087c, 4), (unique, 0x10000880, 4) | inferred |
| 492 | 0x4bd8cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x639, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x639, 4) | inferred |
| 493 | 0x4bd8cc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x639, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x639, 4) | inferred |
| 494 | 0x4bd8cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x639, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x639, 4) | inferred |
| 495 | 0x4bd8d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 496 | 0x4bd8d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 497 | 0x4bd8d0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 498 | 0x4bd8d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 499 | 0x4bd8d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd3f8\n0x4bd468"]
    BB1["Block 1\n0x4bd46c\n0x4bd484"]
    BB2["Block 2\n0x4bd4a4\n0x4bd4a8"]
    BB3["Block 3\n0x4bd488\n0x4bd48c"]
    BB4["Block 4\n0x4bd4ac\n0x4bd4ac"]
    BB5["Block 5\n0x4bd4b0\n0x4bd4b0"]
    BB6["Block 6\n0x4bd490\n0x4bd498"]
    BB7["Block 7\n0x4bd49c\n0x4bd4a0"]
    BB8["Block 8\n0x4bd4b4\n0x4bd4d4"]
    BB9["Block 9\n0x4bd4d4\n0x4bd4d4"]
    BB10["Block 10\n0x4bd4e0\n0x4bd4e8"]
    BB11["Block 11\n0x4bd4f8\n0x4bd4f8"]
    BB12["Block 12\n0x4bd504\n0x4bd50c"]
    BB13["Block 13\n0x4bd510\n0x4bd53c"]
    BB14["Block 14\n0x4bd53c\n0x4bd53c"]
    BB15["Block 15\n0x4bd544\n0x4bd560"]
    BB16["Block 16\n0x4bd564\n0x4bd568"]
    BB17["Block 17\n0x4bd56c\n0x4bd570"]
    BB18["Block 18\n0x4bd574\n0x4bd578"]
    BB19["Block 19\n0x4bd57c\n0x4bd58c"]
    BB20["Block 20\n0x4bd5a0\n0x4bd5bc"]
    BB21["Block 21\n0x4bd5bc\n0x4bd5bc"]
    BB22["Block 22\n0x4bd5c0\n0x4bd5c4"]
    BB23["Block 23\n0x4bd590\n0x4bd598"]
    BB24["Block 24\n0x4bd5c8\n0x4bd5c8"]
    BB25["Block 25\n0x4bd5cc\n0x4bd5e8"]
    BB26["Block 26\n0x4bd5ec\n0x4bd5f0"]
    BB27["Block 27\n0x4bd5f4\n0x4bd5f8"]
    BB28["Block 28\n0x4bd5fc\n0x4bd600"]
    BB29["Block 29\n0x4bd604\n0x4bd614"]
    BB30["Block 30\n0x4bd9e4\n0x4bda00"]
    BB31["Block 31\n0x4bda00\n0x4bda00"]
    BB32["Block 32\n0x4bda04\n0x4bda0c"]
    BB33["Block 33\n0x4bd618\n0x4bd620"]
    BB34["Block 34\n0x4bd624\n0x4bd640"]
    BB35["Block 35\n0x4bd640\n0x4bd640"]
    BB36["Block 36\n0x4bd644\n0x4bd674"]
    BB37["Block 37\n0x4bd678\n0x4bd680"]
    BB38["Block 38\n0x4bd684\n0x4bd68c"]
    BB39["Block 39\n0x4bd690\n0x4bd698"]
    BB40["Block 40\n0x4bd69c\n0x4bd6a4"]
    BB41["Block 41\n0x4bda10\n0x4bda18"]
    BB42["Block 42\n0x4bd6a8\n0x4bd6b4"]
    BB43["Block 43\n0x4bd768\n0x4bd77c"]
    BB44["Block 44\n0x4bd77c\n0x4bd77c"]
    BB45["Block 45\n0x4bd6b8\n0x4bd6c0"]
    BB46["Block 46\n0x4bd6c4\n0x4bd6cc"]
    BB47["Block 47\n0x4bd6d0\n0x4bd6e0"]
    BB48["Block 48\n0x4bd6e0\n0x4bd6e0"]
    BB49["Block 49\n0x4bd6e0\n0x4bd750"]
    BB50["Block 50\n0x4bd750\n0x4bd750"]
    BB51["Block 51\n0x4bd754\n0x4bd764"]
    BB52["Block 52\n0x4bd780\n0x4bd798"]
    BB53["Block 53\n0x4bd798\n0x4bd798"]
    BB54["Block 54\n0x4bd7a4\n0x4bd7ac"]
    BB55["Block 55\n0x4bd7bc\n0x4bd7bc"]
    BB56["Block 56\n0x4bd7c8\n0x4bd7d0"]
    BB57["Block 57\n0x4bd7d4\n0x4bd7d4"]
    BB58["Block 58\n0x4bd804\n0x4bd824"]
    BB59["Block 59\n0x4bd824\n0x4bd824"]
    BB60["Block 60\n0x4bd828\n0x4bd828"]
    BB61["Block 61\n0x4bd82c\n0x4bd840"]
    BB62["Block 62\n0x4bd840\n0x4bd840"]
    BB63["Block 63\n0x4bd844\n0x4bd870"]
    BB64["Block 64\n0x4bd870\n0x4bd870"]
    BB65["Block 65\n0x4bd874\n0x4bd874"]
    BB66["Block 66\n0x4bd874\n0x4bd874"]
    BB67["Block 67\n0x4bd878\n0x4bd880"]
    BB68["Block 68\n0x4bd884\n0x4bd89c"]
    BB69["Block 69\n0x4bd89c\n0x4bd89c"]
    BB70["Block 70\n0x4bd8a0\n0x4bd8a0"]
    BB71["Block 71\n0x4bd8a4\n0x4bd8a4"]
    BB72["Block 72\n0x4bd8a8\n0x4bd8c8"]
    BB73["Block 73\n0x4bd8c8\n0x4bd8c8"]
    BB74["Block 74\n0x4bd8cc\n0x4bd8cc"]
    BB75["Block 75\n0x4bd8d0\n0x4bd8e8"]
    BB76["Block 76\n0x4bd8e8\n0x4bd8e8"]
    BB77["Block 77\n0x4bd8ec\n0x4bd8fc"]
    BB78["Block 78\n0x4bd8fc\n0x4bd8fc"]
    BB79["Block 79\n0x4bd908\n0x4bd910"]
    BB80["Block 80\n0x4bd918\n0x4bd918"]
    BB81["Block 81\n0x4bd924\n0x4bd92c"]
    BB82["Block 82\n0x4bd930\n0x4bd948"]
    BB83["Block 83\n0x4bd948\n0x4bd948"]
    BB84["Block 84\n0x4bd94c\n0x4bd958"]
    BB85["Block 85\n0x4bd958\n0x4bd958"]
    BB86["Block 86\n0x4bd95c\n0x4bd96c"]
    BB87["Block 87\n0x4bd970\n0x4bd980"]
    BB88["Block 88\n0x4bd7d8\n0x4bd7f4"]
    BB89["Block 89\n0x4bd7f4\n0x4bd7f4"]
    BB90["Block 90\n0x4bd7f8\n0x4bd800"]
    BB91["Block 91\n0x4bd988\n0x4bd990"]
    BB92["Block 92\n0x4bd990\n0x4bd990"]
    BB93["Block 93\n0x4bd994\n0x4bd9a8"]
    BB94["Block 94\n0x4bd9ac\n0x4bd9bc"]
    BB95["Block 95\n0x4bd9c0\n0x4bd9c0"]
    BB96["Block 96\n0x4bd9c4\n0x4bd9e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB25
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB53
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB55
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB88
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB78
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB80
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB91
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB91
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd3f8 | 0x4bd468 | 0 | 2 |
| 1 | 0x4bd46c | 0x4bd484 | 1 | 2 |
| 2 | 0x4bd4a4 | 0x4bd4a8 | 1 | 1 |
| 3 | 0x4bd488 | 0x4bd48c | 1 | 2 |
| 4 | 0x4bd4ac | 0x4bd4ac | 1 | 1 |
| 5 | 0x4bd4b0 | 0x4bd4b0 | 2 | 1 |
| 6 | 0x4bd490 | 0x4bd498 | 1 | 2 |
| 7 | 0x4bd49c | 0x4bd4a0 | 1 | 1 |
| 8 | 0x4bd4b4 | 0x4bd4d4 | 3 | 1 |
| 9 | 0x4bd4d4 | 0x4bd4d4 | 2 | 2 |
| 10 | 0x4bd4e0 | 0x4bd4e8 | 1 | 1 |
| 11 | 0x4bd4f8 | 0x4bd4f8 | 2 | 2 |
| 12 | 0x4bd504 | 0x4bd50c | 1 | 1 |
| 13 | 0x4bd510 | 0x4bd53c | 1 | 2 |
| 14 | 0x4bd53c | 0x4bd53c | 1 | 1 |
| 15 | 0x4bd544 | 0x4bd560 | 3 | 2 |
| 16 | 0x4bd564 | 0x4bd568 | 1 | 2 |
| 17 | 0x4bd56c | 0x4bd570 | 2 | 2 |
| 18 | 0x4bd574 | 0x4bd578 | 1 | 2 |
| 19 | 0x4bd57c | 0x4bd58c | 2 | 2 |
| 20 | 0x4bd5a0 | 0x4bd5bc | 1 | 2 |
| 21 | 0x4bd5bc | 0x4bd5bc | 1 | 1 |
| 22 | 0x4bd5c0 | 0x4bd5c4 | 2 | 1 |
| 23 | 0x4bd590 | 0x4bd598 | 3 | 2 |
| 24 | 0x4bd5c8 | 0x4bd5c8 | 2 | 1 |
| 25 | 0x4bd5cc | 0x4bd5e8 | 2 | 2 |
| 26 | 0x4bd5ec | 0x4bd5f0 | 1 | 2 |
| 27 | 0x4bd5f4 | 0x4bd5f8 | 2 | 2 |
| 28 | 0x4bd5fc | 0x4bd600 | 1 | 2 |
| 29 | 0x4bd604 | 0x4bd614 | 2 | 2 |
| 30 | 0x4bd9e4 | 0x4bda00 | 1 | 2 |
| 31 | 0x4bda00 | 0x4bda00 | 1 | 1 |
| 32 | 0x4bda04 | 0x4bda0c | 2 | 1 |
| 33 | 0x4bd618 | 0x4bd620 | 3 | 2 |
| 34 | 0x4bd624 | 0x4bd640 | 3 | 2 |
| 35 | 0x4bd640 | 0x4bd640 | 1 | 1 |
| 36 | 0x4bd644 | 0x4bd674 | 2 | 2 |
| 37 | 0x4bd678 | 0x4bd680 | 1 | 2 |
| 38 | 0x4bd684 | 0x4bd68c | 1 | 2 |
| 39 | 0x4bd690 | 0x4bd698 | 1 | 2 |
| 40 | 0x4bd69c | 0x4bd6a4 | 4 | 1 |
| 41 | 0x4bda10 | 0x4bda18 | 1 | 1 |
| 42 | 0x4bd6a8 | 0x4bd6b4 | 2 | 2 |
| 43 | 0x4bd768 | 0x4bd77c | 1 | 2 |
| 44 | 0x4bd77c | 0x4bd77c | 1 | 1 |
| 45 | 0x4bd6b8 | 0x4bd6c0 | 1 | 2 |
| 46 | 0x4bd6c4 | 0x4bd6cc | 1 | 1 |
| 47 | 0x4bd6d0 | 0x4bd6e0 | 2 | 2 |
| 48 | 0x4bd6e0 | 0x4bd6e0 | 1 | 1 |
| 49 | 0x4bd6e0 | 0x4bd750 | 2 | 2 |
| 50 | 0x4bd750 | 0x4bd750 | 1 | 1 |
| 51 | 0x4bd754 | 0x4bd764 | 2 | 1 |
| 52 | 0x4bd780 | 0x4bd798 | 3 | 1 |
| 53 | 0x4bd798 | 0x4bd798 | 2 | 2 |
| 54 | 0x4bd7a4 | 0x4bd7ac | 1 | 1 |
| 55 | 0x4bd7bc | 0x4bd7bc | 2 | 2 |
| 56 | 0x4bd7c8 | 0x4bd7d0 | 1 | 1 |
| 57 | 0x4bd7d4 | 0x4bd7d4 | 1 | 2 |
| 58 | 0x4bd804 | 0x4bd824 | 1 | 2 |
| 59 | 0x4bd824 | 0x4bd824 | 1 | 1 |
| 60 | 0x4bd828 | 0x4bd828 | 2 | 2 |
| 61 | 0x4bd82c | 0x4bd840 | 1 | 2 |
| 62 | 0x4bd840 | 0x4bd840 | 1 | 1 |
| 63 | 0x4bd844 | 0x4bd870 | 3 | 2 |
| 64 | 0x4bd870 | 0x4bd870 | 1 | 1 |
| 65 | 0x4bd874 | 0x4bd874 | 2 | 2 |
| 66 | 0x4bd874 | 0x4bd874 | 1 | 1 |
| 67 | 0x4bd878 | 0x4bd880 | 2 | 2 |
| 68 | 0x4bd884 | 0x4bd89c | 1 | 2 |
| 69 | 0x4bd89c | 0x4bd89c | 1 | 1 |
| 70 | 0x4bd8a0 | 0x4bd8a0 | 2 | 1 |
| 71 | 0x4bd8a4 | 0x4bd8a4 | 2 | 2 |
| 72 | 0x4bd8a8 | 0x4bd8c8 | 1 | 2 |
| 73 | 0x4bd8c8 | 0x4bd8c8 | 1 | 1 |
| 74 | 0x4bd8cc | 0x4bd8cc | 2 | 1 |
| 75 | 0x4bd8d0 | 0x4bd8e8 | 2 | 2 |
| 76 | 0x4bd8e8 | 0x4bd8e8 | 1 | 1 |
| 77 | 0x4bd8ec | 0x4bd8fc | 2 | 1 |
| 78 | 0x4bd8fc | 0x4bd8fc | 2 | 2 |
| 79 | 0x4bd908 | 0x4bd910 | 1 | 1 |
| 80 | 0x4bd918 | 0x4bd918 | 2 | 2 |
| 81 | 0x4bd924 | 0x4bd92c | 1 | 1 |
| 82 | 0x4bd930 | 0x4bd948 | 1 | 2 |
| 83 | 0x4bd948 | 0x4bd948 | 1 | 1 |
| 84 | 0x4bd94c | 0x4bd958 | 2 | 2 |
| 85 | 0x4bd958 | 0x4bd958 | 1 | 1 |
| 86 | 0x4bd95c | 0x4bd96c | 2 | 2 |
| 87 | 0x4bd970 | 0x4bd980 | 1 | 1 |
| 88 | 0x4bd7d8 | 0x4bd7f4 | 1 | 2 |
| 89 | 0x4bd7f4 | 0x4bd7f4 | 1 | 1 |
| 90 | 0x4bd7f8 | 0x4bd800 | 2 | 1 |
| 91 | 0x4bd988 | 0x4bd990 | 3 | 2 |
| 92 | 0x4bd990 | 0x4bd990 | 1 | 1 |
| 93 | 0x4bd994 | 0x4bd9a8 | 2 | 2 |
| 94 | 0x4bd9ac | 0x4bd9bc | 1 | 2 |
| 95 | 0x4bd9c0 | 0x4bd9c0 | 1 | 1 |
| 96 | 0x4bd9c4 | 0x4bd9e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd3f8\n0x4bd46b"]
    BB1["Block 1\n0x4bd46c\n0x4bd487"]
    BB2["Block 2\n0x4bd488\n0x4bd48f"]
    BB3["Block 3\n0x4bd490\n0x4bd49b"]
    BB4["Block 4\n0x4bd49c\n0x4bd4a3"]
    BB5["Block 5\n0x4bd4a4\n0x4bd4ab"]
    BB6["Block 6\n0x4bd4ac\n0x4bd4af"]
    BB7["Block 7\n0x4bd4b0\n0x4bd4b3"]
    BB8["Block 8\n0x4bd4b4\n0x4bd4d7"]
    BB9["Block 9\n0x4bd4d8\n0x4bd4df"]
    BB10["Block 10\n0x4bd4e0\n0x4bd4eb"]
    BB11["Block 11\n0x4bd4ec\n0x4bd4fb"]
    BB12["Block 12\n0x4bd4fc\n0x4bd503"]
    BB13["Block 13\n0x4bd504\n0x4bd50f"]
    BB14["Block 14\n0x4bd510\n0x4bd543"]
    BB15["Block 15\n0x4bd544\n0x4bd563"]
    BB16["Block 16\n0x4bd564\n0x4bd56b"]
    BB17["Block 17\n0x4bd56c\n0x4bd573"]
    BB18["Block 18\n0x4bd574\n0x4bd57b"]
    BB19["Block 19\n0x4bd57c\n0x4bd58f"]
    BB20["Block 20\n0x4bd590\n0x4bd59b"]
    BB21["Block 21\n0x4bd59c\n0x4bd59f"]
    BB22["Block 22\n0x4bd5a0\n0x4bd5c7"]
    BB23["Block 23\n0x4bd5c8\n0x4bd5cb"]
    BB24["Block 24\n0x4bd5cc\n0x4bd5eb"]
    BB25["Block 25\n0x4bd5ec\n0x4bd5f3"]
    BB26["Block 26\n0x4bd5f4\n0x4bd5fb"]
    BB27["Block 27\n0x4bd5fc\n0x4bd603"]
    BB28["Block 28\n0x4bd604\n0x4bd617"]
    BB29["Block 29\n0x4bd618\n0x4bd623"]
    BB30["Block 30\n0x4bd624\n0x4bd677"]
    BB31["Block 31\n0x4bd678\n0x4bd683"]
    BB32["Block 32\n0x4bd684\n0x4bd68f"]
    BB33["Block 33\n0x4bd690\n0x4bd69b"]
    BB34["Block 34\n0x4bd69c\n0x4bd6a7"]
    BB35["Block 35\n0x4bd6a8\n0x4bd6b7"]
    BB36["Block 36\n0x4bd6b8\n0x4bd6c3"]
    BB37["Block 37\n0x4bd6c4\n0x4bd6cf"]
    BB38["Block 38\n0x4bd6d0\n0x4bd767"]
    BB39["Block 39\n0x4bd768\n0x4bd77f"]
    BB40["Block 40\n0x4bd780\n0x4bd79b"]
    BB41["Block 41\n0x4bd79c\n0x4bd7a3"]
    BB42["Block 42\n0x4bd7a4\n0x4bd7af"]
    BB43["Block 43\n0x4bd7b0\n0x4bd7bf"]
    BB44["Block 44\n0x4bd7c0\n0x4bd7c7"]
    BB45["Block 45\n0x4bd7c8\n0x4bd7d3"]
    BB46["Block 46\n0x4bd7d4\n0x4bd7d7"]
    BB47["Block 47\n0x4bd7d8\n0x4bd803"]
    BB48["Block 48\n0x4bd804\n0x4bd82b"]
    BB49["Block 49\n0x4bd82c\n0x4bd843"]
    BB50["Block 50\n0x4bd844\n0x4bd883"]
    BB51["Block 51\n0x4bd884\n0x4bd8a3"]
    BB52["Block 52\n0x4bd8a4\n0x4bd8a7"]
    BB53["Block 53\n0x4bd8a8\n0x4bd8cf"]
    BB54["Block 54\n0x4bd8d0\n0x4bd8ff"]
    BB55["Block 55\n0x4bd900\n0x4bd907"]
    BB56["Block 56\n0x4bd908\n0x4bd913"]
    BB57["Block 57\n0x4bd914\n0x4bd91b"]
    BB58["Block 58\n0x4bd91c\n0x4bd923"]
    BB59["Block 59\n0x4bd924\n0x4bd92f"]
    BB60["Block 60\n0x4bd930\n0x4bd96f"]
    BB61["Block 61\n0x4bd970\n0x4bd983"]
    BB62["Block 62\n0x4bd984\n0x4bd987"]
    BB63["Block 63\n0x4bd988\n0x4bd9ab"]
    BB64["Block 64\n0x4bd9ac\n0x4bd9bf"]
    BB65["Block 65\n0x4bd9c0\n0x4bd9c3"]
    BB66["Block 66\n0x4bd9c4\n0x4bd9e3"]
    BB67["Block 67\n0x4bd9e4\n0x4bda0f"]
    BB68["Block 68\n0x4bda10\n0x4bda1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB67
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB68
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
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
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB63
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"UNCONDITIONAL JUMP"| BB30
    BB68 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bd3f8 | 0x4bd46b | 29 |
| 1 | 0x4bd46c | 0x4bd487 | 7 |
| 2 | 0x4bd488 | 0x4bd48f | 2 |
| 3 | 0x4bd490 | 0x4bd49b | 3 |
| 4 | 0x4bd49c | 0x4bd4a3 | 2 |
| 5 | 0x4bd4a4 | 0x4bd4ab | 2 |
| 6 | 0x4bd4ac | 0x4bd4af | 1 |
| 7 | 0x4bd4b0 | 0x4bd4b3 | 1 |
| 8 | 0x4bd4b4 | 0x4bd4d7 | 9 |
| 9 | 0x4bd4d8 | 0x4bd4df | 2 |
| 10 | 0x4bd4e0 | 0x4bd4eb | 3 |
| 11 | 0x4bd4ec | 0x4bd4fb | 4 |
| 12 | 0x4bd4fc | 0x4bd503 | 2 |
| 13 | 0x4bd504 | 0x4bd50f | 3 |
| 14 | 0x4bd510 | 0x4bd543 | 13 |
| 15 | 0x4bd544 | 0x4bd563 | 8 |
| 16 | 0x4bd564 | 0x4bd56b | 2 |
| 17 | 0x4bd56c | 0x4bd573 | 2 |
| 18 | 0x4bd574 | 0x4bd57b | 2 |
| 19 | 0x4bd57c | 0x4bd58f | 5 |
| 20 | 0x4bd590 | 0x4bd59b | 3 |
| 21 | 0x4bd59c | 0x4bd59f | 1 |
| 22 | 0x4bd5a0 | 0x4bd5c7 | 10 |
| 23 | 0x4bd5c8 | 0x4bd5cb | 1 |
| 24 | 0x4bd5cc | 0x4bd5eb | 8 |
| 25 | 0x4bd5ec | 0x4bd5f3 | 2 |
| 26 | 0x4bd5f4 | 0x4bd5fb | 2 |
| 27 | 0x4bd5fc | 0x4bd603 | 2 |
| 28 | 0x4bd604 | 0x4bd617 | 5 |
| 29 | 0x4bd618 | 0x4bd623 | 3 |
| 30 | 0x4bd624 | 0x4bd677 | 21 |
| 31 | 0x4bd678 | 0x4bd683 | 3 |
| 32 | 0x4bd684 | 0x4bd68f | 3 |
| 33 | 0x4bd690 | 0x4bd69b | 3 |
| 34 | 0x4bd69c | 0x4bd6a7 | 3 |
| 35 | 0x4bd6a8 | 0x4bd6b7 | 4 |
| 36 | 0x4bd6b8 | 0x4bd6c3 | 3 |
| 37 | 0x4bd6c4 | 0x4bd6cf | 3 |
| 38 | 0x4bd6d0 | 0x4bd767 | 38 |
| 39 | 0x4bd768 | 0x4bd77f | 6 |
| 40 | 0x4bd780 | 0x4bd79b | 7 |
| 41 | 0x4bd79c | 0x4bd7a3 | 2 |
| 42 | 0x4bd7a4 | 0x4bd7af | 3 |
| 43 | 0x4bd7b0 | 0x4bd7bf | 4 |
| 44 | 0x4bd7c0 | 0x4bd7c7 | 2 |
| 45 | 0x4bd7c8 | 0x4bd7d3 | 3 |
| 46 | 0x4bd7d4 | 0x4bd7d7 | 1 |
| 47 | 0x4bd7d8 | 0x4bd803 | 11 |
| 48 | 0x4bd804 | 0x4bd82b | 10 |
| 49 | 0x4bd82c | 0x4bd843 | 6 |
| 50 | 0x4bd844 | 0x4bd883 | 16 |
| 51 | 0x4bd884 | 0x4bd8a3 | 8 |
| 52 | 0x4bd8a4 | 0x4bd8a7 | 1 |
| 53 | 0x4bd8a8 | 0x4bd8cf | 10 |
| 54 | 0x4bd8d0 | 0x4bd8ff | 12 |
| 55 | 0x4bd900 | 0x4bd907 | 2 |
| 56 | 0x4bd908 | 0x4bd913 | 3 |
| 57 | 0x4bd914 | 0x4bd91b | 2 |
| 58 | 0x4bd91c | 0x4bd923 | 2 |
| 59 | 0x4bd924 | 0x4bd92f | 3 |
| 60 | 0x4bd930 | 0x4bd96f | 16 |
| 61 | 0x4bd970 | 0x4bd983 | 5 |
| 62 | 0x4bd984 | 0x4bd987 | 1 |
| 63 | 0x4bd988 | 0x4bd9ab | 9 |
| 64 | 0x4bd9ac | 0x4bd9bf | 5 |
| 65 | 0x4bd9c0 | 0x4bd9c3 | 1 |
| 66 | 0x4bd9c4 | 0x4bd9e3 | 8 |
| 67 | 0x4bd9e4 | 0x4bda0f | 11 |
| 68 | 0x4bda10 | 0x4bda1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 15 | 23 |
| 15 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 25 | 33 |
| 0 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 39 | 41 |
| 36 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 49 | 50 |
| 49 | 51 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 63 | 64 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 67 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 71 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 57 | 88 |
| 88 | 89 |
| 88 | 90 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 94 | 95 |
| 93 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlane | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4bd2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4bd2f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330aa0, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    FlyAIPlaneInCertainDirection["FlyAIPlaneInCertainDirection"]
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> FlyAIPlaneInCertainDirection
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> FlyAIPlaneInCertainDirection
    SteerAIPlaneTowardsTargetCoors_caller["SteerAIPlaneTowardsTargetCoors"]
    SteerAIPlaneTowardsTargetCoors_caller --> FlyAIPlaneInCertainDirection
    GetAIPlaneToDoDogFight_caller["GetAIPlaneToDoDogFight"]
    GetAIPlaneToDoDogFight_caller --> FlyAIPlaneInCertainDirection
    SteerAIPlaneToFollowEntity_caller["SteerAIPlaneToFollowEntity"]
    SteerAIPlaneToFollowEntity_caller --> FlyAIPlaneInCertainDirection
    GetATanOfXY_callee["GetATanOfXY"]
    FlyAIPlaneInCertainDirection -->|"call"| GetATanOfXY_callee
    FindFlightHeight_callee["FindFlightHeight"]
    FlyAIPlaneInCertainDirection -->|"call"| FindFlightHeight_callee
    FindFlightHeight_callee["FindFlightHeight"]
    FlyAIPlaneInCertainDirection -->|"call"| FindFlightHeight_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FlyAIPlaneInCertainDirection -->|"call"| GetATanOfXY_callee
    SetGearUp_callee["SetGearUp"]
    FlyAIPlaneInCertainDirection -->|"call"| SetGearUp_callee
    asinf_callee["asinf"]
    FlyAIPlaneInCertainDirection -->|"call"| asinf_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
    atan2f_callee["atan2f"]
    FlyAIPlaneInCertainDirection -->|"call"| atan2f_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIPlaneInCertainDirection -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `SteerAIPlaneTowardsTargetCoors` | `CCarCtrl` | `0x4b9b74` |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` |
| `SteerAIPlaneToFollowEntity` | `CCarCtrl` | `0x4ba834` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bd474` | No | Yes | GetATanOfXY |
| `FindFlightHeight` | `—` | `0x4bd2f0` | `0x4bd584` | No | No |  |
| `FindFlightHeight` | `—` | `0x4bd2f0` | `0x4bd60c` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bd644` | No | Yes | GetATanOfXY |
| `SetGearUp` | `CPlane` | `0x330aa0` | `0x4bd6c8` | No | Yes | SetGearUp |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x4bd6f8` | No | Yes | asinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd73c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd74c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd7f0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd820` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd83c` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4bd8cc` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd978` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd988` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871560` | — | — | INDIRECTION | No | Yes |
| `0x8b3490` | — | — | DATA | No | Yes |
| `0x4ba7ac` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba830` | CCarCtrl::GetAIPlaneToFlyInDirection | CCarCtrl | UNCONDITIONAL_JUMP | No | Yes |
| `0x4bba90` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9bc0` | CCarCtrl::SteerAIPlaneTowardsTargetCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba8b4` | CCarCtrl::SteerAIPlaneToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7068` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | WRITE | Yes | Yes |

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

