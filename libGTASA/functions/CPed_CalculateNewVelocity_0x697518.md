# Function: `CalculateNewVelocity`

> **Qualified Name:** `CPed::CalculateNewVelocity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697518` |
| **Signature** | `void CalculateNewVelocity(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 317 |
| **Body Range** | `0x697518` .. `0x697a0b` |

## Function Metadata

**Comment:**

Ped.cpp:2158
DWARF DIE: d51af9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateNewVelocity(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697518
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CalculateNewVelocity(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: IsStairs @ 0x3308e0 | SurfaceInfos_c
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: eMoveState | eMoveState
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2158
   DWARF DIE: d51af9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateNewVelocity(CPed * this) */

void __thiscall CPed::CalculateNewVelocity(CPed *this)

{
  uint uVar1;
  bool bVar2;
  bool8 bVar3;
  CTaskSimpleUseGun *pCVar4;
  CTaskSimpleFight *pCVar5;
  eMoveState eVar6;
  CMatrix *pCVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: float fGroundNormalFwd@[???]
                       Unresolved local var: float fGroundNormalRight@[???] */
  fVar12 = CTimer::ms_fTimeStep;
                    /* Begin: inline bool IsPedInControl(CPed * this) */
  if ((((this->m_nPedFlags).field_0x1 & 6) == 0) &&
     ((PED_ARRESTED < this->m_nPedState ||
      ((1L << ((ulong)this->m_nPedState & 0x3f) & 0x80c0000000000000U) == 0)))) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool bReverseDir@[???]
                       Unresolved local var: float fBestHeading@[???]
                       Unresolved local var: float fMaxHeadingChange@[???]
                       Unresolved local var: float fHeadingDiff@[???]
                       Unresolved local var: bool bTurningAFAP@[???]
                       Begin: inline float GetTimeStep(void) */
    fVar14 = this->m_fDesiredHeading;
    fVar10 = this->m_fHeadingChangeRate;
    fVar9 = CGeneral::LimitRadianAngle(this->m_fCurrentHeading);
    this->m_fCurrentHeading = fVar9;
    fVar9 = CGeneral::LimitRadianAngle(fVar14);
    fVar14 = this->m_fCurrentHeading;
    if (fVar9 <= fVar14 + 3.1415927) {
      if (fVar9 < fVar14 + -3.1415927) {
        fVar11 = 6.2831855;
        goto LAB_006975d8;
      }
    }
    else {
      fVar11 = -6.2831855;
LAB_006975d8:
      fVar9 = fVar9 + fVar11;
    }
                    /* Begin: inline bool IsPlayer(CPed * this) */
    uVar1 = this->m_nPedType;
    fVar12 = fVar12 * ((fVar10 * 3.1415927) / 180.0);
    fVar9 = fVar9 - fVar14;
    if (uVar1 < 2) {
      this->m_fHeadingChangeRateAccel = 1.0;
      fVar10 = 1.0;
    }
    else {
      if ((fVar9 < 0.0) || (0.0 <= this->m_fHeadingChangeRateAccel)) {
        fVar10 = this->m_fHeadingChangeRateAccel;
        if ((0.0 <= fVar9) || (fVar10 <= 0.0)) goto LAB_0069765c;
        fVar10 = -0.1;
        fVar11 = -0.1;
      }
      else {
        fVar10 = 0.1;
        fVar11 = 0.1;
      }
      this->m_fHeadingChangeRateAccel = fVar11;
    }
LAB_0069765c:
    fVar11 = fVar12 * ABS(fVar10);
    if (fVar9 <= fVar11) {
      if (fVar9 < -fVar11) {
        this->m_fCurrentHeading = fVar14 - fVar11;
        bVar2 = true;
        fVar10 = fVar10 + CTimer::ms_fTimeStep * -0.1;
        if (fVar10 <= -1.0) {
          fVar10 = -1.0;
        }
        goto LAB_00697718;
      }
                    /* Begin: inline bool IsPlayer(CPed * this) */
      if ((ABS(fVar9) <= fVar12 * 0.1) || (uVar1 < 2)) {
        fVar10 = ABS(fVar9) / fVar12;
        bVar2 = false;
        this->m_fCurrentHeading = fVar9 + fVar14;
        if (fVar10 <= 0.1) {
          fVar10 = 0.1;
        }
        goto LAB_00697718;
      }
      bVar2 = false;
      this->m_fCurrentHeading = fVar14 + fVar9 * 0.5;
      this->m_fHeadingChangeRateAccel = fVar10 * 0.5;
LAB_0069772c:
                    /* Begin: inline eMoveState GetMoveState(CPed * this) */
      if (this->m_eMoveState != PEDMOVE_STILL) {
        if ((this->m_eMoveState == PEDMOVE_NONE) && (bVar2)) goto LAB_00697750;
        goto LAB_00697768;
      }
      if (!bVar2) goto LAB_00697768;
LAB_00697750:
      pCVar4 = CPedIntelligence::GetTaskUseGun(this->m_pPedIntelligence);
      if ((pCVar4 != (CTaskSimpleUseGun *)0x0) ||
         (pCVar5 = CPedIntelligence::GetTaskFighting(this->m_pPedIntelligence),
         pCVar5 != (CTaskSimpleFight *)0x0)) goto LAB_00697768;
      if (fVar9 <= 0.0) {
                    /* Begin: inline void SetMoveState(CPed * this, eMoveState MoveState) */
        eVar6 = PEDMOVE_TURN_R;
      }
      else {
                    /* Begin: inline void SetMoveState(CPed * this, eMoveState MoveState) */
        eVar6 = PEDMOVE_TURN_L;
      }
LAB_0069777c:
      this->m_eMoveState = eVar6;
    }
    else {
      this->m_fCurrentHeading = fVar11 + fVar14;
      bVar2 = true;
      fVar10 = (float)NEON_fminnm(fVar10 + CTimer::ms_fTimeStep * 0.1,0x3f800000);
LAB_00697718:
                    /* Begin: inline bool IsPlayer(CPed * this) */
      this->m_fHeadingChangeRateAccel = fVar10;
      if (1 < uVar1) goto LAB_0069772c;
LAB_00697768:
      if ((this->m_eMoveState & ~PEDMOVE_STILL) == PEDMOVE_TURN_L) {
                    /* Begin: inline void SetMoveState(CPed * this, eMoveState MoveState) */
        eVar6 = PEDMOVE_STILL;
        goto LAB_0069777c;
      }
    }
    (this->m_ik).m_fBodyRoll = 0.0;
  }
  pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar9 = (this->m_vecGroundNormal).super_RwV3d.y;
  fVar12 = (this->m_vecGroundNormal).super_RwV3d.x;
  fVar10 = (this->m_vecGroundNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar14 = fVar9 * pCVar7->yy + pCVar7->xy * fVar12 + pCVar7->zy * fVar10;
  fVar12 = fVar9 * pCVar7->yx + pCVar7->xx * fVar12 + pCVar7->zx * fVar10;
  if (((byte)(this->m_ik).m_flags >> 3 & 1) == 0) {
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if (((int)this->m_eMoveState < 4) || ((uint)this->m_nPedType < 2)) goto LAB_0069792c;
                    /* Begin: inline float GetSlopeRollAngle(CPedIK * this) */
    fVar9 = (this->m_ik).m_fSlopeRoll;
    if (0.02 < ABS(fVar9)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float fRate@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar10 = powf(0.9,CTimer::ms_fTimeStep);
                    /* Begin: inline void SetSlopeRollAngle(CPedIK * this, float fRoll) */
      (this->m_ik).m_fSlopeRoll = fVar9 * fVar10;
    }
LAB_00697928:
    (this->m_ik).m_fSlopeRoll = 0.0;
    goto LAB_0069792c;
  }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: float fRate@[???] */
  if (this->m_nPedState == PED_DIE) {
LAB_00697870:
    fVar9 = (float)NEON_fminnm(fVar12,0x3f800000);
    fVar9 = asinf(fVar9);
  }
  else {
    uVar8 = *(ulong *)&(this->m_nPedFlags).field_0x8;
    if (((uint)uVar8 >> 0x14 & 1) == 0) {
      if ((((int)this->m_eMoveState < 4) ||
          (bVar3 = SurfaceInfos_c::IsStairs
                             (&g_surfaceInfos,
                              (uint)(this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn),
          bVar3 != '\0')) ||
         (uVar8 = *(ulong *)&(this->m_nPedFlags).field_0x8, (uVar8 >> 0x2e & 1) != 0)) {
        fVar10 = (this->m_ik).m_fSlopeRoll;
                    /* Begin: inline float GetSlopeAngle(CPedIK * this) */
        fVar11 = (this->m_ik).m_fSlopePitch;
        fVar9 = 0.0;
        bVar2 = false;
        if ((fVar10 == 0.0) && (bVar2 = false, !NAN(fVar11))) {
          bVar2 = fVar11 == 0.0;
        }
        if (!bVar2) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
          fVar9 = powf(0.9,CTimer::ms_fTimeStep);
        }
        fVar13 = fVar9 * fVar11;
        if (ABS(fVar11) <= 0.01) {
          fVar13 = 0.0;
        }
        (this->m_ik).m_fSlopePitch = fVar13;
        if (0.02 < ABS(fVar10)) {
                    /* Begin: inline void SetSlopeRollAngle(CPedIK * this, float fRoll) */
          (this->m_ik).m_fSlopeRoll = fVar9 * fVar10;
          goto LAB_0069792c;
        }
        goto LAB_00697928;
      }
                    /* Begin: lexical_block_11_1
                       Unresolved local var: float fAngle@[???] */
      if (this->m_nPedState == PED_DIE) goto LAB_00697870;
    }
    fVar9 = 0.0;
    if (((uint)uVar8 >> 0x14 & 1) != 0) goto LAB_00697870;
  }
  (this->m_ik).m_fSlopeRoll = fVar9;
  fVar9 = (float)NEON_fminnm(fVar14,0x3f800000);
  fVar9 = asinf(fVar9);
                    /* Begin: inline void SetSlopeAngle(CPedIK * this, float fPitch) */
  (this->m_ik).m_fSlopePitch = (this->m_ik).m_fSlopePitch * 0.75 + fVar9 * 0.25;
LAB_0069792c:
  (this->m_vecCurrentVelocity).x = 0.0;
  (this->m_vecCurrentVelocity).y = 0.0;
  pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Max(float v1, float v2) */
  fVar9 = 1.0 - fVar14 * fVar14;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  fVar9 = SQRT(fVar9) * (this->m_extractedVelocity).y;
  fVar12 = 1.0 - fVar12 * fVar12;
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  fVar14 = (this->m_extractedVelocity).x;
                    /* Begin: inline CVector2D * operator+=(CVector2D * this, CVector2D * v) */
  fVar10 = pCVar7->xy * fVar9 + 0.0;
  fVar9 = pCVar7->yy * fVar9 + 0.0;
  (this->m_vecCurrentVelocity).x = fVar10;
  (this->m_vecCurrentVelocity).y = fVar9;
                    /* Begin: inline float GetTimeStep(void) */
  fVar14 = SQRT(fVar12) * fVar14;
                    /* Begin: inline CVector2D * operator+=(CVector2D * this, CVector2D * v) */
  fVar10 = fVar10 + pCVar7->xx * fVar14;
  fVar9 = fVar9 + pCVar7->yx * fVar14;
  (this->m_vecCurrentVelocity).x = fVar10;
  (this->m_vecCurrentVelocity).y = fVar9;
  fVar12 = 0.01;
  if ((0.01 <= CTimer::ms_fTimeStep) ||
     (fVar11 = fVar9, fVar14 = fVar12, CTimer::bSlowMotionActive != '\0')) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar11 = 1.0 / CTimer::ms_fTimeStep;
    fVar12 = fVar9;
    fVar14 = 1.0 / CTimer::ms_fTimeStep;
  }
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
  (this->m_vecCurrentVelocity).x = fVar10 * fVar14;
  (this->m_vecCurrentVelocity).y = fVar12 * fVar11;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697518` | **COPY** | `(unique, 0x10000593, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x697534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x697534` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x697538` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 5 | `0x69753c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x69753c` | **CBRANCH** | `` | `(ram, 0x697784, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x697540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x697540` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x697540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x697548` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x697548` | **CBRANCH** | `` | `(ram, 0x697560, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x697550` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 13 | `0x697550` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 14 | `0x697558` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x80c0000000000000, 8)` | Bitwise AND |
| 15 | `0x69755c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x69755c` | **CBRANCH** | `` | `(ram, 0x697784, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x697564` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x697564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x697568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x697568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x697580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x697580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x697588` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 24 | `0x69758c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point division |
| 25 | `0x697590` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 26 | `0x697590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x697590` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x697594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x697594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x697594` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x697594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69759c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5100, 4)` | Direct function call |
| 33 | `0x69759c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x69759c` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6975a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6975a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6975a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 38 | `0x6975a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 39 | `0x6975ac` | **CBRANCH** | `` | `(ram, 0x6975bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6975b4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 41 | `0x6975b8` | **BRANCH** | `` | `(ram, 0x6975d8, 1)` | Unconditional jump to target address |
| 42 | `0x6975c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 43 | `0x6975cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 44 | `0x6975cc` | **CBRANCH** | `` | `(ram, 0x6975dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6975d4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 46 | `0x6975d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x6975d8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6975dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6975dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6975dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6975e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000593, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 52 | `0x6975e4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x6975ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 54 | `0x6975ec` | **CBRANCH** | `` | `(ram, 0x697604, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6975f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 56 | `0x6975f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6975f8` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6975f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6975fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x697600` | **BRANCH** | `` | `(ram, 0x69765c, 1)` | Unconditional jump to target address |
| 61 | `0x697604` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 62 | `0x697608` | **CBRANCH** | `` | `(ram, 0x697630, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x69760c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x69760c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x697610` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 66 | `0x697614` | **CBRANCH** | `` | `(ram, 0x697630, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x69761c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 68 | `0x697628` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 69 | `0x69762c` | **BRANCH** | `` | `(ram, 0x697658, 1)` | Unconditional jump to target address |
| 70 | `0x697630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x697630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x697634` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 73 | `0x69763c` | **CBRANCH** | `` | `(ram, 0x69765c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x697644` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 75 | `0x697644` | **CBRANCH** | `` | `(ram, 0x69765c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x69764c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 77 | `0x697654` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 78 | `0x697658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 4)` | Store value to memory address |
| 79 | `0x697658` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x697658` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x697658` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x697658` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x697658` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x69765c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 85 | `0x69765c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x69765c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x69765c` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x69765c` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x697660` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 90 | `0x697668` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 91 | `0x697668` | **CBRANCH** | `` | `(ram, 0x697694, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x69766c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 93 | `0x697674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 94 | `0x697674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x697674` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x697674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x697684` | **COPY** | `(unique, 0x10000126, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x697688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 99 | `0x697688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x69768c` | **CALLOTHER** | `(unique, 0x100005b7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x69768c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| 102 | `0x697690` | **BRANCH** | `` | `(ram, 0x697718, 1)` | Unconditional jump to target address |
| 103 | `0x697690` | **COPY** | `(unique, 0x1000059f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 104 | `0x697694` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 105 | `0x697698` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 106 | `0x69769c` | **CBRANCH** | `` | `(ram, 0x6976c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6976a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 108 | `0x6976a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x6976a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6976a8` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6976a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6976b8` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x6976bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 114 | `0x6976bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x6976c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 116 | `0x6976c0` | **CBRANCH** | `` | `(ram, 0x6976c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6976c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 118 | `0x6976cc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 119 | `0x6976d0` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 120 | `0x6976d4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 121 | `0x6976dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 122 | `0x6976dc` | **CBRANCH** | `` | `(ram, 0x697704, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6976e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 124 | `0x6976e4` | **CBRANCH** | `` | `(ram, 0x697704, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6976ec` | **COPY** | `(unique, 0x10000122, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x6976f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 127 | `0x6976f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x6976f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 129 | `0x6976f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x6976f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6976f8` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6976f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6976fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x6976fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6976fc` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x697700` | **BRANCH** | `` | `(ram, 0x69772c, 1)` | Unconditional jump to target address |
| 137 | `0x697704` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 138 | `0x697708` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 139 | `0x69770c` | **COPY** | `(unique, 0x10000124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x697710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x697710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x697710` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x697710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x697714` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 145 | `0x697714` | **CBRANCH** | `` | `(ram, 0x697718, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x697714` | **COPY** | `(unique, 0x100005a3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 147 | `0x697714` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 148 | `0x697718` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (unique, 0x100005a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x697718` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000124, 1), (unique, 0x10000124...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x697718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x697718` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x69771c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x69771c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69771c` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x697720` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 156 | `0x697720` | **CBRANCH** | `` | `(ram, 0x69772c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x69772c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x69772c` | **MULTIEQUAL** | `(unique, 0x10000120, 1)` | `(unique, 0x10000123, 1), (unique, 0x10000122, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x69772c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x69772c` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x69772c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x697734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 163 | `0x697738` | **CBRANCH** | `` | `(ram, 0x697744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x69773c` | **CBRANCH** | `` | `(ram, 0x697750, 1), (unique, 0x10000127, 1)` | Conditional branch based on boolean condition |
| 165 | `0x69773c` | **BOOL_NEGATE** | `(unique, 0x10000127, 1)` | `(unique, 0x10000120, 1)` | Boolean NOT (logical negation) |
| 166 | `0x697744` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x697744` | **CBRANCH** | `` | `(ram, 0x697768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x69774c` | **CBRANCH** | `` | `(ram, 0x697768, 1), (unique, 0x10000120, 1)` | Conditional branch based on boolean condition |
| 169 | `0x697750` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x697750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x697754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x697754` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x697754` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x697758` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x697758` | **CBRANCH** | `` | `(ram, 0x697768, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x69775c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x69775c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x697760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x697760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x697760` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x697764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x697764` | **CBRANCH** | `` | `(ram, 0x6979f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x697768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 184 | `0x697768` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x697768` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x697768` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x69776c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 188 | `0x697770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 189 | `0x697774` | **CBRANCH** | `` | `(ram, 0x697780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x697778` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 191 | `0x69777c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4040, 4)` | Store value to memory address |
| 192 | `0x69777c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x69777c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x69777c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x69777c` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x69777c` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x69777c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x697780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x697780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x697780` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x697780` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x697780` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x697780` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x697780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x697784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x697784` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x697784` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x697784` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x697784` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x697784` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x697784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x697788` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x697788` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x697788` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x697788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000465, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x69778c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 217 | `0x69778c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x69778c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x69778c` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x697790` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x697790` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x697790` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x697790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x697794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 225 | `0x697794` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 226 | `0x697794` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x697794` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x697798` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 229 | `0x697798` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x697798` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x697798` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x69779c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x69779c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6977a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 235 | `0x6977a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 236 | `0x6977a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6977a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6977ac` | **LOAD** | `(unique, 0x1000056f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x6977ac` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6977ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6977ac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000056f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x6977b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x6977b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x6977b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 245 | `0x6977b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x6977b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 247 | `0x6977b8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x6977bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 249 | `0x6977bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x6977c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x6977c0` | **CBRANCH** | `` | `(ram, 0x697818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6977c0` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x6977c0` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x6977c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x6977c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6977cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005bb, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 257 | `0x6977cc` | **CBRANCH** | `` | `(ram, 0x69792c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6977cc` | **CAST** | `(unique, 0x100005bb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 259 | `0x6977d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x6977d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6977d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100005bf, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 262 | `0x6977d4` | **CAST** | `(unique, 0x100005bf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 263 | `0x6977d8` | **CBRANCH** | `` | `(ram, 0x69792c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6977dc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x6977dc` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6977dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6977e8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 268 | `0x6977f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 269 | `0x6977f0` | **CBRANCH** | `` | `(ram, 0x697928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x697808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 271 | `0x697808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x697808` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x69780c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 274 | `0x697810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 275 | `0x697810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x697810` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x697810` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x697810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x697814` | **BRANCH** | `` | `(ram, 0x697928, 1)` | Unconditional jump to target address |
| 280 | `0x697818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x697818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x69781c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 283 | `0x697820` | **CBRANCH** | `` | `(ram, 0x697870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x697828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 285 | `0x697828` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x697828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x697828` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 288 | `0x69782c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x69782c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 290 | `0x69782c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x69782c` | **CBRANCH** | `` | `(ram, 0x697868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x69782c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x697830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x697830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x697838` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005cb, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 296 | `0x697838` | **CBRANCH** | `` | `(ram, 0x6978b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x697838` | **CAST** | `(unique, 0x100005cb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 298 | `0x697840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x697840` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x697840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e5, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x697848` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3308e0, 8), (unique, 0x10000145, 8), (register, 0x4008, 4)` | Direct function call |
| 302 | `0x697848` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x697848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x697848` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x697848` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x697850` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 307 | `0x697850` | **CBRANCH** | `` | `(ram, 0x6978b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x697854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 309 | `0x697854` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x697854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x697854` | **CAST** | `(unique, 0x100005cf, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 312 | `0x697858` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x2e, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x697858` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 314 | `0x697858` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x697858` | **CBRANCH** | `` | `(ram, 0x6978b8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 316 | `0x69785c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x69785c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x697860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 319 | `0x697864` | **CBRANCH** | `` | `(ram, 0x697870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x697868` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x697868` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x697868` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x697868` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x69786c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 325 | `0x69786c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 326 | `0x69786c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x69786c` | **CBRANCH** | `` | `(ram, 0x697884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x69786c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x697870` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x697870` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x69787c` | **CALLOTHER** | `(unique, 0x100005d7, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 332 | `0x69787c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| 333 | `0x697880` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 334 | `0x697880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x697880` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x697884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 337 | `0x697884` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x697884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x697884` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x697884` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x697884` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x697884` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x697884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x697894` | **CALLOTHER** | `(unique, 0x100005db, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 345 | `0x697894` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| 346 | `0x697898` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 347 | `0x697898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x697898` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x69789c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x69789c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x69789c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6978a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 353 | `0x6978ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 354 | `0x6978ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x6978b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 356 | `0x6978b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6978b0` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6978b0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6978b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6978b4` | **BRANCH** | `` | `(ram, 0x69792c, 1)` | Unconditional jump to target address |
| 361 | `0x6978b8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 362 | `0x6978b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6978b8` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6978b8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6978b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6978bc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x6978bc` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6978bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6978c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x6978c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 371 | `0x6978cc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 372 | `0x6978cc` | **CBRANCH** | `` | `(ram, 0x6978d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6978cc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x6978cc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5180, 4)` | Test whether floating-point value is NaN |
| 375 | `0x6978cc` | **CBRANCH** | `` | `(ram, 0x6978d0, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6978cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 377 | `0x6978cc` | **BOOL_NEGATE** | `(unique, 0x10000135, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 378 | `0x6978d0` | **CBRANCH** | `` | `(ram, 0x6978ec, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 379 | `0x6978d0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6978d0` | **BOOL_NEGATE** | `(unique, 0x10000136, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 381 | `0x6978e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 382 | `0x6978e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6978e8` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6978ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6978ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6978ec` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6978fc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5180, 4)` | Floating-point absolute value |
| 388 | `0x697900` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 389 | `0x697904` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 390 | `0x69790c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 391 | `0x69790c` | **CBRANCH** | `` | `(ram, 0x697910, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 392 | `0x69790c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x697910` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x697914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 395 | `0x697914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x697914` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x697914` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x697914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x697918` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 400 | `0x697918` | **CBRANCH** | `` | `(ram, 0x697928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 401 | `0x69791c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 402 | `0x697920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 403 | `0x697920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x697920` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x697920` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x697920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x697924` | **BRANCH** | `` | `(ram, 0x69792c, 1)` | Unconditional jump to target address |
| 408 | `0x697928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 409 | `0x697928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x697928` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x697928` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x697928` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x697928` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x697928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x69792c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x69792c` | **MULTIEQUAL** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x697930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4)` | Store value to memory address |
| 418 | `0x697930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x697930` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x697930` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x697930` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x697930` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x697930` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x697930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4)` | Store value to memory address |
| 425 | `0x697938` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x697938` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x697938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x69793c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x69793c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x69793c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x69793c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x69793c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x697944` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 434 | `0x697944` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 435 | `0x697948` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 436 | `0x697948` | **CBRANCH** | `` | `(ram, 0x69794c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x697948` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 438 | `0x69794c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 439 | `0x69794c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x697950` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 441 | `0x697954` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 442 | `0x697954` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 443 | `0x697954` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x697954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x697958` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 446 | `0x697958` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 447 | `0x69795c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 448 | `0x69795c` | **CBRANCH** | `` | `(ram, 0x697960, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 449 | `0x69795c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 450 | `0x697960` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 451 | `0x697960` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x697960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x697960` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x697964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 455 | `0x697964` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 456 | `0x697968` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 457 | `0x697968` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 458 | `0x69796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5080, 4)` | Store value to memory address |
| 459 | `0x69796c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x69796c` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x69796c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x69796c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x697970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 464 | `0x697970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x697970` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x697970` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x697970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x697974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 469 | `0x697974` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 470 | `0x697974` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x697974` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x69797c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 473 | `0x697984` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 474 | `0x697988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 475 | `0x697988` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 476 | `0x69798c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 477 | `0x69798c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 478 | `0x697990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (register, 0x5060, 4)` | Store value to memory address |
| 479 | `0x697990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x697990` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x697990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x697990` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x697994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 484 | `0x697994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x697994` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x697994` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x697994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6979a0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 489 | `0x6979a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (ram, 0xcdc580, 4)` | Floating-point less-than-or-equal |
| 490 | `0x6979a8` | **CBRANCH** | `` | `(ram, 0x6979c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 491 | `0x6979b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdc596, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 492 | `0x6979b8` | **CBRANCH** | `` | `(ram, 0x6979c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 493 | `0x6979b8` | **COPY** | `(unique, 0x1000059b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 494 | `0x6979b8` | **COPY** | `(unique, 0x100005b3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 495 | `0x6979bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x100000f9, 4)` | Floating-point multiplication |
| 496 | `0x6979c8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 497 | `0x6979cc` | **COPY** | `(unique, 0x10000597, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 498 | `0x6979cc` | **COPY** | `(unique, 0x100005ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 499 | `0x6979cc` | **COPY** | `(unique, 0x100005af, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 500 | `0x6979d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 501 | `0x6979d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000597, 4), (unique, 0x1000059b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6979d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005ab, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6979d0` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x100005af, 4), (unique, 0x100005b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6979d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6979d0` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6979d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6979d0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6979d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 509 | `0x6979d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 510 | `0x6979d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6979d8` | **INDIRECT** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6979d8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6979d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6979f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 515 | `0x6979f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 516 | `0x6979f0` | **COPY** | `(ram, 0xcdc596, 1)` | `(ram, 0xcdc596, 1)` | Direct copy/assignment of a value |
| 517 | `0x6979f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 518 | `0x6979f8` | **CBRANCH** | `` | `(ram, 0x697a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6979fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 520 | `0x697a00` | **BRANCH** | `` | `(ram, 0x69777c, 1)` | Unconditional jump to target address |
| 521 | `0x697a04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 522 | `0x697a08` | **BRANCH** | `` | `(ram, 0x69777c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4524 | 4661 | 137 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1058 | 1059 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 756 | 759 | 3 |
| eVar6 | (register, 0x4040, 4) | ? | — | 299 | 4034 | 3735 |
| eVar6 | (register, 0x4040, 4) | ? | — | 4031 | 4034 | 3 |
| eVar6 | (register, 0x4040, 4) | ? | — | 4032 | 4034 | 2 |
| eVar6 | (register, 0x4040, 4) | ? | — | 4033 | 4034 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1064 | 1065 | 1 |
| bVar2 | (unique, 0x10000120, 1) | ? | — | 1097 | 4397 | 3300 |
| bVar2 | (unique, 0x10000122, 1) | ? | — | 4390 | 4392 | 2 |
| bVar2 | (unique, 0x10000123, 1) | ? | — | 4390 | 4393 | 3 |
| bVar2 | (unique, 0x10000124, 1) | ? | — | 4393 | 4394 | 1 |
| bVar2 | (unique, 0x10000125, 1) | ? | — | 4393 | 4395 | 2 |
| bVar2 | (unique, 0x10000126, 1) | ? | — | 4393 | 4396 | 3 |
| bVar2 | (register, 0x101, 1) | ? | — | 1880 | 4412 | 2532 |
| bVar2 | (register, 0x101, 1) | ? | — | 912 | 1880 | 968 |
| bVar2 | (register, 0x101, 1) | ? | — | 919 | 1880 | 961 |
| bVar2 | (register, 0x101, 1) | ? | — | 927 | 1880 | 953 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 159 | 1191 | 1032 |
| fVar12 | (unique, 0x10000593, 4) | ? | — | 161 | 4664 | 4503 |
| fVar12 | (unique, 0x100005ab, 4) | ? | — | 4144 | 4670 | 526 |
| fVar12 | (register, 0x5000, 4) | ? | — | 312 | 374 | 62 |
| fVar12 | (register, 0x5040, 4) | ? | — | 161 | 1226 | 1065 |
| fVar12 | (register, 0x5040, 4) | ? | — | 646 | 4144 | 3498 |
| fVar12 | (register, 0x5040, 4) | ? | — | 611 | 4672 | 4061 |
| fVar12 | (register, 0x5060, 4) | ? | — | 583 | 2971 | 2388 |
| fVar12 | (register, 0x5060, 4) | ? | — | 543 | 2971 | 2428 |
| fVar12 | (register, 0x5060, 4) | ? | — | 551 | 2971 | 2420 |
| fVar12 | (register, 0x5120, 4) | ? | — | 379 | 815 | 436 |
| fVar11 | (unique, 0x53700, 4) | ? | — | 1299 | 3959 | 2660 |
| fVar11 | (unique, 0x53700, 4) | ? | — | 1357 | 3959 | 2602 |
| fVar11 | (unique, 0x10000597, 4) | ? | — | 2624 | 4665 | 2041 |
| fVar11 | (unique, 0x1000059b, 4) | ? | — | 2624 | 4666 | 2042 |
| fVar11 | (register, 0x4050, 4) | ? | — | 1303 | 3959 | 2656 |
| fVar11 | (register, 0x5020, 4) | ? | — | 646 | 2624 | 1978 |
| fVar11 | (register, 0x5040, 4) | ? | — | 153 | 3916 | 3763 |
| fVar11 | (register, 0x5040, 4) | ? | — | 147 | 3916 | 3769 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1388 | 3916 | 2528 |
| fVar11 | (register, 0x5060, 4) | ? | — | 207 | 1117 | 910 |
| fVar11 | (register, 0x5180, 4) | ? | — | 878 | 968 | 90 |
| fVar14 | (unique, 0x100000f9, 4) | ? | — | 638 | 4174 | 3536 |
| fVar14 | (unique, 0x100005af, 4) | ? | — | 4174 | 4671 | 497 |
| fVar14 | (unique, 0x100005b3, 4) | ? | — | 4174 | 4672 | 498 |
| fVar14 | (register, 0x5020, 4) | ? | — | 121 | 1366 | 1245 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 590 | 597 | 7 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 557 | 590 | 33 |
| fVar14 | (register, 0x5100, 4) | ? | — | 62 | 119 | 57 |
| fVar14 | (register, 0x5100, 4) | ? | — | 377 | 842 | 465 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1018 | 2616 | 1598 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1000 | 2616 | 1616 |
| fVar13 | (register, 0x5040, 4) | ? | — | 968 | 2616 | 1648 |
| uVar8 | (register, 0x4040, 8) | ? | — | 2163 | 2193 | 30 |
| uVar8 | (register, 0x4040, 8) | ? | — | 728 | 2193 | 1465 |
| uVar8 | (register, 0x4040, 8) | ? | — | 762 | 2193 | 1431 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 304 | 4562 | 4258 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 499 | 4610 | 4111 |
| fVar10 | (unique, 0x1000059f, 4) | ? | — | 3988 | 4667 | 679 |
| fVar10 | (unique, 0x100005a3, 4) | ? | — | 3988 | 4668 | 680 |
| fVar10 | (unique, 0x100005a7, 4) | ? | — | 3988 | 4669 | 681 |
| fVar10 | (register, 0x5000, 4) | ? | — | 268 | 3988 | 3720 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1144 | 3988 | 2844 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2438 | 3988 | 1550 |
| fVar10 | (register, 0x5000, 4) | ? | — | 4667 | 4673 | 6 |
| fVar10 | (register, 0x5000, 4) | ? | — | 202 | 3942 | 3740 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2426 | 3942 | 1516 |
| fVar10 | (register, 0x5000, 4) | ? | — | 3942 | 3975 | 33 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1305 | 3942 | 2637 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1285 | 3975 | 2690 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1350 | 3975 | 2625 |
| fVar10 | (register, 0x5000, 4) | ? | — | 465 | 466 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 68 | 101 | 33 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1226 | 4668 | 3442 |
| fVar10 | (register, 0x5060, 4) | ? | — | 596 | 638 | 42 |
| fVar10 | (register, 0x5080, 4) | ? | — | 563 | 596 | 33 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 318 | 378 | 60 |
| fVar10 | (register, 0x5140, 4) | ? | — | 872 | 4103 | 3231 |
| fVar9 | (register, 0x5000, 4) | ? | — | 112 | 114 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 166 | 3905 | 3739 |
| fVar9 | (register, 0x5000, 4) | ? | — | 153 | 3905 | 3752 |
| fVar9 | (register, 0x5000, 4) | ? | — | 119 | 3911 | 3792 |
| fVar9 | (register, 0x5000, 4) | ? | — | 968 | 4100 | 3132 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2407 | 4100 | 1693 |
| fVar9 | (register, 0x5000, 4) | ? | — | 948 | 4100 | 3152 |
| fVar9 | (register, 0x5000, 4) | ? | — | 819 | 4072 | 3253 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2383 | 4072 | 1689 |
| fVar9 | (register, 0x5000, 4) | ? | — | 817 | 4072 | 3255 |
| fVar9 | (register, 0x5000, 4) | ? | — | 817 | 4679 | 3862 |
| fVar9 | (register, 0x5000, 4) | ? | — | 844 | 4680 | 3836 |
| fVar9 | (register, 0x5000, 4) | ? | — | 844 | 866 | 22 |
| fVar9 | (register, 0x5020, 4) | ? | — | 306 | 358 | 52 |
| fVar9 | (register, 0x5020, 4) | ? | — | 598 | 4670 | 4072 |
| fVar9 | (register, 0x5020, 4) | ? | — | 565 | 598 | 33 |
| fVar9 | (register, 0x5040, 4) | ? | — | 520 | 4133 | 3613 |
| fVar9 | (register, 0x5040, 4) | ? | — | 507 | 4133 | 3626 |
| fVar9 | (register, 0x5040, 4) | ? | — | 4133 | 4134 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 525 | 564 | 39 |
| fVar9 | (register, 0x5100, 4) | ? | — | 166 | 3995 | 3829 |
| fVar9 | (register, 0x5140, 4) | ? | — | 416 | 466 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar6 | (register, 0x4040, 4) | 0x69777c | STORE@0x69777c |
| bVar2 | (unique, 0x10000120, 1) | 0x69772c | CBRANCH@0x69774c, BOOL_NEGATE@0x69773c |
| bVar2 | (unique, 0x10000123, 1) | 0x697718 | MULTIEQUAL@0x69772c |
| bVar2 | (register, 0x101, 1) | 0x6978d0 | BOOL_NEGATE@0x6978d0 |
| fVar12 | (register, 0x5040, 4) | 0x6979d0 | FLOAT_MULT@0x6979d4 |
| fVar12 | (register, 0x5060, 4) | 0x697960 | FLOAT_SQRT@0x69797c |
| fVar11 | (register, 0x4050, 4) | 0x697658 | STORE@0x697658 |
| fVar11 | (register, 0x5020, 4) | 0x6979d0 | FLOAT_MULT@0x6979d4 |
| fVar11 | (register, 0x5040, 4) | 0x6975d8 | FLOAT_ADD@0x6975d8 |
| fVar14 | (unique, 0x100000f9, 4) | 0x6979d0 | FLOAT_MULT@0x6979bc |
| fVar13 | (register, 0x5020, 4) | 0x697910 | STORE@0x697914 |
| uVar8 | (register, 0x4040, 8) | 0x697868 | SUBPIECE@0x69786c |
| fVar10 | (register, 0x5000, 4) | 0x697718 | STORE@0x69771c |
| fVar10 | (register, 0x5000, 4) | 0x69765c | FLOAT_ABS@0x69765c, FLOAT_ADD@0x6976bc, FLOAT_MULT@0x6976f4, FLOAT_ADD@0x697688 |
| fVar10 | (register, 0x5000, 4) | 0x697658 | MULTIEQUAL@0x69765c |
| fVar9 | (register, 0x5000, 4) | 0x6975dc | FLOAT_SUB@0x6975e4 |
| fVar9 | (register, 0x5000, 4) | 0x6978ec | FLOAT_MULT@0x697900, FLOAT_MULT@0x69791c |
| fVar9 | (register, 0x5000, 4) | 0x697884 | STORE@0x697884 |
| fVar9 | (register, 0x5040, 4) | 0x69794c | FLOAT_SQRT@0x69794c |

### SSA Def-Use Graph

Nodes: 98 | Edges: 318

## Decompiler AST

Nodes: 1120 | Edges: 1119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697518 | — |
| block_1 | BlockNode | B1 | 0x697540 | — |
| block_2 | BlockNode | B2 | 0x69754c | — |
| block_3 | BlockNode | B3 | 0x697560 | — |
| block_4 | BlockNode | B4 | 0x6975bc | — |
| block_5 | BlockNode | B5 | 0x6975d0 | — |
| block_6 | BlockNode | B6 | 0x6975b0 | — |
| block_7 | BlockNode | B7 | 0x6975d8 | — |
| block_8 | BlockNode | B8 | 0x6975dc | — |
| block_9 | BlockNode | B9 | 0x697604 | — |
| block_10 | BlockNode | B10 | 0x69760c | — |
| block_11 | BlockNode | B11 | 0x697630 | — |
| block_12 | BlockNode | B12 | 0x697640 | — |
| block_13 | BlockNode | B13 | 0x697648 | — |
| block_14 | BlockNode | B14 | 0x697618 | — |
| block_15 | BlockNode | B15 | 0x697658 | — |
| block_16 | BlockNode | B16 | 0x6975f0 | — |
| block_17 | BlockNode | B17 | 0x69765c | — |
| block_18 | BlockNode | B18 | 0x697694 | — |
| block_19 | BlockNode | B19 | 0x6976a0 | — |
| block_20 | BlockNode | B20 | 0x6976c0 | — |
| block_21 | BlockNode | B21 | 0x6976c8 | — |
| block_22 | BlockNode | B22 | 0x6976e0 | — |
| block_23 | BlockNode | B23 | 0x697704 | — |
| block_24 | BlockNode | B24 | 0x697714 | — |
| block_25 | BlockNode | B25 | 0x6976e8 | — |
| block_26 | BlockNode | B26 | 0x69766c | — |
| block_27 | BlockNode | B27 | 0x697718 | — |
| block_28 | BlockNode | B28 | 0x69772c | — |
| block_29 | BlockNode | B29 | 0x697744 | — |
| block_30 | BlockNode | B30 | 0x697748 | — |
| block_31 | BlockNode | B31 | 0x69773c | — |
| block_32 | BlockNode | B32 | 0x697750 | — |
| block_33 | BlockNode | B33 | 0x69775c | — |
| block_34 | BlockNode | B34 | 0x6979f4 | — |
| block_35 | BlockNode | B35 | 0x697a04 | — |
| block_36 | BlockNode | B36 | 0x6979fc | — |
| block_37 | BlockNode | B37 | 0x697768 | — |
| block_38 | BlockNode | B38 | 0x697778 | — |
| block_39 | BlockNode | B39 | 0x69777c | — |
| block_40 | BlockNode | B40 | 0x697780 | — |
| block_41 | BlockNode | B41 | 0x697784 | — |
| block_42 | BlockNode | B42 | 0x6977c4 | — |
| block_43 | BlockNode | B43 | 0x6977d0 | — |
| block_44 | BlockNode | B44 | 0x6977dc | — |
| block_45 | BlockNode | B45 | 0x6977f4 | — |
| block_46 | BlockNode | B46 | 0x697818 | — |
| block_47 | BlockNode | B47 | 0x697824 | — |
| block_48 | BlockNode | B48 | 0x697830 | — |
| block_49 | BlockNode | B49 | 0x69783c | — |
| block_50 | BlockNode | B50 | 0x697854 | — |
| block_51 | BlockNode | B51 | 0x6978b8 | — |
| block_52 | BlockNode | B52 | 0x6978cc | — |
| block_53 | BlockNode | B53 | 0x6978cc | — |
| block_54 | BlockNode | B54 | 0x6978d0 | — |
| block_55 | BlockNode | B55 | 0x6978d4 | — |
| block_56 | BlockNode | B56 | 0x6978ec | — |
| block_57 | BlockNode | B57 | 0x69790c | — |
| block_58 | BlockNode | B58 | 0x697910 | — |
| block_59 | BlockNode | B59 | 0x69791c | — |
| block_60 | BlockNode | B60 | 0x697928 | — |
| block_61 | BlockNode | B61 | 0x69785c | — |
| block_62 | BlockNode | B62 | 0x697868 | — |
| block_63 | BlockNode | B63 | 0x697870 | — |
| block_64 | BlockNode | B64 | 0x697884 | — |
| block_65 | BlockNode | B65 | 0x69792c | — |
| block_66 | BlockNode | B66 | 0x697948 | — |
| block_67 | BlockNode | B67 | 0x69794c | — |
| block_68 | BlockNode | B68 | 0x69795c | — |
| block_69 | BlockNode | B69 | 0x697960 | — |
| block_70 | BlockNode | B70 | 0x6979ac | — |
| block_71 | BlockNode | B71 | 0x6979c4 | — |
| block_72 | BlockNode | B72 | 0x6979d0 | — |
| stmt_0 | StmtNode | assignment | 0x697518 | 0 |
| expr_1 | ExprNode | (unique, 0x10000593, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_2 | StmtNode | load | 0x697534 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697534 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697534 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x697538 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69753c | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000f8, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x69753c | 6 |
| expr_13 | ExprNode | None (ram, 0x697784, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x697540 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x697540 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x697540 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x697548 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (const, 0x3f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x697548 | 11 |
| expr_23 | ExprNode | None (ram, 0x697560, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x697550 | 12 |
| expr_25 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x697550 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x697558 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x80c0000000000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69755c | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69755c | 16 |
| expr_33 | ExprNode | None (ram, 0x697784, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x697564 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x697564 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x697568 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x697568 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6cc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x697580 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x697580 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x697588 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69758c | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x43340000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x697590 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x697590 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x697590 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x70, 4) | — | — |
| stmt_56 | StmtNode | store | 0x697594 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x697594 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x697594 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x697594 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_64 | StmtNode | call | 0x69759c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5100, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69759c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69759c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x77, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6975a0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6975a0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6975a4 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6975a8 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6975ac | 39 |
| expr_79 | ExprNode | None (ram, 0x6975bc, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6975b4 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6975b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6975d8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6975c4 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6975cc | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6975cc | 44 |
| expr_89 | ExprNode | None (ram, 0x6975dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6975d4 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6975d8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6975d8 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6975dc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6975dc | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6975dc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6975e0 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (unique, 0x10000593, 4), (register, 0x5140, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6975e4 | 52 |
| expr_105 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6975ec | 53 |
| expr_107 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6975ec | 54 |
| expr_109 | ExprNode | None (ram, 0x697604, 1), (unique, 0x1d00, 1) | — | — |
| stmt_110 | StmtNode | store | 0x6975f8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6975f8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6975f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0xc3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6975f8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6975fc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x697600 | 60 |
| expr_121 | ExprNode | None (ram, 0x69765c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x697604 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x697608 | 62 |
| expr_125 | ExprNode | None (ram, 0x697630, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | load | 0x69760c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69760c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x697610 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x697614 | 66 |
| expr_133 | ExprNode | None (ram, 0x697630, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x69761c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x697628 | 68 |
| expr_137 | ExprNode | (unique, 0x53700, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x69762c | 69 |
| expr_139 | ExprNode | None (ram, 0x697658, 1) | — | — |
| stmt_140 | StmtNode | load | 0x697630 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x697630 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x697634 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x69763c | 73 |
| expr_147 | ExprNode | None (ram, 0x69765c, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x697644 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x697644 | 75 |
| expr_151 | ExprNode | None (ram, 0x69765c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x69764c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x697654 | 77 |
| expr_155 | ExprNode | (unique, 0x53700, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_156 | StmtNode | store | 0x697658 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x697658 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (unique, 0x53700, 4), (unique, 0x53700, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x697658 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x697658 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x517, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x697658 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x517, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x697658 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69765c | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69765c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x69765c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x69765c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)... | — | — |
| stmt_176 | StmtNode | assignment | 0x69765c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x697660 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x697668 | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x697668 | 91 |
| expr_183 | ExprNode | None (ram, 0x697694, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x69766c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | store | 0x697674 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x697674 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xea, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x697674 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0xea, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x697674 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x697684 | 97 |
| expr_195 | ExprNode | (unique, 0x10000126, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x697688 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x697688 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | call | 0x69768c | 100 |
| expr_201 | ExprNode | (unique, 0x100005b7, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_202 | StmtNode | assignment | 0x69768c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (unique, 0x100005b7, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x697690 | 102 |
| expr_205 | ExprNode | None (ram, 0x697718, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x697690 | 103 |
| expr_207 | ExprNode | (unique, 0x1000059f, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x697694 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x697698 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x69769c | 106 |
| expr_213 | ExprNode | None (ram, 0x6976c8, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6976a0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | store | 0x6976a8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6976a8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x464, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6976a8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x464, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6976a8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6976b8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000125, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6976bc | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6976bc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6976c0 | 115 |
| expr_231 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6976c0 | 116 |
| expr_233 | ExprNode | None (ram, 0x6976c4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6976c0 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6976cc | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6976d0 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (register, 0x5100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6976d4 | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6976dc | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6976dc | 122 |
| expr_245 | ExprNode | None (ram, 0x697704, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6976e0 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6976e4 | 124 |
| expr_249 | ExprNode | None (ram, 0x697704, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6976ec | 125 |
| expr_251 | ExprNode | (unique, 0x10000122, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6976f0 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6976f0 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6976f4 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_258 | StmtNode | store | 0x6976f8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6976f8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4c1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6976f8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x4c1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6976f8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6976fc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6976fc | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4c3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6976fc | 135 |
| expr_271 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x4c3, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x697700 | 136 |
| expr_273 | ExprNode | None (ram, 0x69772c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x697704 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x697708 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x69770c | 139 |
| expr_279 | ExprNode | (unique, 0x10000124, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x697710 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x697710 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x697710 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x4d2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x697710 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x697714 | 144 |
| expr_289 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x697714 | 145 |
| expr_291 | ExprNode | None (ram, 0x697718, 1), (unique, 0x177b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x697714 | 146 |
| expr_293 | ExprNode | (unique, 0x100005a3, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x697714 | 147 |
| expr_295 | ExprNode | (unique, 0x100005a7, 4) (register, 0x5060, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x697718 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (uniq... | — | — |
| stmt_298 | StmtNode | assignment | 0x697718 | 149 |
| expr_299 | ExprNode | (unique, 0x10000123, 1) (unique, 0x10000126, 1), (unique, 0x10000124, 1), (un... | — | — |
| stmt_300 | StmtNode | assignment | 0x697718 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x697718 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)... | — | — |
| stmt_304 | StmtNode | store | 0x69771c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69771c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69771c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x10c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x697720 | 155 |
| expr_311 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x697720 | 156 |
| expr_313 | ExprNode | None (ram, 0x69772c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_314 | StmtNode | load | 0x69772c | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x69772c | 158 |
| expr_317 | ExprNode | (unique, 0x10000120, 1) (unique, 0x10000123, 1), (unique, 0x10000122, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x69772c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69772c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x69772c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x697734 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x697738 | 163 |
| expr_327 | ExprNode | None (ram, 0x697744, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x69773c | 164 |
| expr_329 | ExprNode | None (ram, 0x697750, 1), (unique, 0x10000127, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x69773c | 165 |
| expr_331 | ExprNode | (unique, 0x10000127, 1) (unique, 0x10000120, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x697744 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x697744 | 167 |
| expr_335 | ExprNode | None (ram, 0x697768, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x69774c | 168 |
| expr_337 | ExprNode | None (ram, 0x697768, 1), (unique, 0x10000120, 1) | — | — |
| stmt_338 | StmtNode | load | 0x697750 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x697750 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_342 | StmtNode | call | 0x697754 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x697754 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x422, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x697754 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x422, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x697758 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x697758 | 175 |
| expr_351 | ExprNode | None (ram, 0x697768, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x69775c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x69775c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_356 | StmtNode | call | 0x697760 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x697760 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x428, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x697760 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x428, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x697764 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x697764 | 182 |
| expr_365 | ExprNode | None (ram, 0x6979f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | load | 0x697768 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x697768 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x697768 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)... | — | — |
| stmt_372 | StmtNode | assignment | 0x697768 | 186 |
| expr_373 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x69776c | 187 |
| expr_375 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x697770 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x697774 | 189 |
| expr_379 | ExprNode | None (ram, 0x697780, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x697778 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | store | 0x69777c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x69777c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_386 | StmtNode | assignment | 0x69777c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x69777c | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x69777c | 195 |
| expr_391 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x12b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x69777c | 196 |
| expr_393 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x69777c | 197 |
| expr_395 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_396 | StmtNode | store | 0x697780 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x697780 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x697780 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x697780 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (const, 0x12e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x697780 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x697780 | 203 |
| expr_407 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x697780 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x1c, 8) | — | — |
| stmt_410 | StmtNode | load | 0x697784 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x697784 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x697784 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc596, 1) (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x697784 | 208 |
| expr_417 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x697784 | 209 |
| expr_419 | ExprNode | (unique, 0x10000455, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x697784 | 210 |
| expr_421 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000455, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x697784 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052f, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | load | 0x697788 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697518 | (unique, 0x10000593, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000593, 4) | (ram, 0xcdc580, 4) | inferred |
| 1 | 0x697534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x697534 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 3 | 0x697534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x1, 8) | inferred |
| 4 | 0x697538 | (unique, 0x100000f8, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x100000f8, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 5 | 0x69753c | (unique, 0x31300, 1) = int_equal((unique, 0x100000f8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000f8, 1), (const, 0x0, 1) | inferred |
| 6 | 0x69753c | if ((unique, 0x31300, 1)) goto (ram, 0x697784, 1) |  | (ram, 0x697784, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x697540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x697540 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x697540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 10 | 0x697548 | (unique, 0x1d00, 1) = int_less((const, 0x3f, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x3f, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x697548 | if ((unique, 0x1d00, 1)) goto (ram, 0x697560, 1) |  | (ram, 0x697560, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x697550 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 13 | 0x697550 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 14 | 0x697558 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x80c0000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x80c0000000000000, 8) | inferred |
| 15 | 0x69755c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69755c | if ((unique, 0x31400, 1)) goto (ram, 0x697784, 1) |  | (ram, 0x697784, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x697564 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x697564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 19 | 0x697568 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x697568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6cc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6cc, 8) | inferred |
| 21 | 0x697580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x697580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 23 | 0x697588 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 24 | 0x69758c | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 25 | 0x697590 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x697590 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 27 | 0x697590 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x70, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x70, 4) | inferred |
| 28 | 0x697594 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x697594 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 30 | 0x697594 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x72, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x72, 4) | inferred |
| 31 | 0x697594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 32 | 0x69759c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5100, 4) | inferred |
| 33 | 0x69759c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 34 | 0x69759c | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x77, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x77, 4) | inferred |
| 35 | 0x6975a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6975a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 37 | 0x6975a4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 38 | 0x6975a8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x6975ac | if ((register, 0x100, 1)) goto (ram, 0x6975bc, 1) |  | (ram, 0x6975bc, 1), (register, 0x100, 1) | inferred |
| 40 | 0x6975b4 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 41 | 0x6975b8 | branch((ram, 0x6975d8, 1)) |  | (ram, 0x6975d8, 1) | inferred |
| 42 | 0x6975c4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 43 | 0x6975cc | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x6975cc | if ((unique, 0x2b00, 1)) goto (ram, 0x6975dc, 1) |  | (ram, 0x6975dc, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x6975d4 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 46 | 0x6975d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x6975d8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x6975dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6975dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x6975dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 51 | 0x6975e0 | (register, 0x5040, 4) = float_mult((unique, 0x10000593, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (unique, 0x10000593, 4), (register, 0x5140, 4) | inferred |
| 52 | 0x6975e4 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x6975ec | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x6975ec | if ((unique, 0x1d00, 1)) goto (ram, 0x697604, 1) |  | (ram, 0x697604, 1), (unique, 0x1d00, 1) | inferred |
| 55 | 0x6975f8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 56 | 0x6975f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc3, 4) | inferred |
| 57 | 0x6975f8 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0xc3, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0xc3, 4) | inferred |
| 58 | 0x6975f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 59 | 0x6975fc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x697600 | branch((ram, 0x69765c, 1)) |  | (ram, 0x69765c, 1) | inferred |
| 61 | 0x697604 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 62 | 0x697608 | if ((register, 0x100, 1)) goto (ram, 0x697630, 1) |  | (ram, 0x697630, 1), (register, 0x100, 1) | inferred |
| 63 | 0x69760c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x69760c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 65 | 0x697610 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x697614 | if ((register, 0x100, 1)) goto (ram, 0x697630, 1) |  | (ram, 0x697630, 1), (register, 0x100, 1) | inferred |
| 67 | 0x69761c | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 68 | 0x697628 | (unique, 0x53700, 4) = copy((const, 0x3dcccccd, 4)) | (unique, 0x53700, 4) | (const, 0x3dcccccd, 4) | inferred |
| 69 | 0x69762c | branch((ram, 0x697658, 1)) |  | (ram, 0x697658, 1) | inferred |
| 70 | 0x697630 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x697630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 72 | 0x697634 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 73 | 0x69763c | if ((register, 0x100, 1)) goto (ram, 0x69765c, 1) |  | (ram, 0x69765c, 1), (register, 0x100, 1) | inferred |
| 74 | 0x697644 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x697644 | if ((unique, 0x2b00, 1)) goto (ram, 0x69765c, 1) |  | (ram, 0x69765c, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x69764c | (register, 0x5000, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (const, 0xbdcccccd, 4) | inferred |
| 77 | 0x697654 | (unique, 0x53700, 4) = copy((const, 0xbdcccccd, 4)) | (unique, 0x53700, 4) | (const, 0xbdcccccd, 4) | inferred |
| 78 | 0x697658 | *((register, 0x4048, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 4) | exact |
| 79 | 0x697658 | (register, 0x4050, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4050, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 80 | 0x697658 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x697658 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x517, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x517, 4) | inferred |
| 82 | 0x697658 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x517, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x517, 4) | inferred |
| 83 | 0x697658 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 84 | 0x69765c | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x69765c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 86 | 0x69765c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 87 | 0x69765c | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0... | inferred |
| 88 | 0x69765c | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 89 | 0x697660 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x697668 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x697668 | if ((unique, 0x2b00, 1)) goto (ram, 0x697694, 1) |  | (ram, 0x697694, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x69766c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x697674 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 94 | 0x697674 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xea, 4) | inferred |
| 95 | 0x697674 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0xea, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0xea, 4) | inferred |
| 96 | 0x697674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 97 | 0x697684 | (unique, 0x10000126, 1) = copy((const, 0x1, 1)) | (unique, 0x10000126, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x697688 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | inferred |
| 99 | 0x697688 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x69768c | (unique, 0x100005b7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100005b7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 101 | 0x69768c | (register, 0x5000, 4) = cast((unique, 0x100005b7, 4)) | (register, 0x5000, 4) | (unique, 0x100005b7, 4) | inferred |
| 102 | 0x697690 | branch((ram, 0x697718, 1)) |  | (ram, 0x697718, 1) | inferred |
| 103 | 0x697690 | (unique, 0x1000059f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000059f, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x697694 | (register, 0x5080, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 105 | 0x697698 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x69769c | if ((register, 0x100, 1)) goto (ram, 0x6976c8, 1) |  | (ram, 0x6976c8, 1), (register, 0x100, 1) | inferred |
| 107 | 0x6976a0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x6976a8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 109 | 0x6976a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x464, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x464, 4) | inferred |
| 110 | 0x6976a8 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x464, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x464, 4) | inferred |
| 111 | 0x6976a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 112 | 0x6976b8 | (unique, 0x10000125, 1) = copy((const, 0x1, 1)) | (unique, 0x10000125, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x6976bc | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbdcccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbdcccccd, 4) | inferred |
| 114 | 0x6976bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x6976c0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 116 | 0x6976c0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6976c4, 1) |  | (ram, 0x6976c4, 1), (unique, 0x177b00, 1) | inferred |
| 117 | 0x6976c0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 118 | 0x6976cc | (register, 0x5060, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (const, 0x3dcccccd, 4) | inferred |
| 119 | 0x6976d0 | (register, 0x5080, 4) = float_abs((register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4) | inferred |
| 120 | 0x6976d4 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 121 | 0x6976dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 122 | 0x6976dc | if ((unique, 0x2b00, 1)) goto (ram, 0x697704, 1) |  | (ram, 0x697704, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x6976e0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 124 | 0x6976e4 | if ((register, 0x105, 1)) goto (ram, 0x697704, 1) |  | (ram, 0x697704, 1), (register, 0x105, 1) | inferred |
| 125 | 0x6976ec | (unique, 0x10000122, 1) = copy((const, 0x0, 1)) | (unique, 0x10000122, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x6976f0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 127 | 0x6976f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x6976f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 129 | 0x6976f8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 130 | 0x6976f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c1, 4) | inferred |
| 131 | 0x6976f8 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x4c1, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x4c1, 4) | inferred |
| 132 | 0x6976f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 133 | 0x6976fc | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 134 | 0x6976fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c3, 4) | inferred |
| 135 | 0x6976fc | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x4c3, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x4c3, 4) | inferred |
| 136 | 0x697700 | branch((ram, 0x69772c, 1)) |  | (ram, 0x69772c, 1) | inferred |
| 137 | 0x697704 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x697708 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x69770c | (unique, 0x10000124, 1) = copy((const, 0x0, 1)) | (unique, 0x10000124, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x697710 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 141 | 0x697710 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d2, 4) | inferred |
| 142 | 0x697710 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x4d2, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x4d2, 4) | inferred |
| 143 | 0x697710 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 144 | 0x697714 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 145 | 0x697714 | if ((unique, 0x177b00, 1)) goto (ram, 0x697718, 1) |  | (ram, 0x697718, 1), (unique, 0x177b00, 1) | inferred |
| 146 | 0x697714 | (unique, 0x100005a3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005a3, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x697714 | (unique, 0x100005a7, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005a7, 4) | (register, 0x5060, 4) | inferred |
| 148 | 0x697718 | (register, 0x5000, 4) = phi((unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (unique, 0x100005a7, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000059f, 4), (unique, 0x100005a3, 4), (unique, 0x100005... | inferred |
| 149 | 0x697718 | (unique, 0x10000123, 1) = phi((unique, 0x10000126, 1), (unique, 0x10000124, 1), (unique, 0x10000124, 1), (unique, 0x10000125, 1), (unique, 0x10000125, 1)) | (unique, 0x10000123, 1) | (unique, 0x10000126, 1), (unique, 0x10000124, 1), (unique, 0x100001... | inferred |
| 150 | 0x697718 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 151 | 0x697718 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0... | inferred |
| 152 | 0x69771c | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 153 | 0x69771c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10c, 4) | inferred |
| 154 | 0x69771c | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x10c, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x10c, 4) | inferred |
| 155 | 0x697720 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 156 | 0x697720 | if ((unique, 0x1d00, 1)) goto (ram, 0x69772c, 1) |  | (ram, 0x69772c, 1), (unique, 0x1d00, 1) | inferred |
| 157 | 0x69772c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x69772c | (unique, 0x10000120, 1) = phi((unique, 0x10000123, 1), (unique, 0x10000122, 1)) | (unique, 0x10000120, 1) | (unique, 0x10000123, 1), (unique, 0x10000122, 1) | inferred |
| 159 | 0x69772c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 160 | 0x69772c | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 161 | 0x69772c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 162 | 0x697734 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 163 | 0x697738 | if ((register, 0x108, 1)) goto (ram, 0x697744, 1) |  | (ram, 0x697744, 1), (register, 0x108, 1) | inferred |
| 164 | 0x69773c | if ((unique, 0x10000127, 1)) goto (ram, 0x697750, 1) |  | (ram, 0x697750, 1), (unique, 0x10000127, 1) | inferred |
| 165 | 0x69773c | (unique, 0x10000127, 1) = bool_negate((unique, 0x10000120, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000120, 1) | inferred |
| 166 | 0x697744 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x697744 | if ((unique, 0x31300, 1)) goto (ram, 0x697768, 1) |  | (ram, 0x697768, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x69774c | if ((unique, 0x10000120, 1)) goto (ram, 0x697768, 1) |  | (ram, 0x697768, 1), (unique, 0x10000120, 1) | inferred |
| 169 | 0x697750 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x697750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 171 | 0x697754 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x697754 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x422, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x422, 4) | inferred |
| 173 | 0x697754 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x422, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x422, 4) | inferred |
| 174 | 0x697758 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x697758 | if ((unique, 0x31400, 1)) goto (ram, 0x697768, 1) |  | (ram, 0x697768, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x69775c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x69775c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 178 | 0x697760 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x697760 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x428, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x428, 4) | inferred |
| 180 | 0x697760 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x428, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x428, 4) | inferred |
| 181 | 0x697764 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x697764 | if ((unique, 0x31600, 1)) goto (ram, 0x6979f4, 1) |  | (ram, 0x6979f4, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x697768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 184 | 0x697768 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 185 | 0x697768 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0... | inferred |
| 186 | 0x697768 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 187 | 0x69776c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 188 | 0x697770 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 189 | 0x697774 | if ((register, 0x108, 1)) goto (ram, 0x697780, 1) |  | (ram, 0x697780, 1), (register, 0x108, 1) | inferred |
| 190 | 0x697778 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 191 | 0x69777c | *((register, 0x40a0, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4040, 4) | exact |
| 192 | 0x69777c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 193 | 0x69777c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12b, 4) | inferred |
| 194 | 0x69777c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 195 | 0x69777c | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x12b, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x12b, 4) | inferred |
| 196 | 0x69777c | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 197 | 0x69777c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 198 | 0x697780 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 199 | 0x697780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12e, 4) | inferred |
| 200 | 0x697780 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 201 | 0x697780 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x12e, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x12e, 4) | inferred |
| 202 | 0x697780 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 203 | 0x697780 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 204 | 0x697780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x1c, 8) | inferred |
| 205 | 0x697784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x697784 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 207 | 0x697784 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 208 | 0x697784 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x697784 | (unique, 0x10000455, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 210 | 0x697784 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 211 | 0x697784 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052f, 8), (const, 0x18, 8) | inferred |
| 212 | 0x697788 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x697788 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 214 | 0x697788 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 215 | 0x697788 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000465, 8), (const, 0x4, 8) | inferred |
| 216 | 0x69778c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000475, 8) | exact |
| 217 | 0x69778c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 218 | 0x69778c | (unique, 0x1000023d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x69778c | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 220 | 0x697790 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x697790 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 222 | 0x697790 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 223 | 0x697790 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047d, 8), (const, 0x8, 8) | inferred |
| 224 | 0x697794 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 225 | 0x697794 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 226 | 0x697794 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 227 | 0x697794 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 228 | 0x697798 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 229 | 0x697798 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x697798 | (unique, 0x10000265, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x697798 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 232 | 0x69779c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x69779c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 234 | 0x6977a0 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 235 | 0x6977a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 236 | 0x6977a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6977a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 238 | 0x6977ac | (unique, 0x1000056f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000056f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x6977ac | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 240 | 0x6977ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8), (const, 0x20, 8) | inferred |
| 241 | 0x6977ac | (unique, 0x4a100, 1) = subpiece((unique, 0x1000056f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000056f, 4), (const, 0x0, 4) | inferred |
| 242 | 0x6977b0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x6977b0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x6977b4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x6977b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x6977b8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 247 | 0x6977b8 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x6977bc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 249 | 0x6977bc | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x6977c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 251 | 0x6977c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x697818, 1) |  | (ram, 0x697818, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x6977c0 | (unique, 0x100000f2, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 253 | 0x6977c0 | (unique, 0x100000f3, 1) = int_and((unique, 0x100000f2, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f2, 1), (const, 0x1, 1) | inferred |
| 254 | 0x6977c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x6977c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 256 | 0x6977cc | (unique, 0x2400, 1) = int_sless((unique, 0x100005bb, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (unique, 0x100005bb, 4), (const, 0x4, 4) | inferred |
| 257 | 0x6977cc | if ((unique, 0x2400, 1)) goto (ram, 0x69792c, 1) |  | (ram, 0x69792c, 1), (unique, 0x2400, 1) | inferred |
| 258 | 0x6977cc | (unique, 0x100005bb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005bb, 4) | (unique, 0x48f00, 4) | inferred |
| 259 | 0x6977d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x6977d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 261 | 0x6977d4 | (register, 0x105, 1) = int_less((unique, 0x100005bf, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x100005bf, 4), (const, 0x2, 4) | inferred |
| 262 | 0x6977d4 | (unique, 0x100005bf, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005bf, 4) | (unique, 0x48f00, 4) | inferred |
| 263 | 0x6977d8 | if ((register, 0x105, 1)) goto (ram, 0x69792c, 1) |  | (ram, 0x69792c, 1), (register, 0x105, 1) | inferred |
| 264 | 0x6977dc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x6977dc | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 266 | 0x6977dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x18, 8) | inferred |
| 267 | 0x6977e8 | (register, 0x5020, 4) = float_abs((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 268 | 0x6977f0 | (unique, 0x2b00, 1) = float_less((const, 0x3ca3d70a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3ca3d70a, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x6977f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x697928, 1) |  | (ram, 0x697928, 1), (unique, 0x2b00, 1) | inferred |
| 270 | 0x697808 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f666666, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4) | inferred |
| 271 | 0x697808 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d1, 4) | inferred |
| 272 | 0x697808 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x1d1, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x1d1, 4) | inferred |
| 273 | 0x69780c | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x697810 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 275 | 0x697810 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d8, 4) | inferred |
| 276 | 0x697810 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x1d8, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x1d8, 4) | inferred |
| 277 | 0x697810 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 278 | 0x697810 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x18, 8) | inferred |
| 279 | 0x697814 | branch((ram, 0x697928, 1)) |  | (ram, 0x697928, 1) | inferred |
| 280 | 0x697818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x697818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 282 | 0x69781c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 283 | 0x697820 | if ((register, 0x108, 1)) goto (ram, 0x697870, 1) |  | (ram, 0x697870, 1), (register, 0x108, 1) | inferred |
| 284 | 0x697828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 285 | 0x697828 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 286 | 0x697828 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 287 | 0x697828 | (unique, 0x100005c3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005c3, 8) | (unique, 0xc200, 8) | inferred |
| 288 | 0x69782c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 289 | 0x69782c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 290 | 0x69782c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 291 | 0x69782c | if ((unique, 0x30c00, 1)) goto (ram, 0x697868, 1) |  | (ram, 0x697868, 1), (unique, 0x30c00, 1) | inferred |
| 292 | 0x69782c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 293 | 0x697830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x697830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 295 | 0x697838 | (unique, 0x2400, 1) = int_sless((unique, 0x100005cb, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (unique, 0x100005cb, 4), (const, 0x4, 4) | inferred |
| 296 | 0x697838 | if ((unique, 0x2400, 1)) goto (ram, 0x6978b8, 1) |  | (ram, 0x6978b8, 1), (unique, 0x2400, 1) | inferred |
| 297 | 0x697838 | (unique, 0x100005cb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005cb, 4) | (unique, 0x48f00, 4) | inferred |
| 298 | 0x697840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x697840 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x697840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e5, 8), (const, 0xea, 8) | inferred |
| 301 | 0x697848 | (register, 0x4000, 1) = (ram, 0x3308e0, 8)((unique, 0x10000145, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3308e0, 8), (unique, 0x10000145, 8), (register, 0x4008, 4) | inferred |
| 302 | 0x697848 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 303 | 0x697848 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f4, 4) | inferred |
| 304 | 0x697848 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x2f4, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x2f4, 4) | inferred |
| 305 | 0x697848 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 306 | 0x697850 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 307 | 0x697850 | if ((unique, 0x31300, 1)) goto (ram, 0x6978b8, 1) |  | (ram, 0x6978b8, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x697854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005cf, 8) | exact |
| 309 | 0x697854 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 310 | 0x697854 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 311 | 0x697854 | (unique, 0x100005cf, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005cf, 8) | (unique, 0xc200, 8) | inferred |
| 312 | 0x697858 | (unique, 0x30500, 8) = int_right((register, 0x4040, 8), (const, 0x2e, 4)) | (unique, 0x30500, 8) | (register, 0x4040, 8), (const, 0x2e, 4) | inferred |
| 313 | 0x697858 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 314 | 0x697858 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 315 | 0x697858 | if ((unique, 0x30800, 1)) goto (ram, 0x6978b8, 1) |  | (ram, 0x6978b8, 1), (unique, 0x30800, 1) | inferred |
| 316 | 0x69785c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x69785c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 318 | 0x697860 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 319 | 0x697864 | if ((register, 0x108, 1)) goto (ram, 0x697870, 1) |  | (ram, 0x697870, 1), (register, 0x108, 1) | inferred |
| 320 | 0x697868 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 321 | 0x697868 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 322 | 0x697868 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 323 | 0x697868 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 324 | 0x69786c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 325 | 0x69786c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 326 | 0x69786c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 327 | 0x69786c | if ((unique, 0x30c00, 1)) goto (ram, 0x697884, 1) |  | (ram, 0x697884, 1), (unique, 0x30c00, 1) | inferred |
| 328 | 0x69786c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 329 | 0x697870 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 330 | 0x697870 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 331 | 0x69787c | (unique, 0x100005d7, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (const, 0x3f800000, 4)) | (unique, 0x100005d7, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 332 | 0x69787c | (register, 0x5000, 4) = cast((unique, 0x100005d7, 4)) | (register, 0x5000, 4) | (unique, 0x100005d7, 4) | inferred |
| 333 | 0x697880 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 334 | 0x697880 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x331, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x331, 4) | inferred |
| 335 | 0x697880 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x331, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x331, 4) | inferred |
| 336 | 0x697884 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 337 | 0x697884 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x697884 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x333, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x333, 4) | inferred |
| 339 | 0x697884 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 340 | 0x697884 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x333, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x333, 4) | inferred |
| 341 | 0x697884 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 342 | 0x697884 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 343 | 0x697884 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8) | inferred |
| 344 | 0x697894 | (unique, 0x100005db, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x100005db, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 345 | 0x697894 | (register, 0x5000, 4) = cast((unique, 0x100005db, 4)) | (register, 0x5000, 4) | (unique, 0x100005db, 4) | inferred |
| 346 | 0x697898 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 347 | 0x697898 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x34c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x34c, 4) | inferred |
| 348 | 0x697898 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x34c, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x34c, 4) | inferred |
| 349 | 0x69789c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x69789c | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 351 | 0x69789c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x10, 8) | inferred |
| 352 | 0x6978a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 353 | 0x6978ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 354 | 0x6978ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x6978b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 356 | 0x6978b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x365, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x365, 4) | inferred |
| 357 | 0x6978b0 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x365, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x365, 4) | inferred |
| 358 | 0x6978b0 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 359 | 0x6978b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032d, 8), (const, 0x10, 8) | inferred |
| 360 | 0x6978b4 | branch((ram, 0x69792c, 1)) |  | (ram, 0x69792c, 1) | inferred |
| 361 | 0x6978b8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 362 | 0x6978b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 363 | 0x6978b8 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 364 | 0x6978b8 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 365 | 0x6978b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033d, 8), (const, 0x18, 8) | inferred |
| 366 | 0x6978bc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x6978bc | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 368 | 0x6978bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8), (const, 0x10, 8) | inferred |
| 369 | 0x6978c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 370 | 0x6978c8 | (register, 0x101, 1) = float_equal((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 371 | 0x6978cc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 372 | 0x6978cc | if ((register, 0x101, 1)) goto (ram, 0x6978d0, 1) |  | (ram, 0x6978d0, 1), (register, 0x101, 1) | inferred |
| 373 | 0x6978cc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x6978cc | (unique, 0x1b500, 1) = float_nan((register, 0x5180, 4)) | (unique, 0x1b500, 1) | (register, 0x5180, 4) | inferred |
| 375 | 0x6978cc | if ((unique, 0x10000135, 1)) goto (ram, 0x6978d0, 1) |  | (ram, 0x6978d0, 1), (unique, 0x10000135, 1) | inferred |
| 376 | 0x6978cc | (register, 0x101, 1) = float_equal((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 377 | 0x6978cc | (unique, 0x10000135, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000135, 1) | (unique, 0x1b500, 1) | inferred |
| 378 | 0x6978d0 | if ((unique, 0x10000136, 1)) goto (ram, 0x6978ec, 1) |  | (ram, 0x6978ec, 1), (unique, 0x10000136, 1) | inferred |
| 379 | 0x6978d0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 380 | 0x6978d0 | (unique, 0x10000136, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x10000136, 1) | (register, 0x101, 1) | inferred |
| 381 | 0x6978e8 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f666666, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4) | inferred |
| 382 | 0x6978e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b4, 4) | inferred |
| 383 | 0x6978e8 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x3b4, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x3b4, 4) | inferred |
| 384 | 0x6978ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x6978ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 386 | 0x6978ec | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 387 | 0x6978fc | (register, 0x5020, 4) = float_abs((register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4) | inferred |
| 388 | 0x697900 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 389 | 0x697904 | (register, 0x50a0, 4) = float_abs((register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4) | inferred |
| 390 | 0x69790c | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 391 | 0x69790c | if ((unique, 0x4100, 1)) goto (ram, 0x697910, 1) |  | (ram, 0x697910, 1), (unique, 0x4100, 1) | inferred |
| 392 | 0x69790c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x697910 | (register, 0x5020, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 394 | 0x697914 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 395 | 0x697914 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3fa, 4) | inferred |
| 396 | 0x697914 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x3fa, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x3fa, 4) | inferred |
| 397 | 0x697914 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 398 | 0x697914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x10, 8) | inferred |
| 399 | 0x697918 | (unique, 0x2b00, 1) = float_less((const, 0x3ca3d70a, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x3ca3d70a, 4), (register, 0x50a0, 4) | inferred |
| 400 | 0x697918 | if ((unique, 0x2b00, 1)) goto (ram, 0x697928, 1) |  | (ram, 0x697928, 1), (unique, 0x2b00, 1) | inferred |
| 401 | 0x69791c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 402 | 0x697920 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 403 | 0x697920 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x404, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x404, 4) | inferred |
| 404 | 0x697920 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x404, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x404, 4) | inferred |
| 405 | 0x697920 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 406 | 0x697920 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x18, 8) | inferred |
| 407 | 0x697924 | branch((ram, 0x69792c, 1)) |  | (ram, 0x69792c, 1) | inferred |
| 408 | 0x697928 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 409 | 0x697928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 410 | 0x697928 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 411 | 0x697928 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x1dc, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x1dc, 4) | inferred |
| 412 | 0x697928 | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1) | inferred |
| 413 | 0x697928 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 414 | 0x697928 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037d, 8), (const, 0x18, 8) | inferred |
| 415 | 0x69792c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 416 | 0x69792c | (ram, 0xcdc596, 1) = phi((ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0xcdc596, 1), (ram, 0... | inferred |
| 417 | 0x697930 | *((unique, 0x1000057b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4) | exact |
| 418 | 0x697930 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e6, 4) | inferred |
| 419 | 0x697930 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x1e6, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x1e6, 4) | inferred |
| 420 | 0x697930 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 421 | 0x697930 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 422 | 0x697930 | (unique, 0x10000583, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 423 | 0x697930 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x4, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x4, 8) | inferred |
| 424 | 0x697930 | *((unique, 0x1000058b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4) | exact |
| 425 | 0x697938 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x697938 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 427 | 0x697938 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8), (const, 0x4, 8) | inferred |
| 428 | 0x69793c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x69793c | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 430 | 0x69793c | (unique, 0x10000505, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 431 | 0x69793c | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000505, 8), (const, 0x0, 8) | inferred |
| 432 | 0x69793c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054f, 8), (const, 0x18, 8) | inferred |
| 433 | 0x697944 | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 434 | 0x697944 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 435 | 0x697948 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 436 | 0x697948 | if ((unique, 0x177b00, 1)) goto (ram, 0x69794c, 1) |  | (ram, 0x69794c, 1), (unique, 0x177b00, 1) | inferred |
| 437 | 0x697948 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 438 | 0x69794c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 439 | 0x69794c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 440 | 0x697950 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 441 | 0x697954 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 442 | 0x697954 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 443 | 0x697954 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 444 | 0x697954 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 445 | 0x697958 | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 446 | 0x697958 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 447 | 0x69795c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 448 | 0x69795c | if ((unique, 0x177b00, 1)) goto (ram, 0x697960, 1) |  | (ram, 0x697960, 1), (unique, 0x177b00, 1) | inferred |
| 449 | 0x69795c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 450 | 0x697960 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 451 | 0x697960 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 452 | 0x697960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 453 | 0x697960 | (unique, 0x100003cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x697964 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 455 | 0x697964 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 456 | 0x697968 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 457 | 0x697968 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 458 | 0x69796c | *((unique, 0x100003dd, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5080, 4) | exact |
| 459 | 0x69796c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x237, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x237, 4) | inferred |
| 460 | 0x69796c | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x237, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x237, 4) | inferred |
| 461 | 0x69796c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 462 | 0x69796c | (unique, 0x100003dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x697970 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 464 | 0x697970 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x239, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x239, 4) | inferred |
| 465 | 0x697970 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x239, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x239, 4) | inferred |
| 466 | 0x697970 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 467 | 0x697970 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e5, 8), (const, 0x4, 8) | inferred |
| 468 | 0x697974 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 469 | 0x697974 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 470 | 0x697974 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 471 | 0x697974 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 472 | 0x69797c | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 473 | 0x697984 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 474 | 0x697988 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 475 | 0x697988 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 476 | 0x69798c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 477 | 0x69798c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 478 | 0x697990 | *((unique, 0x1000040d, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (register, 0x5060, 4) | exact |
| 479 | 0x697990 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x258, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x258, 4) | inferred |
| 480 | 0x697990 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x258, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x258, 4) | inferred |
| 481 | 0x697990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 482 | 0x697990 | (unique, 0x1000040d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x697994 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 484 | 0x697994 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25a, 4) | inferred |
| 485 | 0x697994 | (ram, 0xcdc596, 1) = indirect((ram, 0xcdc596, 1), (const, 0x25a, 4)) | (ram, 0xcdc596, 1) | (ram, 0xcdc596, 1), (const, 0x25a, 4) | inferred |
| 486 | 0x697994 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 487 | 0x697994 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | inferred |
| 488 | 0x6979a0 | (register, 0x5040, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5040, 4) | (const, 0x3c23d70a, 4) | inferred |
| 489 | 0x6979a4 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (ram, 0xcdc580, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (ram, 0xcdc580, 4) | inferred |
| 490 | 0x6979a8 | if ((register, 0x100, 1)) goto (ram, 0x6979c4, 1) |  | (ram, 0x6979c4, 1), (register, 0x100, 1) | inferred |
| 491 | 0x6979b8 | (unique, 0x31300, 1) = int_notequal((ram, 0xcdc596, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcdc596, 1), (const, 0x0, 1) | inferred |
| 492 | 0x6979b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6979c4, 1) |  | (ram, 0x6979c4, 1), (unique, 0x31300, 1) | inferred |
| 493 | 0x6979b8 | (unique, 0x1000059b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000059b, 4) | (register, 0x5020, 4) | inferred |
| 494 | 0x6979b8 | (unique, 0x100005b3, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005b3, 4) | (register, 0x5040, 4) | inferred |
| 495 | 0x6979bc | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (unique, 0x100000f9, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x100000f9, 4) | inferred |
| 496 | 0x6979c8 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (ram, 0xcdc580, 4) | inferred |
| 497 | 0x6979cc | (unique, 0x10000597, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000597, 4) | (register, 0x5020, 4) | inferred |
| 498 | 0x6979cc | (unique, 0x100005ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ab, 4) | (register, 0x5020, 4) | inferred |
| 499 | 0x6979cc | (unique, 0x100005af, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005af, 4) | (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x697518\n0x69753c"]
    BB1["Block 1\n0x697540\n0x697548"]
    BB2["Block 2\n0x69754c\n0x69755c"]
    BB3["Block 3\n0x697560\n0x6975ac"]
    BB4["Block 4\n0x6975bc\n0x6975cc"]
    BB5["Block 5\n0x6975d0\n0x6975d4"]
    BB6["Block 6\n0x6975b0\n0x6975b8"]
    BB7["Block 7\n0x6975d8\n0x6975d8"]
    BB8["Block 8\n0x6975dc\n0x6975ec"]
    BB9["Block 9\n0x697604\n0x697608"]
    BB10["Block 10\n0x69760c\n0x697614"]
    BB11["Block 11\n0x697630\n0x69763c"]
    BB12["Block 12\n0x697640\n0x697644"]
    BB13["Block 13\n0x697648\n0x697654"]
    BB14["Block 14\n0x697618\n0x69762c"]
    BB15["Block 15\n0x697658\n0x697658"]
    BB16["Block 16\n0x6975f0\n0x697600"]
    BB17["Block 17\n0x69765c\n0x697668"]
    BB18["Block 18\n0x697694\n0x69769c"]
    BB19["Block 19\n0x6976a0\n0x6976c0"]
    BB20["Block 20\n0x6976c0\n0x6976c0"]
    BB21["Block 21\n0x6976c8\n0x6976dc"]
    BB22["Block 22\n0x6976e0\n0x6976e4"]
    BB23["Block 23\n0x697704\n0x697714"]
    BB24["Block 24\n0x697714\n0x697714"]
    BB25["Block 25\n0x6976e8\n0x697700"]
    BB26["Block 26\n0x69766c\n0x697690"]
    BB27["Block 27\n0x697718\n0x697720"]
    BB28["Block 28\n0x69772c\n0x697738"]
    BB29["Block 29\n0x697744\n0x697744"]
    BB30["Block 30\n0x697748\n0x69774c"]
    BB31["Block 31\n0x69773c\n0x69773c"]
    BB32["Block 32\n0x697750\n0x697758"]
    BB33["Block 33\n0x69775c\n0x697764"]
    BB34["Block 34\n0x6979f4\n0x6979f8"]
    BB35["Block 35\n0x697a04\n0x697a08"]
    BB36["Block 36\n0x6979fc\n0x697a00"]
    BB37["Block 37\n0x697768\n0x697774"]
    BB38["Block 38\n0x697778\n0x697778"]
    BB39["Block 39\n0x69777c\n0x69777c"]
    BB40["Block 40\n0x697780\n0x697780"]
    BB41["Block 41\n0x697784\n0x6977c0"]
    BB42["Block 42\n0x6977c4\n0x6977cc"]
    BB43["Block 43\n0x6977d0\n0x6977d8"]
    BB44["Block 44\n0x6977dc\n0x6977f0"]
    BB45["Block 45\n0x6977f4\n0x697814"]
    BB46["Block 46\n0x697818\n0x697820"]
    BB47["Block 47\n0x697824\n0x69782c"]
    BB48["Block 48\n0x697830\n0x697838"]
    BB49["Block 49\n0x69783c\n0x697850"]
    BB50["Block 50\n0x697854\n0x697858"]
    BB51["Block 51\n0x6978b8\n0x6978cc"]
    BB52["Block 52\n0x6978cc\n0x6978cc"]
    BB53["Block 53\n0x6978cc\n0x6978cc"]
    BB54["Block 54\n0x6978d0\n0x6978d0"]
    BB55["Block 55\n0x6978d4\n0x6978e8"]
    BB56["Block 56\n0x6978ec\n0x69790c"]
    BB57["Block 57\n0x69790c\n0x69790c"]
    BB58["Block 58\n0x697910\n0x697918"]
    BB59["Block 59\n0x69791c\n0x697924"]
    BB60["Block 60\n0x697928\n0x697928"]
    BB61["Block 61\n0x69785c\n0x697864"]
    BB62["Block 62\n0x697868\n0x69786c"]
    BB63["Block 63\n0x697870\n0x697880"]
    BB64["Block 64\n0x697884\n0x6978b4"]
    BB65["Block 65\n0x69792c\n0x697948"]
    BB66["Block 66\n0x697948\n0x697948"]
    BB67["Block 67\n0x69794c\n0x69795c"]
    BB68["Block 68\n0x69795c\n0x69795c"]
    BB69["Block 69\n0x697960\n0x6979a8"]
    BB70["Block 70\n0x6979ac\n0x6979b8"]
    BB71["Block 71\n0x6979c4\n0x6979cc"]
    BB72["Block 72\n0x6979d0\n0x6979f0"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB65
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB65
    BB44 -->|"branch false"| BB60
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB60
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB63
    BB47 -->|"branch false"| BB62
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB61
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB65
    BB60 -->|"fallthrough"| BB65
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697518 | 0x69753c | 0 | 2 |
| 1 | 0x697540 | 0x697548 | 1 | 2 |
| 2 | 0x69754c | 0x69755c | 1 | 2 |
| 3 | 0x697560 | 0x6975ac | 2 | 2 |
| 4 | 0x6975bc | 0x6975cc | 1 | 2 |
| 5 | 0x6975d0 | 0x6975d4 | 1 | 1 |
| 6 | 0x6975b0 | 0x6975b8 | 1 | 1 |
| 7 | 0x6975d8 | 0x6975d8 | 2 | 1 |
| 8 | 0x6975dc | 0x6975ec | 2 | 2 |
| 9 | 0x697604 | 0x697608 | 1 | 2 |
| 10 | 0x69760c | 0x697614 | 1 | 2 |
| 11 | 0x697630 | 0x69763c | 2 | 2 |
| 12 | 0x697640 | 0x697644 | 1 | 2 |
| 13 | 0x697648 | 0x697654 | 1 | 1 |
| 14 | 0x697618 | 0x69762c | 1 | 1 |
| 15 | 0x697658 | 0x697658 | 2 | 1 |
| 16 | 0x6975f0 | 0x697600 | 1 | 1 |
| 17 | 0x69765c | 0x697668 | 4 | 2 |
| 18 | 0x697694 | 0x69769c | 1 | 2 |
| 19 | 0x6976a0 | 0x6976c0 | 1 | 2 |
| 20 | 0x6976c0 | 0x6976c0 | 1 | 1 |
| 21 | 0x6976c8 | 0x6976dc | 1 | 2 |
| 22 | 0x6976e0 | 0x6976e4 | 1 | 2 |
| 23 | 0x697704 | 0x697714 | 2 | 2 |
| 24 | 0x697714 | 0x697714 | 1 | 1 |
| 25 | 0x6976e8 | 0x697700 | 1 | 1 |
| 26 | 0x69766c | 0x697690 | 1 | 1 |
| 27 | 0x697718 | 0x697720 | 5 | 2 |
| 28 | 0x69772c | 0x697738 | 2 | 2 |
| 29 | 0x697744 | 0x697744 | 1 | 2 |
| 30 | 0x697748 | 0x69774c | 1 | 2 |
| 31 | 0x69773c | 0x69773c | 1 | 2 |
| 32 | 0x697750 | 0x697758 | 2 | 2 |
| 33 | 0x69775c | 0x697764 | 1 | 2 |
| 34 | 0x6979f4 | 0x6979f8 | 1 | 2 |
| 35 | 0x697a04 | 0x697a08 | 1 | 1 |
| 36 | 0x6979fc | 0x697a00 | 1 | 1 |
| 37 | 0x697768 | 0x697774 | 6 | 2 |
| 38 | 0x697778 | 0x697778 | 1 | 1 |
| 39 | 0x69777c | 0x69777c | 3 | 1 |
| 40 | 0x697780 | 0x697780 | 2 | 1 |
| 41 | 0x697784 | 0x6977c0 | 3 | 2 |
| 42 | 0x6977c4 | 0x6977cc | 1 | 2 |
| 43 | 0x6977d0 | 0x6977d8 | 1 | 2 |
| 44 | 0x6977dc | 0x6977f0 | 1 | 2 |
| 45 | 0x6977f4 | 0x697814 | 1 | 1 |
| 46 | 0x697818 | 0x697820 | 1 | 2 |
| 47 | 0x697824 | 0x69782c | 1 | 2 |
| 48 | 0x697830 | 0x697838 | 1 | 2 |
| 49 | 0x69783c | 0x697850 | 1 | 2 |
| 50 | 0x697854 | 0x697858 | 1 | 2 |
| 51 | 0x6978b8 | 0x6978cc | 3 | 2 |
| 52 | 0x6978cc | 0x6978cc | 1 | 2 |
| 53 | 0x6978cc | 0x6978cc | 1 | 1 |
| 54 | 0x6978d0 | 0x6978d0 | 3 | 2 |
| 55 | 0x6978d4 | 0x6978e8 | 1 | 1 |
| 56 | 0x6978ec | 0x69790c | 2 | 2 |
| 57 | 0x69790c | 0x69790c | 1 | 1 |
| 58 | 0x697910 | 0x697918 | 2 | 2 |
| 59 | 0x69791c | 0x697924 | 1 | 1 |
| 60 | 0x697928 | 0x697928 | 3 | 1 |
| 61 | 0x69785c | 0x697864 | 1 | 2 |
| 62 | 0x697868 | 0x69786c | 2 | 2 |
| 63 | 0x697870 | 0x697880 | 3 | 1 |
| 64 | 0x697884 | 0x6978b4 | 2 | 1 |
| 65 | 0x69792c | 0x697948 | 5 | 2 |
| 66 | 0x697948 | 0x697948 | 1 | 1 |
| 67 | 0x69794c | 0x69795c | 2 | 2 |
| 68 | 0x69795c | 0x69795c | 1 | 1 |
| 69 | 0x697960 | 0x6979a8 | 2 | 2 |
| 70 | 0x6979ac | 0x6979b8 | 1 | 2 |
| 71 | 0x6979c4 | 0x6979cc | 2 | 1 |
| 72 | 0x6979d0 | 0x6979f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x697518\n0x69753f"]
    BB1["Block 1\n0x697540\n0x69754b"]
    BB2["Block 2\n0x69754c\n0x69755f"]
    BB3["Block 3\n0x697560\n0x6975af"]
    BB4["Block 4\n0x6975b0\n0x6975bb"]
    BB5["Block 5\n0x6975bc\n0x6975cf"]
    BB6["Block 6\n0x6975d0\n0x6975d7"]
    BB7["Block 7\n0x6975d8\n0x6975db"]
    BB8["Block 8\n0x6975dc\n0x6975ef"]
    BB9["Block 9\n0x6975f0\n0x697603"]
    BB10["Block 10\n0x697604\n0x69760b"]
    BB11["Block 11\n0x69760c\n0x697617"]
    BB12["Block 12\n0x697618\n0x69762f"]
    BB13["Block 13\n0x697630\n0x69763f"]
    BB14["Block 14\n0x697640\n0x697647"]
    BB15["Block 15\n0x697648\n0x697657"]
    BB16["Block 16\n0x697658\n0x69765b"]
    BB17["Block 17\n0x69765c\n0x69766b"]
    BB18["Block 18\n0x69766c\n0x697693"]
    BB19["Block 19\n0x697694\n0x69769f"]
    BB20["Block 20\n0x6976a0\n0x6976c7"]
    BB21["Block 21\n0x6976c8\n0x6976df"]
    BB22["Block 22\n0x6976e0\n0x6976e7"]
    BB23["Block 23\n0x6976e8\n0x697703"]
    BB24["Block 24\n0x697704\n0x697717"]
    BB25["Block 25\n0x697718\n0x697723"]
    BB26["Block 26\n0x697724\n0x69772b"]
    BB27["Block 27\n0x69772c\n0x69773b"]
    BB28["Block 28\n0x69773c\n0x69773f"]
    BB29["Block 29\n0x697740\n0x697743"]
    BB30["Block 30\n0x697744\n0x697747"]
    BB31["Block 31\n0x697748\n0x69774f"]
    BB32["Block 32\n0x697750\n0x69775b"]
    BB33["Block 33\n0x69775c\n0x697767"]
    BB34["Block 34\n0x697768\n0x697777"]
    BB35["Block 35\n0x697778\n0x69777b"]
    BB36["Block 36\n0x69777c\n0x69777f"]
    BB37["Block 37\n0x697780\n0x697783"]
    BB38["Block 38\n0x697784\n0x6977c3"]
    BB39["Block 39\n0x6977c4\n0x6977cf"]
    BB40["Block 40\n0x6977d0\n0x6977db"]
    BB41["Block 41\n0x6977dc\n0x6977f3"]
    BB42["Block 42\n0x6977f4\n0x697817"]
    BB43["Block 43\n0x697818\n0x697823"]
    BB44["Block 44\n0x697824\n0x69782f"]
    BB45["Block 45\n0x697830\n0x69783b"]
    BB46["Block 46\n0x69783c\n0x697853"]
    BB47["Block 47\n0x697854\n0x69785b"]
    BB48["Block 48\n0x69785c\n0x697867"]
    BB49["Block 49\n0x697868\n0x69786f"]
    BB50["Block 50\n0x697870\n0x697883"]
    BB51["Block 51\n0x697884\n0x6978b7"]
    BB52["Block 52\n0x6978b8\n0x6978d3"]
    BB53["Block 53\n0x6978d4\n0x6978eb"]
    BB54["Block 54\n0x6978ec\n0x69791b"]
    BB55["Block 55\n0x69791c\n0x697927"]
    BB56["Block 56\n0x697928\n0x69792b"]
    BB57["Block 57\n0x69792c\n0x6979ab"]
    BB58["Block 58\n0x6979ac\n0x6979bb"]
    BB59["Block 59\n0x6979bc\n0x6979c3"]
    BB60["Block 60\n0x6979c4\n0x6979cf"]
    BB61["Block 61\n0x6979d0\n0x6979f3"]
    BB62["Block 62\n0x6979f4\n0x6979fb"]
    BB63["Block 63\n0x6979fc\n0x697a03"]
    BB64["Block 64\n0x697a04\n0x697a0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB38
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB38
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB62
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB57
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB56
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB56
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB57
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB36
    BB64 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697518 | 0x69753f | 10 |
| 1 | 0x697540 | 0x69754b | 3 |
| 2 | 0x69754c | 0x69755f | 5 |
| 3 | 0x697560 | 0x6975af | 20 |
| 4 | 0x6975b0 | 0x6975bb | 3 |
| 5 | 0x6975bc | 0x6975cf | 5 |
| 6 | 0x6975d0 | 0x6975d7 | 2 |
| 7 | 0x6975d8 | 0x6975db | 1 |
| 8 | 0x6975dc | 0x6975ef | 5 |
| 9 | 0x6975f0 | 0x697603 | 5 |
| 10 | 0x697604 | 0x69760b | 2 |
| 11 | 0x69760c | 0x697617 | 3 |
| 12 | 0x697618 | 0x69762f | 6 |
| 13 | 0x697630 | 0x69763f | 4 |
| 14 | 0x697640 | 0x697647 | 2 |
| 15 | 0x697648 | 0x697657 | 4 |
| 16 | 0x697658 | 0x69765b | 1 |
| 17 | 0x69765c | 0x69766b | 4 |
| 18 | 0x69766c | 0x697693 | 10 |
| 19 | 0x697694 | 0x69769f | 3 |
| 20 | 0x6976a0 | 0x6976c7 | 10 |
| 21 | 0x6976c8 | 0x6976df | 6 |
| 22 | 0x6976e0 | 0x6976e7 | 2 |
| 23 | 0x6976e8 | 0x697703 | 7 |
| 24 | 0x697704 | 0x697717 | 5 |
| 25 | 0x697718 | 0x697723 | 3 |
| 26 | 0x697724 | 0x69772b | 2 |
| 27 | 0x69772c | 0x69773b | 4 |
| 28 | 0x69773c | 0x69773f | 1 |
| 29 | 0x697740 | 0x697743 | 1 |
| 30 | 0x697744 | 0x697747 | 1 |
| 31 | 0x697748 | 0x69774f | 2 |
| 32 | 0x697750 | 0x69775b | 3 |
| 33 | 0x69775c | 0x697767 | 3 |
| 34 | 0x697768 | 0x697777 | 4 |
| 35 | 0x697778 | 0x69777b | 1 |
| 36 | 0x69777c | 0x69777f | 1 |
| 37 | 0x697780 | 0x697783 | 1 |
| 38 | 0x697784 | 0x6977c3 | 16 |
| 39 | 0x6977c4 | 0x6977cf | 3 |
| 40 | 0x6977d0 | 0x6977db | 3 |
| 41 | 0x6977dc | 0x6977f3 | 6 |
| 42 | 0x6977f4 | 0x697817 | 9 |
| 43 | 0x697818 | 0x697823 | 3 |
| 44 | 0x697824 | 0x69782f | 3 |
| 45 | 0x697830 | 0x69783b | 3 |
| 46 | 0x69783c | 0x697853 | 6 |
| 47 | 0x697854 | 0x69785b | 2 |
| 48 | 0x69785c | 0x697867 | 3 |
| 49 | 0x697868 | 0x69786f | 2 |
| 50 | 0x697870 | 0x697883 | 5 |
| 51 | 0x697884 | 0x6978b7 | 13 |
| 52 | 0x6978b8 | 0x6978d3 | 7 |
| 53 | 0x6978d4 | 0x6978eb | 6 |
| 54 | 0x6978ec | 0x69791b | 12 |
| 55 | 0x69791c | 0x697927 | 3 |
| 56 | 0x697928 | 0x69792b | 1 |
| 57 | 0x69792c | 0x6979ab | 32 |
| 58 | 0x6979ac | 0x6979bb | 4 |
| 59 | 0x6979bc | 0x6979c3 | 2 |
| 60 | 0x6979c4 | 0x6979cf | 3 |
| 61 | 0x6979d0 | 0x6979f3 | 9 |
| 62 | 0x6979f4 | 0x6979fb | 2 |
| 63 | 0x6979fc | 0x697a03 | 2 |
| 64 | 0x697a04 | 0x697a0b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 9 | 15 |
| 8 | 16 |
| 8 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 22 | 25 |
| 17 | 26 |
| 17 | 27 |
| 17 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 17 | 37 |
| 37 | 38 |
| 17 | 39 |
| 17 | 40 |
| 0 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 41 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 50 | 61 |
| 47 | 62 |
| 46 | 63 |
| 46 | 64 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 69 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3308e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000057b, 8) |

## Call Graph

```mermaid
flowchart LR
    CalculateNewVelocity["CalculateNewVelocity"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CalculateNewVelocity
    LimitRadianAngle_callee["LimitRadianAngle"]
    CalculateNewVelocity -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CalculateNewVelocity -->|"call"| LimitRadianAngle_callee
    None_callee[""]
    CalculateNewVelocity -->|"call"| None_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    CalculateNewVelocity -->|"call"| GetTaskUseGun_callee
    GetTaskFighting_callee["GetTaskFighting"]
    CalculateNewVelocity -->|"call"| GetTaskFighting_callee
    powf_callee["powf"]
    CalculateNewVelocity -->|"call"| powf_callee
    IsStairs_callee["IsStairs"]
    CalculateNewVelocity -->|"call"| IsStairs_callee
    None_callee[""]
    CalculateNewVelocity -->|"call"| None_callee
    asinf_callee["asinf"]
    CalculateNewVelocity -->|"call"| asinf_callee
    None_callee[""]
    CalculateNewVelocity -->|"call"| None_callee
    asinf_callee["asinf"]
    CalculateNewVelocity -->|"call"| asinf_callee
    powf_callee["powf"]
    CalculateNewVelocity -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x697590` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x69759c` | No | Yes | LimitRadianAngle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x69768c` | No | No |  |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x697754` | No | Yes | GetTaskUseGun |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x697760` | No | Yes | GetTaskFighting |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x697808` | No | Yes | powf |
| `IsStairs` | `SurfaceInfos_c` | `0x3308e0` | `0x697848` | No | Yes | IsStairs |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x69787c` | No | No |  |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x697880` | No | Yes | asinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x697894` | No | No |  |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x697898` | No | Yes | asinf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x6978e8` | No | Yes | powf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cbb8` | — | — | INDIRECTION | No | Yes |
| `0x8e23c0` | — | — | DATA | No | Yes |
| `0x698d14` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPed::CalculateNewVelocity | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
