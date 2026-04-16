# Function: `ProcessThrust`

> **Qualified Name:** `CTaskSimpleJetPack::ProcessThrust`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74b6f0` |
| **Signature** | `void ProcessThrust(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 353 |
| **Body Range** | `0x74b6f0` .. `0x74bc73` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3967
DWARF DIE: 10030ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessThrust(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74b6f0
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void ProcessThrust(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CalculateGroundHeight @ 0x31bc40 | CCamera
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: TurnOnJetPack @ 0x327a20 | CAEPedAudioEntity
 * CALLEE: UpdateJetPack @ 0x32b140 | CAEPedAudioEntity
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * * | CMatrix
 * TYPE: CVector * | CVector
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
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3967
   DWARF DIE: 10030ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessThrust(CTaskSimpleJetPack * this, CPed * pPed) */

void __thiscall CTaskSimpleJetPack::ProcessThrust(CTaskSimpleJetPack *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  CMatrix *pCVar4;
  CMatrix **ppCVar5;
  CVector *pCVar6;
  CVector *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecForce_02;
  
                    /* Unresolved local var: float fDampMult@[???]
                       Unresolved local var: float fChange@[???]
                       Unresolved local var: float dragDv@[???]
                       Unresolved local var: CVector vecPreThrustSpeed@[???]
                       Unresolved local var: CVector vecSpeedDelta@[???] */
  fVar22 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  uVar23 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  uVar24 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if (this->m_nThrustStop == '\0') {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fHoverForce@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    ppCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    pCVar4 = *ppCVar5;
    fVar8 = THRUST_NOMINAL * 0.5;
    if (-1 < this->m_nThrustFwd) {
      fVar8 = THRUST_NOMINAL;
    }
    fVar9 = (pPed->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_00.super_RwV3d.x = fVar8 * pCVar4->xz * 0.008 * fVar9 * CTimer::ms_fTimeStep;
    vecForce_00.super_RwV3d.y = fVar8 * pCVar4->yz * 0.008 * fVar9 * CTimer::ms_fTimeStep;
    vecForce_00.super_RwV3d.z = CTimer::ms_fTimeStep * fVar9 * fVar8 * pCVar4->zz * 0.008;
    CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_00);
    if ('\0' < this->m_nThrustFwd) {
                    /* Begin: lexical_block_1_6 - Disjoint
                       Unresolved local var: float fThrustLimit@[???]
                       Unresolved local var: CVector vecForce@[???] */
      fVar9 = this->m_fThrustAngle;
                    /* Begin: inline float Sin(float f) */
      fVar8 = sinf(fVar9);
      pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar11 = pCVar4->xy;
      fVar16 = pCVar4->yy;
      fVar15 = pCVar4->zy;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar9);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar14 = pCVar4->xz;
      fVar19 = pCVar4->yz;
      pCVar1 = pCVar2;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      fVar26 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar25 = (float)NEON_fminnm(fVar9 * pCVar4->zz - fVar15 * fVar8,0x3f400000);
      fVar15 = CCamera::CalculateGroundHeight(&TheCamera,2);
      if (fVar26 <= fVar15 + 100.0) {
        fVar15 = 1.0;
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = *ppCVar5;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar4->tx;
        }
        fVar26 = (pCVar2->m_translate).super_RwV3d.z;
        fVar15 = CCamera::CalculateGroundHeight(&TheCamera,2);
        fVar15 = (fVar26 - (fVar15 + 100.0)) / -20.0 + 1.0;
                    /* Begin: inline float Max(float v1, float v2) */
        if (fVar15 <= 0.0) {
          fVar15 = 0.0;
        }
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar26 = (pPed->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_01.super_RwV3d.x =
           (fVar9 * fVar14 - fVar11 * fVar8) * 0.008 * fVar15 * THRUST_FULL * fVar26 *
           CTimer::ms_fTimeStep;
      vecForce_01.super_RwV3d.y =
           (fVar9 * fVar19 - fVar16 * fVar8) * 0.008 * fVar15 * THRUST_FULL * fVar26 *
           CTimer::ms_fTimeStep;
      vecForce_01.super_RwV3d.z =
           fVar25 * 0.008 * fVar15 * THRUST_FULL * fVar26 * CTimer::ms_fTimeStep;
      CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_01);
    }
    fVar8 = this->m_fThrustStrafe;
    if (fVar8 == 0.0) goto LAB_0074ba34;
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar14 = (pPed->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar9 = fVar8 * pCVar4->xx * 0.008 * THRUST_STRAFE * fVar14 * CTimer::ms_fTimeStep;
    fVar11 = fVar8 * pCVar4->yx * 0.008 * THRUST_STRAFE * fVar14 * CTimer::ms_fTimeStep;
    fVar8 = CTimer::ms_fTimeStep * fVar14 * THRUST_STRAFE * fVar8 * pCVar4->zx * 0.008;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fForce@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = (pPed->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce.super_RwV3d.x = pCVar4->xz * 0.008 * fVar8 * CTimer::ms_fTimeStep;
    vecForce.super_RwV3d.y = pCVar4->yz * 0.008 * fVar8 * CTimer::ms_fTimeStep;
    vecForce.super_RwV3d.z = pCVar4->zz * 0.008 * fVar8 * CTimer::ms_fTimeStep;
    CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar11 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar14 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar19 = fVar11 * fVar11 + fVar9 * fVar9 + fVar14 * fVar14;
    fVar16 = THRUST_STOP * 0.008 * CTimer::ms_fTimeStep;
    fVar8 = fVar16 * 0.75;
    if (fVar16 * fVar16 <= fVar19) {
      fVar8 = fVar16;
    }
    if (fVar19 < fVar8 * fVar8) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
      goto LAB_0074ba34;
    }
                    /* Begin: lexical_block_0_8
                       Unresolved local var: CVector vecDirn@[???] */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar15 = (pPed->super_CPhysical).m_fMass;
    fVar16 = 1.0 / SQRT(fVar19);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar9 = -(fVar9 * fVar16 * fVar8 * fVar15);
    fVar11 = -(fVar11 * fVar16 * fVar8 * fVar15);
    fVar8 = -(fVar14 * fVar16 * fVar8 * fVar15);
  }
  vecForce_02.super_RwV3d.y = fVar11;
  vecForce_02.super_RwV3d.x = fVar9;
  vecForce_02.super_RwV3d.z = fVar8;
  CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_02);
LAB_0074ba34:
  fVar9 = CTimer::ms_fTimeStep;
  ppCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar6 = &(pPed->super_CPhysical).m_vecMoveSpeed;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar8 = (pCVar6->super_RwV3d).x;
  pCVar7 = &this->m_vecOldSpeed;
                    /* Begin: inline float GetTimeStep(void) */
  uVar17 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  uVar18 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  uVar20 = (this->m_vecOldSpeed).super_RwV3d.y;
  uVar21 = (this->m_vecOldSpeed).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar25 = (fVar8 - fVar22) + (fVar8 - (pCVar7->super_RwV3d).x);
  fVar16 = ((float)uVar17 - (float)uVar23) + ((float)uVar17 - (float)uVar20);
  fVar19 = ((float)uVar18 - (float)uVar24) + ((float)uVar18 - (float)uVar21);
                    /* Begin: inline float Pow(float x, float y) */
  fVar11 = powf(LEG_SWING_DAMP_FRAC,CTimer::ms_fTimeStep);
  fVar8 = LEG_SWING_DELTA_V_MULT;
  pCVar4 = *ppCVar5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline bool GetIsStanding(CPed * this) */
  fVar15 = this->m_fLegSwingFwdSpeed;
  fVar14 = this->m_fLegSwingFwd;
  fVar22 = 0.0;
  if (((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x3) == (undefined1  [16])0x0) {
    fVar22 = pCVar4->yy * fVar16 + pCVar4->xy * fVar25 + pCVar4->zy * fVar19;
  }
  fVar22 = fVar22 * LEG_SWING_DELTA_V_MULT;
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf(fVar14);
  fVar26 = LEG_SWING_GRAVITY_MULT;
  fVar22 = fVar11 * ((fVar15 - fVar22) - fVar9 * fVar10 * LEG_SWING_GRAVITY_MULT);
  this->m_fLegSwingFwdSpeed = fVar22;
  fVar14 = fVar14 + fVar22 * fVar9;
  this->m_fLegSwingFwd = fVar14;
  fVar22 = LEG_SWING_MAX_ANGLE;
  fVar15 = LEG_SWING_MAX_ANGLE;
  if ((LEG_SWING_MAX_ANGLE < fVar14) || (fVar15 = -LEG_SWING_MAX_ANGLE, fVar14 < fVar15)) {
    this->m_fLegSwingFwd = fVar15;
  }
  pCVar4 = *ppCVar5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar15 = this->m_fLegSwingSideSpeed;
  uVar12 = pCVar4->yx;
  uVar13 = pCVar4->zx;
  fVar10 = this->m_fLegSwingSide;
  fVar14 = 0.0;
  if (((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x3) == (undefined1  [16])0x0) {
    fVar14 = fVar16 * (float)uVar12 + pCVar4->xx * fVar25 + fVar19 * (float)uVar13;
  }
                    /* Begin: inline float Sin(float f) */
  fVar16 = sinf(fVar10);
  fVar8 = fVar11 * ((fVar15 - fVar14 * fVar8) - fVar9 * fVar16 * fVar26);
  this->m_fLegSwingSideSpeed = fVar8;
  fVar10 = fVar10 + fVar8 * fVar9;
  this->m_fLegSwingSide = fVar10;
  if ((fVar22 < fVar10) || (fVar22 = -fVar22, fVar10 < fVar22)) {
    this->m_fLegSwingSide = fVar22;
  }
  this->m_fLegTwist = fVar11 * this->m_fLegTwist;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar8 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar11 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar14 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Pow(float x, float y) */
  fVar22 = powf(1.0 - SQRT(fVar11 * fVar11 + fVar8 * fVar8 + fVar14 * fVar14) * THRUST_MOVE_DAMPING,
                fVar9);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
  (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar8 * fVar22;
  (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar11 * fVar22;
  (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar14 * fVar22;
  (this->m_vecOldSpeed).super_RwV3d.z = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  RVar3 = (pCVar6->super_RwV3d).y;
  (pCVar7->super_RwV3d).x = (pCVar6->super_RwV3d).x;
  (pCVar7->super_RwV3d).y = RVar3;
  if (this->m_bIsFinished != '\0') {
    return;
  }
  CAEPedAudioEntity::TurnOnJetPack(&pPed->m_PedAudioEntity);
  CAEPedAudioEntity::UpdateJetPack
            (&pPed->m_PedAudioEntity,(float)(int)this->m_nThrustFwd,this->m_fThrustAngle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74b720` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 1 | `0x74b720` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74b720` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74b720` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74b720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74b724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x74b724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74b728` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74b728` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x1000088d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74b728` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74b728` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74b728` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74b728` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74b728` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74b728` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74b728` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 16 | `0x74b728` | **LOAD** | `(register, 0x5144, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8)` | Load value from memory address |
| 17 | `0x74b72c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x74b72c` | **CBRANCH** | `` | `(ram, 0x74b7dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74b734` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 20 | `0x74b734` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74b734` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74b734` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74b734` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100006fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74b748` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x74b748` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x74b748` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74b748` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74b74c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x74b74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74b750` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x74b750` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74b750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74b758` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 34 | `0x74b75c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 35 | `0x74b760` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 36 | `0x74b764` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x74b768` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x74b76c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x74b770` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 40 | `0x74b774` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 41 | `0x74b778` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 42 | `0x74b780` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000a79, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 43 | `0x74b780` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 44 | `0x74b780` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 45 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x74b780` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x74b780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74b780` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x74b788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000558, 8)` | Load value from memory address |
| 57 | `0x74b788` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x74b788` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74b788` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74b788` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x74b788` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74b788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x74b788` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x100001ff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74b788` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74b788` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000070d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74b794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x74b794` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74b794` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x1000020f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74b794` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74b794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x74b798` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x74b7a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x74b7a0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x74b7a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x74b7a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x74b7ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x98ce30, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 77 | `0x74b7b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 78 | `0x74b7b4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 79 | `0x74b7b8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 80 | `0x74b7c0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 81 | `0x74b7c0` | **CBRANCH** | `` | `(ram, 0x74b7c4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x74b7c0` | **COPY** | `(unique, 0x10000a25, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 83 | `0x74b7c0` | **COPY** | `(unique, 0x10000a29, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 84 | `0x74b7c4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 85 | `0x74b7c4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000a25, 4), (unique, 0x10000a29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x74b7cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 87 | `0x74b7cc` | **CBRANCH** | `` | `(ram, 0x74b930, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x74b7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74b7d0` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x74b7d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x100008cd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008ed, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x74b7d0` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x74b7d0` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x100008fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x74b7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000905, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x74b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x74b7d4` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x74b7d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x74b7d4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x74b7d4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000237, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x74b7d4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x74b7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74b7d8` | **BRANCH** | `` | `(ram, 0x74ba34, 1)` | Unconditional jump to target address |
| 124 | `0x74b7e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x74b7e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x74b7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 127 | `0x74b7fc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74b7fc` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74b7fc` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x74b7fc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000073d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x74b808` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 132 | `0x74b80c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x74b80c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x74b80c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x74b80c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74b810` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x74b810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74b814` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98ce24, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 139 | `0x74b818` | **CBRANCH** | `` | `(ram, 0x74b81c, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 140 | `0x74b818` | **COPY** | `(unique, 0x10000a2d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x74b818` | **COPY** | `(unique, 0x10000a31, 4)` | `(ram, 0x98ce24, 4)` | Direct copy/assignment of a value |
| 142 | `0x74b81c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x74b81c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a2d, 4), (unique, 0x10000a31, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x74b81c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74b81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x74b820` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 147 | `0x74b824` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 148 | `0x74b828` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 149 | `0x74b82c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 150 | `0x74b830` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 151 | `0x74b834` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 152 | `0x74b83c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 153 | `0x74b840` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 154 | `0x74b844` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x74b848` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 156 | `0x74b84c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 157 | `0x74b850` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 158 | `0x74b858` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000a55, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 159 | `0x74b858` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 160 | `0x74b858` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 161 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x74b858` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x74b858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x74b858` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x74b85c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x74b85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x74b864` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 175 | `0x74b864` | **CBRANCH** | `` | `(ram, 0x74b9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x74b868` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x74b868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x74b870` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 179 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x74b870` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x74b870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x74b874` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x74b874` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x74b874` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x74b874` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x74b874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x74b878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 195 | `0x74b878` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 196 | `0x74b878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x74b878` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x74b87c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x74b87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x74b880` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 201 | `0x74b884` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 202 | `0x74b888` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 203 | `0x74b890` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 204 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x74b890` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x74b890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x74b894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x74b898` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x74b898` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x74b898` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x74b898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x74b89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x74b8a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 221 | `0x74b8a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x74b8a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x74b8a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40c0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x74b8a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x74b8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x74b8a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x74b8a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a15, 8), (unique, 0x10000a1d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x74b8a8` | **COPY** | `(unique, 0x10000a15, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 229 | `0x74b8a8` | **COPY** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000a5d, 8)` | Direct copy/assignment of a value |
| 230 | `0x74b8a8` | **CAST** | `(unique, 0x10000a5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 231 | `0x74b8b0` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x74b8b0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x74b8b0` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x74b8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x74b8b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 236 | `0x74b8b8` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x199c00, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 237 | `0x74b8bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 238 | `0x74b8bc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 239 | `0x74b8c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 240 | `0x74b8c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 241 | `0x74b8cc` | **CALLOTHER** | `(unique, 0x10000a65, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 242 | `0x74b8cc` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| 243 | `0x74b8d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x1000016f, 8), (const, 0x2, 4)` | Direct function call |
| 244 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x74b8d0` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x74b8d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x74b8d0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x74b8dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 256 | `0x74b8e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 257 | `0x74b8e4` | **CBRANCH** | `` | `(ram, 0x74b968, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x74b8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 259 | `0x74b8f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x74b8f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x74b8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x74b8fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a05, 8), (unique, 0x10000a0d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x74b8fc` | **COPY** | `(unique, 0x10000a05, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 264 | `0x74b8fc` | **COPY** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000a69, 8)` | Direct copy/assignment of a value |
| 265 | `0x74b8fc` | **CAST** | `(unique, 0x10000a69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x74b900` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x74b900` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x74b900` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x74b900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x74b908` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x10000177, 8), (const, 0x2, 4)` | Direct function call |
| 271 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x74b908` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x74b908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x74b908` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x74b90c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 283 | `0x74b914` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 284 | `0x74b91c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point division |
| 285 | `0x74b920` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 286 | `0x74b924` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x74b928` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 288 | `0x74b928` | **CBRANCH** | `` | `(ram, 0x74b92c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x74b928` | **COPY** | `(unique, 0x10000a39, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 290 | `0x74b928` | **COPY** | `(unique, 0x10000a3d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 291 | `0x74b930` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 292 | `0x74b938` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x74b938` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x74b938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x74b93c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 296 | `0x74b940` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 297 | `0x74b944` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 298 | `0x74b948` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 299 | `0x74b94c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 300 | `0x74b950` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 301 | `0x74b954` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 302 | `0x74b958` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 303 | `0x74b958` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 304 | `0x74b95c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 305 | `0x74b95c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 306 | `0x74b960` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 307 | `0x74b960` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 308 | `0x74b964` | **BRANCH** | `` | `(ram, 0x74ba2c, 1)` | Unconditional jump to target address |
| 309 | `0x74b968` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 310 | `0x74b968` | **COPY** | `(unique, 0x10000a35, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 311 | `0x74b96c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a35, 4), (unique, 0x10000a39, 4), (unique, 0x10000a3d...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (ram, 0x98ce24, 4), (ram, 0x98ce24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (ram, 0x98ce30, 4), (ram, 0x98ce30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (ram, 0x98ce38, 4), (ram, 0x98ce38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (ram, 0x98ce44, 4), (ram, 0x98ce44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (ram, 0x98ce48, 4), (ram, 0x98ce48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (ram, 0x98ce50, 4), (ram, 0x98ce50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x74b96c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x74b974` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 323 | `0x74b978` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 324 | `0x74b97c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 325 | `0x74b984` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x74b988` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 327 | `0x74b98c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 328 | `0x74b990` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x74b990` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x74b990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x74b994` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ce28, 4)` | Floating-point multiplication |
| 332 | `0x74b998` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0x98ce28, 4)` | Floating-point multiplication |
| 333 | `0x74b99c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ce28, 4)` | Floating-point multiplication |
| 334 | `0x74b9a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 335 | `0x74b9a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 336 | `0x74b9ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 337 | `0x74b9b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 338 | `0x74b9b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 339 | `0x74b9b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 340 | `0x74b9c0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000a71, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 341 | `0x74b9c0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 342 | `0x74b9c0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 343 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x74b9c0` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x74b9c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x74b9c0` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x74b9c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (ram, 0x98ce24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (ram, 0x98ce30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (ram, 0x98ce38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (ram, 0x98ce44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (ram, 0x98ce48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (ram, 0x98ce50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x74b9c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x74b9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x74b9c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 367 | `0x74b9cc` | **CBRANCH** | `` | `(ram, 0x74ba34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 368 | `0x74b9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x74b9d0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x74b9d0` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x74b9d0` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x74b9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x74b9d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 374 | `0x74b9d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 375 | `0x74b9d4` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x74b9d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x74b9d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x74b9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x74b9e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 380 | `0x74b9e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 381 | `0x74b9ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 382 | `0x74b9f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 383 | `0x74b9f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 384 | `0x74b9fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 385 | `0x74ba00` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x74ba00` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x74ba00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x74ba04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ce2c, 4)` | Floating-point multiplication |
| 389 | `0x74ba08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0x98ce2c, 4)` | Floating-point multiplication |
| 390 | `0x74ba0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98ce2c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 391 | `0x74ba14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 392 | `0x74ba18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 393 | `0x74ba1c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 394 | `0x74ba20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 395 | `0x74ba24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 396 | `0x74ba28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 397 | `0x74ba2c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x74ba2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x74ba2c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (ram, 0x98ce24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (ram, 0x98ce30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (ram, 0x98ce38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (ram, 0x98ce44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (ram, 0x98ce48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (ram, 0x98ce50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x74ba2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x74ba30` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000a81, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 411 | `0x74ba30` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 412 | `0x74ba30` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 413 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x74ba30` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x74ba30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x74ba30` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 424 | `0x74ba30` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 425 | `0x74ba30` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 426 | `0x74ba30` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (ram, 0x98ce24, 4), (ram, 0x98ce24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (ram, 0x98ce30, 4), (ram, 0x98ce30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (ram, 0x98ce38, 4), (ram, 0x98ce38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (ram, 0x98ce44, 4), (ram, 0x98ce44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (ram, 0x98ce48, 4), (ram, 0x98ce48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (ram, 0x98ce50, 4), (ram, 0x98ce50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x74ba34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x74ba34` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x74ba34` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x74ba34` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x74ba34` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000078d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x74ba34` | **COPY** | `(unique, 0x10000a01, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 442 | `0x74ba44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000630, 8)` | Load value from memory address |
| 443 | `0x74ba44` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x74ba44` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x74ba44` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x74ba44` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000387, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x74ba48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000640, 8)` | Load value from memory address |
| 448 | `0x74ba48` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x74ba48` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x74ba48` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x74ba58` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x74ba58` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x1000090d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x74ba58` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x74ba58` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x1000091d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x74ba58` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x74ba58` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x1000092d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x74ba58` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x74ba58` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x1000093d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x74ba58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000925, 8)` | Load value from memory address |
| 460 | `0x74ba58` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000945, 8)` | Load value from memory address |
| 461 | `0x74ba5c` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x74ba5c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000094d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x74ba5c` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000955, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x74ba5c` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x74ba5c` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x74ba5c` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000096d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x74ba5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095d, 8)` | Load value from memory address |
| 468 | `0x74ba5c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000975, 8)` | Load value from memory address |
| 469 | `0x74ba60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 470 | `0x74ba68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 471 | `0x74ba6c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000a89, 4), (unique, 0x10000a8d, 4)` | Floating-point subtraction |
| 472 | `0x74ba6c` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x10000a91, 4), (unique, 0x10000a95, 4)` | Floating-point subtraction |
| 473 | `0x74ba6c` | **CAST** | `(unique, 0x10000a89, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 474 | `0x74ba6c` | **CAST** | `(unique, 0x10000a8d, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 475 | `0x74ba6c` | **CAST** | `(unique, 0x10000a91, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 476 | `0x74ba6c` | **CAST** | `(unique, 0x10000a95, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 477 | `0x74ba70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000a99, 4), (unique, 0x10000a9d, 4)` | Floating-point subtraction |
| 478 | `0x74ba70` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x10000aa1, 4), (unique, 0x10000aa5, 4)` | Floating-point subtraction |
| 479 | `0x74ba70` | **CAST** | `(unique, 0x10000a99, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 480 | `0x74ba70` | **CAST** | `(unique, 0x10000a9d, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 481 | `0x74ba70` | **CAST** | `(unique, 0x10000aa1, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 482 | `0x74ba70` | **CAST** | `(unique, 0x10000aa5, 4)` | `(register, 0x5144, 4)` | Type cast without changing bit representation |
| 483 | `0x74ba74` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 484 | `0x74ba78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 485 | `0x74ba78` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point addition |
| 486 | `0x74ba84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98ce50, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 487 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x74ba84` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x74ba84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x74ba84` | **COPY** | `(unique, 0x100009f9, 4)` | `(ram, 0x98ce48, 4)` | Direct copy/assignment of a value |
| 498 | `0x74ba88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 499 | `0x74ba98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 500 | `0x74ba98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 501 | `0x74ba98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x74ba98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x74baa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x74baa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x74baa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x74baa8` | **LOAD** | `(unique, 0x1000097d, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 507 | `0x74bab0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 508 | `0x74bab0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x74bab4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 510 | `0x74bab8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 511 | `0x74bab8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x74babc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 513 | `0x74babc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x74bac0` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000aa9, 16), (const, 0x3, 16)` | Bitwise AND |
| 515 | `0x74bac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 516 | `0x74bac0` | **CAST** | `(unique, 0x10000aa9, 16)` | `(unique, 0x1000097d, 16)` | Type cast without changing bit representation |
| 517 | `0x74bac4` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5060, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 518 | `0x74bac4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 519 | `0x74bac8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 520 | `0x74bacc` | **CBRANCH** | `` | `(ram, 0x74bad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x74bacc` | **COPY** | `(unique, 0x10000a41, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 522 | `0x74bacc` | **COPY** | `(unique, 0x10000a45, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 523 | `0x74bad0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (ram, 0x98ce48, 4)` | Floating-point multiplication |
| 524 | `0x74bad0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 525 | `0x74bad0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a41, 4), (unique, 0x10000a45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x74bad8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 527 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x74bad8` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x74bad8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x74bad8` | **COPY** | `(unique, 0x100009fd, 4)` | `(ram, 0x98ce4c, 4)` | Direct copy/assignment of a value |
| 538 | `0x74baec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ce4c, 4)` | Floating-point multiplication |
| 539 | `0x74baf0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000a01, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 540 | `0x74baf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 541 | `0x74baf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 542 | `0x74baf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 543 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x74baf8` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x74baf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x74baf8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x74bafc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000a01, 4)` | Floating-point multiplication |
| 555 | `0x74bafc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x74bb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 557 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x74bb00` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x74bb00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x74bb00` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x74bb00` | **COPY** | `(unique, 0x100009f5, 4)` | `(ram, 0x98ce44, 4)` | Direct copy/assignment of a value |
| 569 | `0x74bb14` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98ce44, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 570 | `0x74bb14` | **CBRANCH** | `` | `(ram, 0x74bb24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 571 | `0x74bb14` | **COPY** | `(unique, 0x10000a49, 4)` | `(ram, 0x98ce44, 4)` | Direct copy/assignment of a value |
| 572 | `0x74bb18` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(ram, 0x98ce44, 4)` | Floating-point negation (unary minus) |
| 573 | `0x74bb1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 574 | `0x74bb20` | **CBRANCH** | `` | `(ram, 0x74bb28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 575 | `0x74bb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 576 | `0x74bb24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a49, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x74bb24` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x74bb24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x74bb24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x74bb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 589 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (ram, 0x98ce24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (ram, 0x98ce30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (ram, 0x98ce38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (ram, 0x98ce44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (ram, 0x98ce48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (ram, 0x98ce50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x74bb28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x74bb30` | **LOAD** | `(unique, 0x1000098d, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 600 | `0x74bb34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x74bb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x74bb38` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x74bb38` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x74bb38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099d, 8)` | Load value from memory address |
| 605 | `0x74bb38` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a5, 8)` | Load value from memory address |
| 606 | `0x74bb3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 607 | `0x74bb3c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x74bb40` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 609 | `0x74bb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x74bb44` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000ab9, 16), (const, 0x3, 16)` | Bitwise AND |
| 611 | `0x74bb44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 612 | `0x74bb44` | **CAST** | `(unique, 0x10000ab9, 16)` | `(unique, 0x1000098d, 16)` | Type cast without changing bit representation |
| 613 | `0x74bb48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000ac9, 4)` | Floating-point multiplication |
| 614 | `0x74bb48` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000acd, 4)` | Floating-point multiplication |
| 615 | `0x74bb48` | **CAST** | `(unique, 0x10000ac9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 616 | `0x74bb48` | **CAST** | `(unique, 0x10000acd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 617 | `0x74bb4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 618 | `0x74bb4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x74bb54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 620 | `0x74bb5c` | **CBRANCH** | `` | `(ram, 0x74bb60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x74bb5c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 622 | `0x74bb5c` | **COPY** | `(unique, 0x10000a4d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 623 | `0x74bb5c` | **COPY** | `(unique, 0x10000a51, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 624 | `0x74bb60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (unique, 0x100009f9, 4)` | Floating-point multiplication |
| 625 | `0x74bb60` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 626 | `0x74bb60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a4d, 4), (unique, 0x10000a51, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x74bb68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 628 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x74bb68` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x74bb68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x74bb6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100009fd, 4)` | Floating-point multiplication |
| 639 | `0x74bb70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000a01, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 640 | `0x74bb70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 641 | `0x74bb74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 642 | `0x74bb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 643 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x74bb78` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x74bb78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x74bb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x74bb7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000a01, 4)` | Floating-point multiplication |
| 655 | `0x74bb7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 656 | `0x74bb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 657 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x74bb84` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x74bb84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x74bb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x74bb88` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x100009f5, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 669 | `0x74bb88` | **CBRANCH** | `` | `(ram, 0x74bb98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 670 | `0x74bb8c` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(unique, 0x100009f5, 4)` | Floating-point negation (unary minus) |
| 671 | `0x74bb90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 672 | `0x74bb94` | **CBRANCH** | `` | `(ram, 0x74bb9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 673 | `0x74bb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 674 | `0x74bb98` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100009f5, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x74bb98` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x74bb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x74bb98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x74bb9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 687 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (ram, 0x98ce24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (ram, 0x98ce30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (ram, 0x98ce38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (ram, 0x98ce44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (ram, 0x98ce48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (ram, 0x98ce50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x74bb9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x74bb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x74bba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 699 | `0x74bbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 700 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x74bbac` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x74bbac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x74bbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x74bbb0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000668, 8)` | Load value from memory address |
| 712 | `0x74bbb0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 713 | `0x74bbb0` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x74bbb0` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x74bbb0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x74bbb0` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x74bbb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000045f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x74bbb0` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000477, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x74bbb0` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x74bbb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x74bbb8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 722 | `0x74bbb8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x74bbb8` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000487, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x74bbb8` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x74bbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x74bbbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 727 | `0x74bbc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 728 | `0x74bbc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 729 | `0x74bbc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 730 | `0x74bbc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 731 | `0x74bbcc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 732 | `0x74bbd0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x98ce38, 4)` | Floating-point multiplication |
| 733 | `0x74bbd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 734 | `0x74bbd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (unique, 0x10000a01, 4)` | Direct function call |
| 735 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x74bbd8` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x74bbd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x74bbdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 746 | `0x74bbe0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 747 | `0x74bbe4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 748 | `0x74bbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (register, 0x5020, 4)` | Store value to memory address |
| 749 | `0x74bbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 750 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x74bbe8` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x74bbe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x74bbe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x74bbe8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x74bbe8` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x74bbe8` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x74bbe8` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x74bbe8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000497, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x74bbe8` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x100004af, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x74bbe8` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x74bbe8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x74bbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 779 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x74bbec` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x74bbec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x74bbec` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x74bbec` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100004bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x74bbec` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x74bbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x74bbf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 794 | `0x74bbf0` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x74bbf0` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100004cf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x74bbf0` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x74bbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x74bbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 799 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x74bbf4` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x74bbf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x74bbf4` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x74bbf4` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x74bbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x74bbf8` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x74bbf8` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x74bbf8` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x74bbf8` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100009bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x74bbf8` | **LOAD** | `(unique, 0x100009cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8)` | Load value from memory address |
| 817 | `0x74bbf8` | **LOAD** | `(unique, 0x100009d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c5, 8)` | Load value from memory address |
| 818 | `0x74bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8), (unique, 0x100009cd, 4)` | Store value to memory address |
| 819 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x74bbfc` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x74bbfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x74bbfc` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x74bbfc` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x74bbfc` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x74bbfc` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x100009e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x74bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ed, 8), (unique, 0x100009d1, 4)` | Store value to memory address |
| 834 | `0x74bc00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 835 | `0x74bc00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x74bc04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 837 | `0x74bc04` | **CBRANCH** | `` | `(ram, 0x74bc30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 838 | `0x74bc2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 839 | `0x74bc2c` | **COPY** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4)` | Direct copy/assignment of a value |
| 840 | `0x74bc2c` | **COPY** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4)` | Direct copy/assignment of a value |
| 841 | `0x74bc2c` | **COPY** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4)` | Direct copy/assignment of a value |
| 842 | `0x74bc2c` | **COPY** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4)` | Direct copy/assignment of a value |
| 843 | `0x74bc2c` | **COPY** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4)` | Direct copy/assignment of a value |
| 844 | `0x74bc2c` | **COPY** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4)` | Direct copy/assignment of a value |
| 845 | `0x74bc2c` | **COPY** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4)` | Direct copy/assignment of a value |
| 846 | `0x74bc2c` | **COPY** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4)` | Direct copy/assignment of a value |
| 847 | `0x74bc2c` | **COPY** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4)` | Direct copy/assignment of a value |
| 848 | `0x74bc2c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 849 | `0x74bc30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x74bc38` | **CALL** | `` | `(ram, 0x327a20, 8), (unique, 0x23700, 8)` | Direct function call |
| 851 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x74bc38` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x74bc38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x74bc3c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 862 | `0x74bc3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x74bc40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x74bc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x74bc68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 866 | `0x74bc68` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 867 | `0x74bc70` | **CALL** | `` | `(ram, 0x32b140, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 868 | `0x74bc70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 869 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x74bc70` | **COPY** | `(ram, 0x98ce24, 4)` | `(ram, 0x98ce24, 4)` | Direct copy/assignment of a value |
| 871 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x74bc70` | **COPY** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4)` | Direct copy/assignment of a value |
| 873 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x74bc70` | **COPY** | `(ram, 0x98ce2c, 4)` | `(ram, 0x98ce2c, 4)` | Direct copy/assignment of a value |
| 875 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x74bc70` | **COPY** | `(ram, 0x98ce30, 4)` | `(ram, 0x98ce30, 4)` | Direct copy/assignment of a value |
| 877 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x74bc70` | **COPY** | `(ram, 0x98ce38, 4)` | `(ram, 0x98ce38, 4)` | Direct copy/assignment of a value |
| 879 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x74bc70` | **COPY** | `(ram, 0x98ce44, 4)` | `(ram, 0x98ce44, 4)` | Direct copy/assignment of a value |
| 881 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x74bc70` | **COPY** | `(ram, 0x98ce48, 4)` | `(ram, 0x98ce48, 4)` | Direct copy/assignment of a value |
| 883 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x74bc70` | **COPY** | `(ram, 0x98ce4c, 4)` | `(ram, 0x98ce4c, 4)` | Direct copy/assignment of a value |
| 885 | `0x74bc70` | **INDIRECT** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x74bc70` | **COPY** | `(ram, 0x98ce50, 4)` | `(ram, 0x98ce50, 4)` | Direct copy/assignment of a value |
| 887 | `0x74bc70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x74bc70` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5273 | 5538 | 265 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1840 | 5316 | 3476 |
| pCVar1 | (unique, 0x10000a15, 8) | ? | — | 1840 | 5566 | 3726 |
| pCVar1 | (unique, 0x10000a1d, 8) | ? | — | 1840 | 5567 | 3727 |
| RVar3 | (unique, 0x100009d1, 4) | ? | — | 5554 | 5559 | 5 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5492 | 5566 | 74 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1837 | 5319 | 3482 |
| pCVar2 | (unique, 0x10000a05, 8) | ? | — | 1837 | 5564 | 3727 |
| pCVar2 | (unique, 0x10000a0d, 8) | ? | — | 1837 | 5565 | 3728 |
| ppCVar5 | (register, 0x40a8, 8) | ? | — | 1039 | 5490 | 4451 |
| ppCVar5 | (register, 0x40a8, 8) | ? | — | 358 | 5494 | 5136 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1039 | 5300 | 4261 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1344 | 5318 | 3974 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1547 | 5330 | 3783 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 358 | 5347 | 4989 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 537 | 5545 | 5008 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 68 | 5280 | 5212 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 1195 | 5315 | 4120 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 5338 | 5557 | 219 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 5337 | 5551 | 214 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 156 | 1707 | 1551 |
| fVar8 | (unique, 0x100009f9, 4) | ? | — | 610 | 5561 | 4951 |
| fVar8 | (unique, 0x10000a25, 4) | ? | — | 4199 | 5568 | 1369 |
| fVar8 | (unique, 0x10000a29, 4) | ? | — | 4199 | 5569 | 1370 |
| fVar8 | (unique, 0x10000a2d, 4) | ? | — | 4228 | 5570 | 1342 |
| fVar8 | (unique, 0x10000a31, 4) | ? | — | 4228 | 5571 | 1343 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1114 | 4228 | 3114 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1193 | 1224 | 31 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1527 | 4368 | 2841 |
| fVar8 | (register, 0x5000, 4) | ? | — | 98 | 134 | 36 |
| fVar8 | (register, 0x5000, 4) | ? | — | 624 | 631 | 7 |
| fVar8 | (register, 0x5020, 4) | ? | — | 284 | 325 | 41 |
| fVar8 | (register, 0x5040, 4) | ? | — | 2905 | 5521 | 2616 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1008 | 2905 | 1897 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1657 | 2905 | 1248 |
| fVar8 | (register, 0x5060, 4) | ? | — | 251 | 4199 | 3948 |
| fVar8 | (register, 0x5120, 4) | ? | — | 692 | 738 | 46 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 1167 | 1695 | 528 |
| fVar9 | (unique, 0x10000a01, 4) | ? | — | 475 | 5563 | 5088 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1233 | 1301 | 68 |
| fVar9 | (register, 0x5000, 4) | ? | — | 4333 | 5523 | 1190 |
| fVar9 | (register, 0x5000, 4) | ? | — | 996 | 4333 | 3337 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1647 | 4333 | 2686 |
| fVar9 | (register, 0x5000, 4) | ? | — | 159 | 965 | 806 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1094 | 1145 | 51 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1184 | 1233 | 49 |
| pPed | (register, 0x4008, 8) | ? | — | 5270 | 5586 | 316 |
| vecForce_02 | (VARIABLE, 0x0, 12) | ? | — | 1016 | 1713 | 697 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 1525 | 1701 | 176 |
| fVar11 | (register, 0x5000, 4) | ? | — | 356 | 684 | 328 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1197 | 1214 | 17 |
| fVar11 | (register, 0x5020, 4) | ? | — | 4337 | 5522 | 1185 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1002 | 4337 | 3335 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1652 | 4337 | 2685 |
| fVar11 | (register, 0x5020, 4) | ? | — | 165 | 970 | 805 |
| fVar11 | (register, 0x5140, 4) | ? | — | 698 | 743 | 45 |
| fVar10 | (register, 0x5000, 4) | ? | — | 459 | 470 | 11 |
| fVar10 | (register, 0x5000, 4) | ? | — | 632 | 4515 | 3883 |
| fVar10 | (register, 0x5140, 4) | ? | — | 562 | 632 | 70 |
| uVar13 | (register, 0x5024, 4) | ? | — | 5548 | 5598 | 50 |
| uVar12 | (register, 0x5020, 4) | ? | — | 5547 | 5597 | 50 |
| fVar15 | (unique, 0x10000a35, 4) | ? | — | 4315 | 5572 | 1257 |
| fVar15 | (unique, 0x10000a39, 4) | ? | — | 4315 | 5573 | 1258 |
| fVar15 | (unique, 0x10000a3d, 4) | ? | — | 4315 | 5574 | 1259 |
| fVar15 | (unique, 0x10000a49, 4) | ? | — | 4453 | 5577 | 1124 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1315 | 1323 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1451 | 4315 | 2864 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1403 | 5573 | 4170 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1377 | 1378 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 545 | 611 | 66 |
| fVar15 | (register, 0x5020, 4) | ? | — | 535 | 4453 | 3918 |
| fVar15 | (register, 0x5020, 4) | ? | — | 515 | 4472 | 3957 |
| fVar15 | (register, 0x5040, 4) | ? | — | 403 | 454 | 51 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1209 | 1224 | 15 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 955 | 1007 | 52 |
| fVar14 | (unique, 0x10000a4d, 4) | ? | — | 4488 | 5578 | 1090 |
| fVar14 | (unique, 0x10000a51, 4) | ? | — | 4488 | 5579 | 1091 |
| fVar14 | (register, 0x5000, 4) | ? | — | 485 | 4472 | 3987 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1259 | 1289 | 30 |
| fVar14 | (register, 0x5020, 4) | ? | — | 610 | 4488 | 3878 |
| fVar14 | (register, 0x5040, 4) | ? | — | 179 | 975 | 796 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1606 | 1642 | 36 |
| fVar14 | (register, 0x5140, 4) | ? | — | 414 | 485 | 71 |
| fVar14 | (register, 0x5160, 4) | ? | — | 706 | 748 | 42 |
| uVar17 | (register, 0x5060, 4) | ? | — | 5533 | 5591 | 58 |
| fVar16 | (register, 0x5000, 4) | ? | — | 616 | 617 | 1 |
| fVar16 | (register, 0x5020, 4) | ? | — | 345 | 574 | 229 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1203 | 1219 | 16 |
| fVar16 | (register, 0x5060, 4) | ? | — | 209 | 5569 | 5360 |
| fVar16 | (register, 0x5080, 4) | ? | — | 960 | 975 | 15 |
| fVar19 | (register, 0x5024, 4) | ? | — | 346 | 575 | 229 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1265 | 1295 | 30 |
| fVar19 | (register, 0x5080, 4) | ? | — | 203 | 944 | 741 |
| uVar18 | (register, 0x5064, 4) | ? | — | 5534 | 5593 | 59 |
| uVar21 | (register, 0x5084, 4) | ? | — | 5543 | 5590 | 47 |
| uVar20 | (register, 0x5080, 4) | ? | — | 5542 | 5588 | 46 |
| uVar23 | (register, 0x5140, 4) | ? | — | 5510 | 5592 | 82 |
| fVar22 | (unique, 0x190f00, 4) | ? | — | 453 | 454 | 1 |
| fVar22 | (unique, 0x100009f5, 4) | ? | — | 649 | 5560 | 4911 |
| fVar22 | (unique, 0x10000a41, 4) | ? | — | 4436 | 5575 | 1139 |
| fVar22 | (unique, 0x10000a45, 4) | ? | — | 4436 | 5576 | 1140 |
| fVar22 | (register, 0x5000, 4) | ? | — | 453 | 4436 | 3983 |
| fVar22 | (register, 0x5000, 4) | ? | — | 477 | 484 | 7 |
| fVar22 | (register, 0x5000, 4) | ? | — | 737 | 748 | 11 |
| fVar22 | (register, 0x5120, 4) | ? | — | 51 | 325 | 274 |
| fVar22 | (register, 0x5180, 4) | ? | — | 671 | 4451 | 3780 |
| fVar22 | (register, 0x5180, 4) | ? | — | 651 | 4515 | 3864 |
| fVar25 | (register, 0x5160, 4) | ? | — | 340 | 579 | 239 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 1440 | 5582 | 4142 |
| uVar24 | (register, 0x5144, 4) | ? | — | 5511 | 5594 | 83 |
| fVar26 | (unique, 0x100009fd, 4) | ? | — | 617 | 5562 | 4945 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1467 | 1503 | 36 |
| fVar26 | (register, 0x51e0, 4) | ? | — | 1282 | 1341 | 59 |
| fVar26 | (register, 0x51e0, 4) | ? | — | 1369 | 1388 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x74b8a8 | PTRSUB@0x74b8b0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x74b8fc | PTRSUB@0x74b900 |
| fVar8 | (register, 0x5000, 4) | 0x74b81c | FLOAT_MULT@0x74b82c, FLOAT_MULT@0x74b830, FLOAT_MULT@0x74b834 |
| fVar8 | (register, 0x5040, 4) | 0x74ba2c | COPY@0x74ba30 |
| fVar8 | (register, 0x5060, 4) | 0x74b7c4 | FLOAT_MULT@0x74b7c4, FLOAT_MULT@0x74b7c4, FLOAT_MULT@0x74b94c, FLOAT_MULT@0x74b950, FLO... |
| fVar9 | (register, 0x5000, 4) | 0x74ba2c | COPY@0x74ba30 |
| fVar11 | (register, 0x5020, 4) | 0x74ba2c | COPY@0x74ba30 |
| fVar15 | (register, 0x5000, 4) | 0x74b96c | FLOAT_MULT@0x74b984, FLOAT_MULT@0x74b988, FLOAT_MULT@0x74b98c |
| fVar15 | (register, 0x5020, 4) | 0x74bb24 | STORE@0x74bb24 |
| fVar14 | (register, 0x5020, 4) | 0x74bb60 | FLOAT_MULT@0x74bb60 |
| fVar22 | (register, 0x5000, 4) | 0x74bad0 | FLOAT_MULT@0x74bad0 |
| fVar22 | (register, 0x5180, 4) | 0x74bb98 | STORE@0x74bb98 |

### SSA Def-Use Graph

Nodes: 114 | Edges: 381

## Decompiler AST

Nodes: 1813 | Edges: 1812

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74b6f0 | — |
| block_1 | BlockNode | B1 | 0x74b7dc | — |
| block_2 | BlockNode | B2 | 0x74b818 | — |
| block_3 | BlockNode | B3 | 0x74b81c | — |
| block_4 | BlockNode | B4 | 0x74b868 | — |
| block_5 | BlockNode | B5 | 0x74b8a8 | — |
| block_6 | BlockNode | B6 | 0x74b8a8 | — |
| block_7 | BlockNode | B7 | 0x74b968 | — |
| block_8 | BlockNode | B8 | 0x74b8e8 | — |
| block_9 | BlockNode | B9 | 0x74b8fc | — |
| block_10 | BlockNode | B10 | 0x74b8fc | — |
| block_11 | BlockNode | B11 | 0x74b928 | — |
| block_12 | BlockNode | B12 | 0x74b96c | — |
| block_13 | BlockNode | B13 | 0x74b9c4 | — |
| block_14 | BlockNode | B14 | 0x74b9d0 | — |
| block_15 | BlockNode | B15 | 0x74b730 | — |
| block_16 | BlockNode | B16 | 0x74b7c0 | — |
| block_17 | BlockNode | B17 | 0x74b7c4 | — |
| block_18 | BlockNode | B18 | 0x74b930 | — |
| block_19 | BlockNode | B19 | 0x74ba2c | — |
| block_20 | BlockNode | B20 | 0x74b7d0 | — |
| block_21 | BlockNode | B21 | 0x74ba34 | — |
| block_22 | BlockNode | B22 | 0x74bacc | — |
| block_23 | BlockNode | B23 | 0x74bad0 | — |
| block_24 | BlockNode | B24 | 0x74bb18 | — |
| block_25 | BlockNode | B25 | 0x74bb24 | — |
| block_26 | BlockNode | B26 | 0x74bb28 | — |
| block_27 | BlockNode | B27 | 0x74bb5c | — |
| block_28 | BlockNode | B28 | 0x74bb60 | — |
| block_29 | BlockNode | B29 | 0x74bb8c | — |
| block_30 | BlockNode | B30 | 0x74bb98 | — |
| block_31 | BlockNode | B31 | 0x74bb9c | — |
| block_32 | BlockNode | B32 | 0x74bc30 | — |
| block_33 | BlockNode | B33 | 0x74bc08 | — |
| stmt_0 | StmtNode | load | 0x74b720 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000520, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74b720 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74b720 | 2 |
| expr_5 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74b720 | 3 |
| expr_7 | ExprNode | (unique, 0x10000520, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74b720 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74b724 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74b724 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74b728 | 7 |
| expr_15 | ExprNode | (unique, 0x1000088d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74b728 | 8 |
| expr_17 | ExprNode | (unique, 0x10000895, 8) (unique, 0x1000088d, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74b728 | 9 |
| expr_19 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x10000895, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74b728 | 10 |
| expr_21 | ExprNode | (unique, 0x100008a5, 8) (unique, 0x1000089d, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74b728 | 11 |
| expr_23 | ExprNode | (unique, 0x100008ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74b728 | 12 |
| expr_25 | ExprNode | (unique, 0x100008b5, 8) (unique, 0x100008ad, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74b728 | 13 |
| expr_27 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x100008b5, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74b728 | 14 |
| expr_29 | ExprNode | (unique, 0x100008c5, 8) (unique, 0x100008bd, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x74b728 | 15 |
| expr_31 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100008a5, 8) | — | — |
| stmt_32 | StmtNode | load | 0x74b728 | 16 |
| expr_33 | ExprNode | (register, 0x5144, 4) (const, 0x1b1, 4), (unique, 0x100008c5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74b72c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x74b72c | 18 |
| expr_37 | ExprNode | None (ram, 0x74b7dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x74b734 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74b734 | 20 |
| expr_41 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74b734 | 21 |
| expr_43 | ExprNode | (unique, 0x10000540, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74b734 | 22 |
| expr_45 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74b734 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x100006fd, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x74b748 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74b748 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74b748 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74b748 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | load | 0x74b74c | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74b74c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | load | 0x74b750 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74b750 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74b750 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0xb0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74b758 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x74b75c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74b760 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x74b764 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x74b768 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74b76c | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74b770 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74b774 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x74b778 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_84 | StmtNode | call | 0x74b780 | 42 |
| expr_85 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000a79, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_86 | StmtNode | assignment | 0x74b780 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74b780 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x74b780 | 45 |
| expr_91 | ExprNode | (ram, 0x98ce24, 4) (ram, 0x98ce24, 4), (const, 0x9c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74b780 | 46 |
| expr_93 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x9c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74b780 | 47 |
| expr_95 | ExprNode | (ram, 0x98ce2c, 4) (ram, 0x98ce2c, 4), (const, 0x9c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x74b780 | 48 |
| expr_97 | ExprNode | (ram, 0x98ce30, 4) (ram, 0x98ce30, 4), (const, 0x9c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x74b780 | 49 |
| expr_99 | ExprNode | (ram, 0x98ce38, 4) (ram, 0x98ce38, 4), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x74b780 | 50 |
| expr_101 | ExprNode | (ram, 0x98ce44, 4) (ram, 0x98ce44, 4), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x74b780 | 51 |
| expr_103 | ExprNode | (ram, 0x98ce48, 4) (ram, 0x98ce48, 4), (const, 0x9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x74b780 | 52 |
| expr_105 | ExprNode | (ram, 0x98ce4c, 4) (ram, 0x98ce4c, 4), (const, 0x9c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x74b780 | 53 |
| expr_107 | ExprNode | (ram, 0x98ce50, 4) (ram, 0x98ce50, 4), (const, 0x9c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x74b780 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x74b780 | 55 |
| expr_111 | ExprNode | (unique, 0x10000a79, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x74b788 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000558, 8) | — | — |
| stmt_114 | StmtNode | load | 0x74b788 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74b788 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74b788 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74b788 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74b788 | 61 |
| expr_123 | ExprNode | (unique, 0x10000558, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74b788 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e7, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74b788 | 63 |
| expr_127 | ExprNode | (unique, 0x10000568, 8) (unique, 0x100001ff, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74b788 | 64 |
| expr_129 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x10000568, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74b788 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000070d, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x74b794 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74b794 | 67 |
| expr_135 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74b794 | 68 |
| expr_137 | ExprNode | (unique, 0x10000578, 8) (unique, 0x1000020f, 8), (const, 0x68, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74b794 | 69 |
| expr_139 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x10000578, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74b794 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000071d, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74b798 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x74b7a0 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74b7a0 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x74b7a8 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x74b7a8 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x74b7ac | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (ram, 0x98ce30, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x74b7b0 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x74b7b4 | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x74b7b8 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (const, 0x3f400000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x74b7c0 | 80 |
| expr_161 | ExprNode | (unique, 0x4100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x74b7c0 | 81 |
| expr_163 | ExprNode | None (ram, 0x74b7c4, 1), (unique, 0x4100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x74b7c0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000a25, 4) (register, 0x50c0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74b7c0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000a29, 4) (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x74b7c4 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x74b7c4 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (unique, 0x10000a25, 4), (unique, 0x10000a29, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x74b7cc | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x74b7cc | 87 |
| expr_175 | ExprNode | None (ram, 0x74b930, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | store | 0x74b7d0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e5, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x74b7d0 | 89 |
| expr_179 | ExprNode | (ram, 0x98ce24, 4) (ram, 0x98ce24, 4), (const, 0x111, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x74b7d0 | 90 |
| expr_181 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x111, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74b7d0 | 91 |
| expr_183 | ExprNode | (ram, 0x98ce2c, 4) (ram, 0x98ce2c, 4), (const, 0x111, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x74b7d0 | 92 |
| expr_185 | ExprNode | (ram, 0x98ce30, 4) (ram, 0x98ce30, 4), (const, 0x111, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74b7d0 | 93 |
| expr_187 | ExprNode | (ram, 0x98ce38, 4) (ram, 0x98ce38, 4), (const, 0x111, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74b7d0 | 94 |
| expr_189 | ExprNode | (ram, 0x98ce44, 4) (ram, 0x98ce44, 4), (const, 0x111, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74b7d0 | 95 |
| expr_191 | ExprNode | (ram, 0x98ce48, 4) (ram, 0x98ce48, 4), (const, 0x111, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74b7d0 | 96 |
| expr_193 | ExprNode | (ram, 0x98ce4c, 4) (ram, 0x98ce4c, 4), (const, 0x111, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74b7d0 | 97 |
| expr_195 | ExprNode | (ram, 0x98ce50, 4) (ram, 0x98ce50, 4), (const, 0x111, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x74b7d0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x111, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74b7d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100008cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74b7d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100008d5, 8) (unique, 0x100008cd, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74b7d0 | 101 |
| expr_203 | ExprNode | (unique, 0x100008dd, 8) (unique, 0x100008d5, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74b7d0 | 102 |
| expr_205 | ExprNode | (unique, 0x100008e5, 8) (unique, 0x100008dd, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74b7d0 | 103 |
| expr_207 | ExprNode | (unique, 0x100008ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74b7d0 | 104 |
| expr_209 | ExprNode | (unique, 0x100008f5, 8) (unique, 0x100008ed, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x74b7d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100008fd, 8) (unique, 0x100008f5, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74b7d0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000905, 8) (unique, 0x100008fd, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x74b7d0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000905, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x74b7d4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74b7d4 | 109 |
| expr_219 | ExprNode | (ram, 0x98ce24, 4) (ram, 0x98ce24, 4), (const, 0x114, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x74b7d4 | 110 |
| expr_221 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x114, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x74b7d4 | 111 |
| expr_223 | ExprNode | (ram, 0x98ce2c, 4) (ram, 0x98ce2c, 4), (const, 0x114, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74b7d4 | 112 |
| expr_225 | ExprNode | (ram, 0x98ce30, 4) (ram, 0x98ce30, 4), (const, 0x114, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x74b7d4 | 113 |
| expr_227 | ExprNode | (ram, 0x98ce38, 4) (ram, 0x98ce38, 4), (const, 0x114, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74b7d4 | 114 |
| expr_229 | ExprNode | (ram, 0x98ce44, 4) (ram, 0x98ce44, 4), (const, 0x114, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74b7d4 | 115 |
| expr_231 | ExprNode | (ram, 0x98ce48, 4) (ram, 0x98ce48, 4), (const, 0x114, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x74b7d4 | 116 |
| expr_233 | ExprNode | (ram, 0x98ce4c, 4) (ram, 0x98ce4c, 4), (const, 0x114, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x74b7d4 | 117 |
| expr_235 | ExprNode | (ram, 0x98ce50, 4) (ram, 0x98ce50, 4), (const, 0x114, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x74b7d4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74b7d4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x74b7d4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000237, 8), (const, 0x68, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74b7d4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x74b7d4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072d, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x74b7d8 | 123 |
| expr_247 | ExprNode | None (ram, 0x74ba34, 1) | — | — |
| stmt_248 | StmtNode | load | 0x74b7e8 | 124 |
| expr_249 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74b7e8 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_252 | StmtNode | load | 0x74b7fc | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74b7fc | 127 |
| expr_255 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74b7fc | 128 |
| expr_257 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74b7fc | 129 |
| expr_259 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x100005a0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74b7fc | 130 |
| expr_261 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000073d, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74b808 | 131 |
| expr_263 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_264 | StmtNode | load | 0x74b80c | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x74b80c | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74b80c | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x74b80c | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_272 | StmtNode | load | 0x74b810 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74b810 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74b814 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (ram, 0x98ce24, 4), (const, 0x3f000000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x74b818 | 139 |
| expr_279 | ExprNode | None (ram, 0x74b81c, 1), (register, 0x107, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x74b818 | 140 |
| expr_281 | ExprNode | (unique, 0x10000a2d, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74b818 | 141 |
| expr_283 | ExprNode | (unique, 0x10000a31, 4) (ram, 0x98ce24, 4) | — | — |
| stmt_284 | StmtNode | load | 0x74b81c | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x74b81c | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (unique, 0x10000a2d, 4), (unique, 0x10000a31, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74b81c | 144 |
| expr_289 | ExprNode | (unique, 0x10000277, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74b81c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000277, 8), (const, 0xb0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74b820 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x74b824 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x74b828 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x74b82c | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x74b830 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x74b834 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x74b83c | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x74b840 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x74b844 | 154 |
| expr_309 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x74b848 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x74b84c | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x74b850 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x74b858 | 158 |
| expr_317 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000a55, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_318 | StmtNode | assignment | 0x74b858 | 159 |
| expr_319 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x74b858 | 160 |
| expr_321 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x74b858 | 161 |
| expr_323 | ExprNode | (ram, 0x98ce24, 4) (ram, 0x98ce24, 4), (const, 0x48f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74b858 | 162 |
| expr_325 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x48f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74b858 | 163 |
| expr_327 | ExprNode | (ram, 0x98ce2c, 4) (ram, 0x98ce2c, 4), (const, 0x48f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x74b858 | 164 |
| expr_329 | ExprNode | (ram, 0x98ce30, 4) (ram, 0x98ce30, 4), (const, 0x48f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x74b858 | 165 |
| expr_331 | ExprNode | (ram, 0x98ce38, 4) (ram, 0x98ce38, 4), (const, 0x48f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74b858 | 166 |
| expr_333 | ExprNode | (ram, 0x98ce44, 4) (ram, 0x98ce44, 4), (const, 0x48f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x74b858 | 167 |
| expr_335 | ExprNode | (ram, 0x98ce48, 4) (ram, 0x98ce48, 4), (const, 0x48f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x74b858 | 168 |
| expr_337 | ExprNode | (ram, 0x98ce4c, 4) (ram, 0x98ce4c, 4), (const, 0x48f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x74b858 | 169 |
| expr_339 | ExprNode | (ram, 0x98ce50, 4) (ram, 0x98ce50, 4), (const, 0x48f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x74b858 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x74b858 | 171 |
| expr_343 | ExprNode | (unique, 0x10000a55, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x74b85c | 172 |
| expr_345 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x74b85c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74b864 | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x74b864 | 175 |
| expr_351 | ExprNode | None (ram, 0x74b9c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x74b868 | 176 |
| expr_353 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x74b868 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_356 | StmtNode | call | 0x74b870 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x74b870 | 179 |
| expr_359 | ExprNode | (ram, 0x98ce24, 4) (ram, 0x98ce24, 4), (const, 0x4a9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x74b870 | 180 |
| expr_361 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x4a9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x74b870 | 181 |
| expr_363 | ExprNode | (ram, 0x98ce2c, 4) (ram, 0x98ce2c, 4), (const, 0x4a9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x74b870 | 182 |
| expr_365 | ExprNode | (ram, 0x98ce30, 4) (ram, 0x98ce30, 4), (const, 0x4a9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x74b870 | 183 |
| expr_367 | ExprNode | (ram, 0x98ce38, 4) (ram, 0x98ce38, 4), (const, 0x4a9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x74b870 | 184 |
| expr_369 | ExprNode | (ram, 0x98ce44, 4) (ram, 0x98ce44, 4), (const, 0x4a9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x74b870 | 185 |
| expr_371 | ExprNode | (ram, 0x98ce48, 4) (ram, 0x98ce48, 4), (const, 0x4a9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x74b870 | 186 |
| expr_373 | ExprNode | (ram, 0x98ce4c, 4) (ram, 0x98ce4c, 4), (const, 0x4a9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x74b870 | 187 |
| expr_375 | ExprNode | (ram, 0x98ce50, 4) (ram, 0x98ce50, 4), (const, 0x4a9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x74b870 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a9, 4) | — | — |
| stmt_378 | StmtNode | load | 0x74b874 | 189 |
| expr_379 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x74b874 | 190 |
| expr_381 | ExprNode | (unique, 0x10000297, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x74b874 | 191 |
| expr_383 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x74b874 | 192 |
| expr_385 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x100005b8, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x74b874 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074d, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | load | 0x74b878 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_390 | StmtNode | load | 0x74b878 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x74b878 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x74b878 | 197 |
| expr_395 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40c0, 8), (const, 0x14, 8) | — | — |
| stmt_396 | StmtNode | load | 0x74b87c | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x74b87c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x74b880 | 200 |
| expr_401 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x74b884 | 201 |
| expr_403 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x74b888 | 202 |
| expr_405 | ExprNode | (register, 0x51c0, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | call | 0x74b890 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x74b890 | 204 |
| expr_409 | ExprNode | (ram, 0x98ce24, 4) (ram, 0x98ce24, 4), (const, 0x4d1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x74b890 | 205 |
| expr_411 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x4d1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x74b890 | 206 |
| expr_413 | ExprNode | (ram, 0x98ce2c, 4) (ram, 0x98ce2c, 4), (const, 0x4d1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x74b890 | 207 |
| expr_415 | ExprNode | (ram, 0x98ce30, 4) (ram, 0x98ce30, 4), (const, 0x4d1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x74b890 | 208 |
| expr_417 | ExprNode | (ram, 0x98ce38, 4) (ram, 0x98ce38, 4), (const, 0x4d1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x74b890 | 209 |
| expr_419 | ExprNode | (ram, 0x98ce44, 4) (ram, 0x98ce44, 4), (const, 0x4d1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x74b890 | 210 |
| expr_421 | ExprNode | (ram, 0x98ce48, 4) (ram, 0x98ce48, 4), (const, 0x4d1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x74b890 | 211 |
| expr_423 | ExprNode | (ram, 0x98ce4c, 4) (ram, 0x98ce4c, 4), (const, 0x4d1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x74b890 | 212 |
| expr_425 | ExprNode | (ram, 0x98ce50, 4) (ram, 0x98ce50, 4), (const, 0x4d1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x74b890 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x74b894 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x30, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x74b898 | 215 |
| expr_431 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x74b898 | 216 |
| expr_433 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x74b898 | 217 |
| expr_435 | ExprNode | (unique, 0x1000075d, 8) (unique, 0x100005c8, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x74b898 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000075d, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x74b89c | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x74b8a0 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_442 | StmtNode | load | 0x74b8a0 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x74b8a0 | 222 |
| expr_445 | ExprNode | (unique, 0xef00, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x74b8a0 | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40c0, 8), (const, 0x24, 8) | — | — |
| stmt_448 | StmtNode | load | 0x74b8a4 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x74b8a4 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x28, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x74b8a8 | 226 |
| expr_453 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x74b8a8 | 227 |
| expr_455 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a15, 8), (unique, 0x10000a1d, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x74b8a8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000a15, 8) (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x74b8a8 | 229 |
| expr_459 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x10000a5d, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x74b8a8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000a5d, 8) (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | load | 0x74b8b0 | 231 |
| expr_463 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x74b8b0 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74b720 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 1 | 0x74b720 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74b720 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74b720 | (unique, 0x10000520, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74b720 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x68, 8) | inferred |
| 5 | 0x74b724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x74b724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 7 | 0x74b728 | (unique, 0x1000088d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74b728 | (unique, 0x10000895, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x68, 8)) | (unique, 0x10000895, 8) | (unique, 0x1000088d, 8), (const, 0x68, 8) | inferred |
| 9 | 0x74b728 | (unique, 0x1000089d, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (unique, 0x10000895, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74b728 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x4, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8), (const, 0x4, 8) | inferred |
| 11 | 0x74b728 | (unique, 0x100008ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74b728 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x68, 8)) | (unique, 0x100008b5, 8) | (unique, 0x100008ad, 8), (const, 0x68, 8) | inferred |
| 13 | 0x74b728 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74b728 | (unique, 0x100008c5, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x8, 8)) | (unique, 0x100008c5, 8) | (unique, 0x100008bd, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74b728 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100008a5, 8) | exact |
| 16 | 0x74b728 | (register, 0x5144, 4) = *((const, 0x1b1, 4)) | (register, 0x5144, 4) | (const, 0x1b1, 4), (unique, 0x100008c5, 8) | exact |
| 17 | 0x74b72c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x74b72c | if ((unique, 0x31500, 1)) goto (ram, 0x74b7dc, 1) |  | (ram, 0x74b7dc, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x74b734 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 20 | 0x74b734 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74b734 | (unique, 0x10000540, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74b734 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74b734 | (register, 0x40a8, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x100006fd, 8), (const, 0x18, 8) | inferred |
| 24 | 0x74b748 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x74b748 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x74b748 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 27 | 0x74b748 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 28 | 0x74b74c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x74b74c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 30 | 0x74b750 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x74b750 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74b750 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0xb0, 8) | inferred |
| 33 | 0x74b758 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c03126f, 4) | inferred |
| 34 | 0x74b75c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3c03126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c03126f, 4) | inferred |
| 35 | 0x74b760 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c03126f, 4) | inferred |
| 36 | 0x74b764 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x74b768 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x74b76c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x74b770 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 40 | 0x74b774 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 41 | 0x74b778 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 42 | 0x74b780 | (ram, 0x3229c0, 8)((unique, 0x10000a79, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000a79, 8), (VARIABLE, 0x0, 12) | inferred |
| 43 | 0x74b780 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 44 | 0x74b780 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x74b780 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x9c, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x9c, 4) | inferred |
| 46 | 0x74b780 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x9c, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x9c, 4) | inferred |
| 47 | 0x74b780 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x9c, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x9c, 4) | inferred |
| 48 | 0x74b780 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x9c, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x9c, 4) | inferred |
| 49 | 0x74b780 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x9c, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x9c, 4) | inferred |
| 50 | 0x74b780 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x9c, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x9c, 4) | inferred |
| 51 | 0x74b780 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x9c, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x9c, 4) | inferred |
| 52 | 0x74b780 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x9c, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x9c, 4) | inferred |
| 53 | 0x74b780 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x9c, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x9c, 4) | inferred |
| 54 | 0x74b780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 55 | 0x74b780 | (unique, 0x10000a79, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000a79, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 56 | 0x74b788 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000558, 8) | exact |
| 57 | 0x74b788 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x74b788 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x74b788 | (unique, 0x100001f7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x74b788 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x74b788 | (unique, 0x10000558, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 62 | 0x74b788 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e7, 8), (const, 0x68, 8) | inferred |
| 63 | 0x74b788 | (unique, 0x10000568, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x68, 8)) | (unique, 0x10000568, 8) | (unique, 0x100001ff, 8), (const, 0x68, 8) | inferred |
| 64 | 0x74b788 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 65 | 0x74b788 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000070d, 8), (const, 0x4, 8) | inferred |
| 66 | 0x74b794 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x74b794 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x74b794 | (unique, 0x10000578, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x68, 8)) | (unique, 0x10000578, 8) | (unique, 0x1000020f, 8), (const, 0x68, 8) | inferred |
| 69 | 0x74b794 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74b794 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071d, 8), (const, 0x8, 8) | inferred |
| 71 | 0x74b798 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x74b7a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x74b7a0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x74b7a8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x74b7a8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x74b7ac | (register, 0x5060, 4) = float_mult((ram, 0x98ce30, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (ram, 0x98ce30, 4), (const, 0x3c03126f, 4) | inferred |
| 77 | 0x74b7b0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 78 | 0x74b7b4 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x74b7b8 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (const, 0x3f400000, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (const, 0x3f400000, 4) | inferred |
| 80 | 0x74b7c0 | (unique, 0x4100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x4100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x74b7c0 | if ((unique, 0x4100, 1)) goto (ram, 0x74b7c4, 1) |  | (ram, 0x74b7c4, 1), (unique, 0x4100, 1) | inferred |
| 82 | 0x74b7c0 | (unique, 0x10000a25, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000a25, 4) | (register, 0x50c0, 4) | inferred |
| 83 | 0x74b7c0 | (unique, 0x10000a29, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000a29, 4) | (register, 0x5060, 4) | inferred |
| 84 | 0x74b7c4 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x74b7c4 | (register, 0x5060, 4) = phi((unique, 0x10000a25, 4), (unique, 0x10000a29, 4)) | (register, 0x5060, 4) | (unique, 0x10000a25, 4), (unique, 0x10000a29, 4) | inferred |
| 86 | 0x74b7cc | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 87 | 0x74b7cc | if ((unique, 0x2b00, 1)) goto (ram, 0x74b930, 1) |  | (ram, 0x74b930, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x74b7d0 | *((unique, 0x100008e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e5, 8), (const, 0x0, 4) | exact |
| 89 | 0x74b7d0 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x111, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x111, 4) | inferred |
| 90 | 0x74b7d0 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x111, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x111, 4) | inferred |
| 91 | 0x74b7d0 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x111, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x111, 4) | inferred |
| 92 | 0x74b7d0 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x111, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x111, 4) | inferred |
| 93 | 0x74b7d0 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x111, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x111, 4) | inferred |
| 94 | 0x74b7d0 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x111, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x111, 4) | inferred |
| 95 | 0x74b7d0 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x111, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x111, 4) | inferred |
| 96 | 0x74b7d0 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x111, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x111, 4) | inferred |
| 97 | 0x74b7d0 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x111, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x111, 4) | inferred |
| 98 | 0x74b7d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x111, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x111, 4) | inferred |
| 99 | 0x74b7d0 | (unique, 0x100008cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x74b7d0 | (unique, 0x100008d5, 8) = ptrsub((unique, 0x100008cd, 8), (const, 0x68, 8)) | (unique, 0x100008d5, 8) | (unique, 0x100008cd, 8), (const, 0x68, 8) | inferred |
| 101 | 0x74b7d0 | (unique, 0x100008dd, 8) = ptrsub((unique, 0x100008d5, 8), (const, 0x0, 8)) | (unique, 0x100008dd, 8) | (unique, 0x100008d5, 8), (const, 0x0, 8) | inferred |
| 102 | 0x74b7d0 | (unique, 0x100008e5, 8) = ptrsub((unique, 0x100008dd, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x100008dd, 8), (const, 0x0, 8) | inferred |
| 103 | 0x74b7d0 | (unique, 0x100008ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x74b7d0 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x100008ed, 8), (const, 0x68, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100008ed, 8), (const, 0x68, 8) | inferred |
| 105 | 0x74b7d0 | (unique, 0x100008fd, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (unique, 0x100008f5, 8), (const, 0x0, 8) | inferred |
| 106 | 0x74b7d0 | (unique, 0x10000905, 8) = ptrsub((unique, 0x100008fd, 8), (const, 0x4, 8)) | (unique, 0x10000905, 8) | (unique, 0x100008fd, 8), (const, 0x4, 8) | inferred |
| 107 | 0x74b7d0 | *((unique, 0x10000905, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000905, 8), (const, 0x0, 4) | exact |
| 108 | 0x74b7d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x74b7d4 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x114, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x114, 4) | inferred |
| 110 | 0x74b7d4 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x114, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x114, 4) | inferred |
| 111 | 0x74b7d4 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x114, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x114, 4) | inferred |
| 112 | 0x74b7d4 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x114, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x114, 4) | inferred |
| 113 | 0x74b7d4 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x114, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x114, 4) | inferred |
| 114 | 0x74b7d4 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x114, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x114, 4) | inferred |
| 115 | 0x74b7d4 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x114, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x114, 4) | inferred |
| 116 | 0x74b7d4 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x114, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x114, 4) | inferred |
| 117 | 0x74b7d4 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x114, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x114, 4) | inferred |
| 118 | 0x74b7d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 119 | 0x74b7d4 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x74b7d4 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x68, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000237, 8), (const, 0x68, 8) | inferred |
| 121 | 0x74b7d4 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 122 | 0x74b7d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072d, 8), (const, 0x8, 8) | inferred |
| 123 | 0x74b7d8 | branch((ram, 0x74ba34, 1)) |  | (ram, 0x74ba34, 1) | inferred |
| 124 | 0x74b7e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x74b7e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 126 | 0x74b7fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 127 | 0x74b7fc | (unique, 0x1000024f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x74b7fc | (unique, 0x100005a0, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 129 | 0x74b7fc | (unique, 0x1000073d, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74b7fc | (register, 0x40a8, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x1000073d, 8), (const, 0x18, 8) | inferred |
| 131 | 0x74b808 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 132 | 0x74b80c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x74b80c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x74b80c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 135 | 0x74b80c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 136 | 0x74b810 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x74b810 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 138 | 0x74b814 | (register, 0x5000, 4) = float_mult((ram, 0x98ce24, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (ram, 0x98ce24, 4), (const, 0x3f000000, 4) | inferred |
| 139 | 0x74b818 | if ((register, 0x107, 1)) goto (ram, 0x74b81c, 1) |  | (ram, 0x74b81c, 1), (register, 0x107, 1) | inferred |
| 140 | 0x74b818 | (unique, 0x10000a2d, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a2d, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x74b818 | (unique, 0x10000a31, 4) = copy((ram, 0x98ce24, 4)) | (unique, 0x10000a31, 4) | (ram, 0x98ce24, 4) | inferred |
| 142 | 0x74b81c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x74b81c | (register, 0x5000, 4) = phi((unique, 0x10000a2d, 4), (unique, 0x10000a31, 4)) | (register, 0x5000, 4) | (unique, 0x10000a2d, 4), (unique, 0x10000a31, 4) | inferred |
| 144 | 0x74b81c | (unique, 0x10000277, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x74b81c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000277, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8), (const, 0xb0, 8) | inferred |
| 146 | 0x74b820 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3c03126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c03126f, 4) | inferred |
| 147 | 0x74b824 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c03126f, 4) | inferred |
| 148 | 0x74b828 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c03126f, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c03126f, 4) | inferred |
| 149 | 0x74b82c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 150 | 0x74b830 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x74b834 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x74b83c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x74b840 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x74b844 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x74b848 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 156 | 0x74b84c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 157 | 0x74b850 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 158 | 0x74b858 | (ram, 0x3229c0, 8)((unique, 0x10000a55, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000a55, 8), (VARIABLE, 0x0, 12) | inferred |
| 159 | 0x74b858 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 160 | 0x74b858 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x74b858 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x48f, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x48f, 4) | inferred |
| 162 | 0x74b858 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x48f, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x48f, 4) | inferred |
| 163 | 0x74b858 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x48f, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x48f, 4) | inferred |
| 164 | 0x74b858 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x48f, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x48f, 4) | inferred |
| 165 | 0x74b858 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x48f, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x48f, 4) | inferred |
| 166 | 0x74b858 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x48f, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x48f, 4) | inferred |
| 167 | 0x74b858 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x48f, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x48f, 4) | inferred |
| 168 | 0x74b858 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x48f, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x48f, 4) | inferred |
| 169 | 0x74b858 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x48f, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x48f, 4) | inferred |
| 170 | 0x74b858 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48f, 4) | inferred |
| 171 | 0x74b858 | (unique, 0x10000a55, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000a55, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 172 | 0x74b85c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x74b85c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 174 | 0x74b864 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 175 | 0x74b864 | if ((unique, 0x2400, 1)) goto (ram, 0x74b9c4, 1) |  | (ram, 0x74b9c4, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x74b868 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x74b868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 178 | 0x74b870 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 179 | 0x74b870 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x4a9, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x4a9, 4) | inferred |
| 180 | 0x74b870 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x4a9, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x4a9, 4) | inferred |
| 181 | 0x74b870 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x4a9, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x4a9, 4) | inferred |
| 182 | 0x74b870 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x4a9, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x4a9, 4) | inferred |
| 183 | 0x74b870 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x4a9, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x4a9, 4) | inferred |
| 184 | 0x74b870 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x4a9, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x4a9, 4) | inferred |
| 185 | 0x74b870 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x4a9, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x4a9, 4) | inferred |
| 186 | 0x74b870 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x4a9, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x4a9, 4) | inferred |
| 187 | 0x74b870 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x4a9, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x4a9, 4) | inferred |
| 188 | 0x74b870 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a9, 4) | inferred |
| 189 | 0x74b874 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x74b874 | (unique, 0x10000297, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x74b874 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 192 | 0x74b874 | (unique, 0x1000074d, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 193 | 0x74b874 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074d, 8), (const, 0x18, 8) | inferred |
| 194 | 0x74b878 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 195 | 0x74b878 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 196 | 0x74b878 | (unique, 0xef00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 197 | 0x74b878 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40c0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40c0, 8), (const, 0x14, 8) | inferred |
| 198 | 0x74b87c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x74b87c | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 200 | 0x74b880 | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x74b884 | (register, 0x51a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x74b888 | (register, 0x51c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x74b890 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 204 | 0x74b890 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x4d1, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x4d1, 4) | inferred |
| 205 | 0x74b890 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x4d1, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x4d1, 4) | inferred |
| 206 | 0x74b890 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x4d1, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x4d1, 4) | inferred |
| 207 | 0x74b890 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x4d1, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x4d1, 4) | inferred |
| 208 | 0x74b890 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x4d1, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x4d1, 4) | inferred |
| 209 | 0x74b890 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x4d1, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x4d1, 4) | inferred |
| 210 | 0x74b890 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x4d1, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x4d1, 4) | inferred |
| 211 | 0x74b890 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x4d1, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x4d1, 4) | inferred |
| 212 | 0x74b890 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x4d1, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x4d1, 4) | inferred |
| 213 | 0x74b890 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d1, 4) | inferred |
| 214 | 0x74b894 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 215 | 0x74b898 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x74b898 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 217 | 0x74b898 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x1000075d, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 218 | 0x74b898 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075d, 8), (const, 0x8, 8) | inferred |
| 219 | 0x74b89c | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 220 | 0x74b8a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 221 | 0x74b8a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x74b8a0 | (unique, 0xef00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 223 | 0x74b8a0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40c0, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x40c0, 8), (const, 0x24, 8) | inferred |
| 224 | 0x74b8a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x74b8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | inferred |
| 226 | 0x74b8a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 227 | 0x74b8a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000a15, 8), (unique, 0x10000a1d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a15, 8), (unique, 0x10000a1d, 8) | inferred |
| 228 | 0x74b8a8 | (unique, 0x10000a15, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a15, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x74b8a8 | (unique, 0x10000a1d, 8) = copy((unique, 0x10000a5d, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000a5d, 8) | inferred |
| 230 | 0x74b8a8 | (unique, 0x10000a5d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x74b8b0 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x74b8b0 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x74b8b0 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 234 | 0x74b8b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d8, 8), (const, 0x8, 8) | inferred |
| 235 | 0x74b8b8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x74b8b8 | (register, 0x5180, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x199c00, 4), (register, 0x5180, 4) | inferred |
| 237 | 0x74b8bc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x74b8bc | (register, 0x5100, 4) = float_sub((unique, 0x199c00, 4), (register, 0x51a0, 4)) | (register, 0x5100, 4) | (unique, 0x199c00, 4), (register, 0x51a0, 4) | inferred |
| 239 | 0x74b8c0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x74b8c0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x51c0, 4) | inferred |
| 241 | 0x74b8cc | (unique, 0x10000a65, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x10000a65, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 242 | 0x74b8cc | (register, 0x51a0, 4) = cast((unique, 0x10000a65, 4)) | (register, 0x51a0, 4) | (unique, 0x10000a65, 4) | inferred |
| 243 | 0x74b8d0 | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x1000016f, 8), (const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x1000016f, 8), (const, 0x2, 4) | inferred |
| 244 | 0x74b8d0 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x523, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x523, 4) | inferred |
| 245 | 0x74b8d0 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x523, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x523, 4) | inferred |
| 246 | 0x74b8d0 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x523, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x523, 4) | inferred |
| 247 | 0x74b8d0 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x523, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x523, 4) | inferred |
| 248 | 0x74b8d0 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x523, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x523, 4) | inferred |
| 249 | 0x74b8d0 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x523, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x523, 4) | inferred |
| 250 | 0x74b8d0 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x523, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x523, 4) | inferred |
| 251 | 0x74b8d0 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x523, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x523, 4) | inferred |
| 252 | 0x74b8d0 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x523, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x523, 4) | inferred |
| 253 | 0x74b8d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x523, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x523, 4) | inferred |
| 254 | 0x74b8d0 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 255 | 0x74b8dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 256 | 0x74b8e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x74b8e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x74b968, 1) |  | (ram, 0x74b968, 1), (unique, 0x2b00, 1) | inferred |
| 258 | 0x74b8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 259 | 0x74b8f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 260 | 0x74b8f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 261 | 0x74b8fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x74b8fc | (unique, 0x3b500, 8) = phi((unique, 0x10000a05, 8), (unique, 0x10000a0d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a05, 8), (unique, 0x10000a0d, 8) | inferred |
| 263 | 0x74b8fc | (unique, 0x10000a05, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a05, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x74b8fc | (unique, 0x10000a0d, 8) = copy((unique, 0x10000a69, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x10000a69, 8) | inferred |
| 265 | 0x74b8fc | (unique, 0x10000a69, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a69, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x74b900 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x74b900 | (unique, 0x10000307, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 268 | 0x74b900 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 269 | 0x74b900 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e8, 8), (const, 0x8, 8) | inferred |
| 270 | 0x74b908 | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x10000177, 8), (const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x10000177, 8), (const, 0x2, 4) | inferred |
| 271 | 0x74b908 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x561, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x561, 4) | inferred |
| 272 | 0x74b908 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x561, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x561, 4) | inferred |
| 273 | 0x74b908 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x561, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x561, 4) | inferred |
| 274 | 0x74b908 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x561, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x561, 4) | inferred |
| 275 | 0x74b908 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x561, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x561, 4) | inferred |
| 276 | 0x74b908 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x561, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x561, 4) | inferred |
| 277 | 0x74b908 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x561, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x561, 4) | inferred |
| 278 | 0x74b908 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x561, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x561, 4) | inferred |
| 279 | 0x74b908 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x561, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x561, 4) | inferred |
| 280 | 0x74b908 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x561, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x561, 4) | inferred |
| 281 | 0x74b908 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 282 | 0x74b90c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 283 | 0x74b914 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x74b91c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1a00000, 4) | inferred |
| 285 | 0x74b920 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 286 | 0x74b924 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x74b928 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 288 | 0x74b928 | if ((unique, 0x177b00, 1)) goto (ram, 0x74b92c, 1) |  | (ram, 0x74b92c, 1), (unique, 0x177b00, 1) | inferred |
| 289 | 0x74b928 | (unique, 0x10000a39, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a39, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x74b928 | (unique, 0x10000a3d, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a3d, 4) | (register, 0x5020, 4) | inferred |
| 291 | 0x74b930 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 292 | 0x74b938 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x74b938 | (unique, 0x10000317, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x74b938 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0xb0, 8) | inferred |
| 295 | 0x74b93c | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 296 | 0x74b940 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 297 | 0x74b944 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 298 | 0x74b948 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 299 | 0x74b94c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 300 | 0x74b950 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 301 | 0x74b954 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 302 | 0x74b958 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 303 | 0x74b958 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 304 | 0x74b95c | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 305 | 0x74b95c | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 306 | 0x74b960 | (unique, 0x19a400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x19a400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 307 | 0x74b960 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 308 | 0x74b964 | branch((ram, 0x74ba2c, 1)) |  | (ram, 0x74ba2c, 1) | inferred |
| 309 | 0x74b968 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 310 | 0x74b968 | (unique, 0x10000a35, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a35, 4) | (register, 0x5000, 4) | inferred |
| 311 | 0x74b96c | (register, 0x5000, 4) = phi((unique, 0x10000a35, 4), (unique, 0x10000a39, 4), (unique, 0x10000a3d, 4)) | (register, 0x5000, 4) | (unique, 0x10000a35, 4), (unique, 0x10000a39, 4), (unique, 0x10000a... | inferred |
| 312 | 0x74b96c | (ram, 0x98ce24, 4) = phi((ram, 0x98ce24, 4), (ram, 0x98ce24, 4), (ram, 0x98ce24, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (ram, 0x98ce24, 4), (ram, 0x98ce24, 4) | inferred |
| 313 | 0x74b96c | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 314 | 0x74b96c | (ram, 0x98ce2c, 4) = phi((ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4) | inferred |
| 315 | 0x74b96c | (ram, 0x98ce30, 4) = phi((ram, 0x98ce30, 4), (ram, 0x98ce30, 4), (ram, 0x98ce30, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (ram, 0x98ce30, 4), (ram, 0x98ce30, 4) | inferred |
| 316 | 0x74b96c | (ram, 0x98ce38, 4) = phi((ram, 0x98ce38, 4), (ram, 0x98ce38, 4), (ram, 0x98ce38, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (ram, 0x98ce38, 4), (ram, 0x98ce38, 4) | inferred |
| 317 | 0x74b96c | (ram, 0x98ce44, 4) = phi((ram, 0x98ce44, 4), (ram, 0x98ce44, 4), (ram, 0x98ce44, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (ram, 0x98ce44, 4), (ram, 0x98ce44, 4) | inferred |
| 318 | 0x74b96c | (ram, 0x98ce48, 4) = phi((ram, 0x98ce48, 4), (ram, 0x98ce48, 4), (ram, 0x98ce48, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (ram, 0x98ce48, 4), (ram, 0x98ce48, 4) | inferred |
| 319 | 0x74b96c | (ram, 0x98ce4c, 4) = phi((ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4) | inferred |
| 320 | 0x74b96c | (ram, 0x98ce50, 4) = phi((ram, 0x98ce50, 4), (ram, 0x98ce50, 4), (ram, 0x98ce50, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (ram, 0x98ce50, 4), (ram, 0x98ce50, 4) | inferred |
| 321 | 0x74b96c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 322 | 0x74b974 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x3c03126f, 4) | inferred |
| 323 | 0x74b978 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0x3c03126f, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x3c03126f, 4) | inferred |
| 324 | 0x74b97c | (register, 0x5060, 4) = float_mult((register, 0x51a0, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (const, 0x3c03126f, 4) | inferred |
| 325 | 0x74b984 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x74b988 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x74b98c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x74b990 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x74b990 | (unique, 0x10000327, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 330 | 0x74b990 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000327, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0xb0, 8) | inferred |
| 331 | 0x74b994 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x98ce28, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ce28, 4) | inferred |
| 332 | 0x74b998 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0x98ce28, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0x98ce28, 4) | inferred |
| 333 | 0x74b99c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98ce28, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98ce28, 4) | inferred |
| 334 | 0x74b9a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 335 | 0x74b9a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 336 | 0x74b9ac | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 337 | 0x74b9b0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 338 | 0x74b9b4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 339 | 0x74b9b8 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 340 | 0x74b9c0 | (ram, 0x3229c0, 8)((unique, 0x10000a71, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000a71, 8), (VARIABLE, 0x0, 12) | inferred |
| 341 | 0x74b9c0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 342 | 0x74b9c0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x74b9c0 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x5f5, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x5f5, 4) | inferred |
| 344 | 0x74b9c0 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x5f5, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x5f5, 4) | inferred |
| 345 | 0x74b9c0 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x5f5, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x5f5, 4) | inferred |
| 346 | 0x74b9c0 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x5f5, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x5f5, 4) | inferred |
| 347 | 0x74b9c0 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x5f5, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x5f5, 4) | inferred |
| 348 | 0x74b9c0 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x5f5, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x5f5, 4) | inferred |
| 349 | 0x74b9c0 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x5f5, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x5f5, 4) | inferred |
| 350 | 0x74b9c0 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x5f5, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x5f5, 4) | inferred |
| 351 | 0x74b9c0 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x5f5, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x5f5, 4) | inferred |
| 352 | 0x74b9c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f5, 4) | inferred |
| 353 | 0x74b9c0 | (unique, 0x10000a71, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000a71, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 354 | 0x74b9c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x74b9c4 | (ram, 0x98ce24, 4) = phi((ram, 0x98ce24, 4), (ram, 0x98ce24, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (ram, 0x98ce24, 4) | inferred |
| 356 | 0x74b9c4 | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 357 | 0x74b9c4 | (ram, 0x98ce2c, 4) = phi((ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4) | inferred |
| 358 | 0x74b9c4 | (ram, 0x98ce30, 4) = phi((ram, 0x98ce30, 4), (ram, 0x98ce30, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (ram, 0x98ce30, 4) | inferred |
| 359 | 0x74b9c4 | (ram, 0x98ce38, 4) = phi((ram, 0x98ce38, 4), (ram, 0x98ce38, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (ram, 0x98ce38, 4) | inferred |
| 360 | 0x74b9c4 | (ram, 0x98ce44, 4) = phi((ram, 0x98ce44, 4), (ram, 0x98ce44, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (ram, 0x98ce44, 4) | inferred |
| 361 | 0x74b9c4 | (ram, 0x98ce48, 4) = phi((ram, 0x98ce48, 4), (ram, 0x98ce48, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (ram, 0x98ce48, 4) | inferred |
| 362 | 0x74b9c4 | (ram, 0x98ce4c, 4) = phi((ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4) | inferred |
| 363 | 0x74b9c4 | (ram, 0x98ce50, 4) = phi((ram, 0x98ce50, 4), (ram, 0x98ce50, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (ram, 0x98ce50, 4) | inferred |
| 364 | 0x74b9c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 365 | 0x74b9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 366 | 0x74b9c8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 367 | 0x74b9cc | if ((register, 0x101, 1)) goto (ram, 0x74ba34, 1) |  | (ram, 0x74ba34, 1), (register, 0x101, 1) | inferred |
| 368 | 0x74b9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x74b9d0 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 370 | 0x74b9d0 | (unique, 0x10000608, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 371 | 0x74b9d0 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000608, 8), (const, 0x0, 8) | inferred |
| 372 | 0x74b9d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077d, 8), (const, 0x18, 8) | inferred |
| 373 | 0x74b9d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 374 | 0x74b9d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 375 | 0x74b9d4 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x74b9d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 377 | 0x74b9d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x74b9d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 379 | 0x74b9e4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 380 | 0x74b9e8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 381 | 0x74b9ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 382 | 0x74b9f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c03126f, 4) | inferred |
| 383 | 0x74b9f8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3c03126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c03126f, 4) | inferred |
| 384 | 0x74b9fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 385 | 0x74ba00 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x74ba00 | (unique, 0x10000367, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 387 | 0x74ba00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000367, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8), (const, 0xb0, 8) | inferred |
| 388 | 0x74ba04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x98ce2c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ce2c, 4) | inferred |
| 389 | 0x74ba08 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0x98ce2c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0x98ce2c, 4) | inferred |
| 390 | 0x74ba0c | (register, 0x5000, 4) = float_mult((ram, 0x98ce2c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98ce2c, 4), (register, 0x5000, 4) | inferred |
| 391 | 0x74ba14 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 392 | 0x74ba18 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 393 | 0x74ba1c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 394 | 0x74ba20 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 395 | 0x74ba24 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 396 | 0x74ba28 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (register, 0x5080, 4) | inferred |
| 397 | 0x74ba2c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 398 | 0x74ba2c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x74ba2c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 400 | 0x74ba2c | (ram, 0x98ce24, 4) = phi((ram, 0x98ce24, 4), (ram, 0x98ce24, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (ram, 0x98ce24, 4) | inferred |
| 401 | 0x74ba2c | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 402 | 0x74ba2c | (ram, 0x98ce2c, 4) = phi((ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4) | inferred |
| 403 | 0x74ba2c | (ram, 0x98ce30, 4) = phi((ram, 0x98ce30, 4), (ram, 0x98ce30, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (ram, 0x98ce30, 4) | inferred |
| 404 | 0x74ba2c | (ram, 0x98ce38, 4) = phi((ram, 0x98ce38, 4), (ram, 0x98ce38, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (ram, 0x98ce38, 4) | inferred |
| 405 | 0x74ba2c | (ram, 0x98ce44, 4) = phi((ram, 0x98ce44, 4), (ram, 0x98ce44, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (ram, 0x98ce44, 4) | inferred |
| 406 | 0x74ba2c | (ram, 0x98ce48, 4) = phi((ram, 0x98ce48, 4), (ram, 0x98ce48, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (ram, 0x98ce48, 4) | inferred |
| 407 | 0x74ba2c | (ram, 0x98ce4c, 4) = phi((ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4) | inferred |
| 408 | 0x74ba2c | (ram, 0x98ce50, 4) = phi((ram, 0x98ce50, 4), (ram, 0x98ce50, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (ram, 0x98ce50, 4) | inferred |
| 409 | 0x74ba2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 410 | 0x74ba30 | (ram, 0x3229c0, 8)((unique, 0x10000a81, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000a81, 8), (VARIABLE, 0x0, 12) | inferred |
| 411 | 0x74ba30 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 412 | 0x74ba30 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x74ba30 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x3f8, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x3f8, 4) | inferred |
| 414 | 0x74ba30 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x3f8, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x3f8, 4) | inferred |
| 415 | 0x74ba30 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x3f8, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x3f8, 4) | inferred |
| 416 | 0x74ba30 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x3f8, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x3f8, 4) | inferred |
| 417 | 0x74ba30 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x3f8, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x3f8, 4) | inferred |
| 418 | 0x74ba30 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x3f8, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x3f8, 4) | inferred |
| 419 | 0x74ba30 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x3f8, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x3f8, 4) | inferred |
| 420 | 0x74ba30 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x3f8, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x3f8, 4) | inferred |
| 421 | 0x74ba30 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x3f8, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x3f8, 4) | inferred |
| 422 | 0x74ba30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f8, 4) | inferred |
| 423 | 0x74ba30 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 424 | 0x74ba30 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x74ba30 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 426 | 0x74ba30 | (unique, 0x10000a81, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000a81, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 427 | 0x74ba34 | (ram, 0x98ce24, 4) = phi((ram, 0x98ce24, 4), (ram, 0x98ce24, 4), (ram, 0x98ce24, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (ram, 0x98ce24, 4), (ram, 0x98ce24, 4) | inferred |
| 428 | 0x74ba34 | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 429 | 0x74ba34 | (ram, 0x98ce2c, 4) = phi((ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4), (ram, 0x98ce2c, 4) | inferred |
| 430 | 0x74ba34 | (ram, 0x98ce30, 4) = phi((ram, 0x98ce30, 4), (ram, 0x98ce30, 4), (ram, 0x98ce30, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (ram, 0x98ce30, 4), (ram, 0x98ce30, 4) | inferred |
| 431 | 0x74ba34 | (ram, 0x98ce38, 4) = phi((ram, 0x98ce38, 4), (ram, 0x98ce38, 4), (ram, 0x98ce38, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (ram, 0x98ce38, 4), (ram, 0x98ce38, 4) | inferred |
| 432 | 0x74ba34 | (ram, 0x98ce44, 4) = phi((ram, 0x98ce44, 4), (ram, 0x98ce44, 4), (ram, 0x98ce44, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (ram, 0x98ce44, 4), (ram, 0x98ce44, 4) | inferred |
| 433 | 0x74ba34 | (ram, 0x98ce48, 4) = phi((ram, 0x98ce48, 4), (ram, 0x98ce48, 4), (ram, 0x98ce48, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (ram, 0x98ce48, 4), (ram, 0x98ce48, 4) | inferred |
| 434 | 0x74ba34 | (ram, 0x98ce4c, 4) = phi((ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4), (ram, 0x98ce4c, 4) | inferred |
| 435 | 0x74ba34 | (ram, 0x98ce50, 4) = phi((ram, 0x98ce50, 4), (ram, 0x98ce50, 4), (ram, 0x98ce50, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (ram, 0x98ce50, 4), (ram, 0x98ce50, 4) | inferred |
| 436 | 0x74ba34 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 437 | 0x74ba34 | (unique, 0x10000377, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 438 | 0x74ba34 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 439 | 0x74ba34 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 440 | 0x74ba34 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x1000078d, 8), (const, 0x18, 8) | inferred |
| 441 | 0x74ba34 | (unique, 0x10000a01, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000a01, 4) | (ram, 0xcdc580, 4) | inferred |
| 442 | 0x74ba44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000630, 8) | exact |
| 443 | 0x74ba44 | (unique, 0x10000387, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 444 | 0x74ba44 | (unique, 0x10000397, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 445 | 0x74ba44 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 446 | 0x74ba44 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x68, 8)) | (register, 0x40b0, 8) | (unique, 0x10000387, 8), (const, 0x68, 8) | inferred |
| 447 | 0x74ba48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000640, 8) | exact |
| 448 | 0x74ba48 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 449 | 0x74ba48 | (unique, 0x100003a7, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 450 | 0x74ba48 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 451 | 0x74ba58 | (unique, 0x1000090d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000090d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 452 | 0x74ba58 | (unique, 0x10000915, 8) = ptrsub((unique, 0x1000090d, 8), (const, 0x68, 8)) | (unique, 0x10000915, 8) | (unique, 0x1000090d, 8), (const, 0x68, 8) | inferred |
| 453 | 0x74ba58 | (unique, 0x1000091d, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000915, 8), (const, 0x0, 8) | inferred |
| 454 | 0x74ba58 | (unique, 0x10000925, 8) = ptrsub((unique, 0x1000091d, 8), (const, 0x4, 8)) | (unique, 0x10000925, 8) | (unique, 0x1000091d, 8), (const, 0x4, 8) | inferred |
| 455 | 0x74ba58 | (unique, 0x1000092d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 456 | 0x74ba58 | (unique, 0x10000935, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x68, 8)) | (unique, 0x10000935, 8) | (unique, 0x1000092d, 8), (const, 0x68, 8) | inferred |
| 457 | 0x74ba58 | (unique, 0x1000093d, 8) = ptrsub((unique, 0x10000935, 8), (const, 0x0, 8)) | (unique, 0x1000093d, 8) | (unique, 0x10000935, 8), (const, 0x0, 8) | inferred |
| 458 | 0x74ba58 | (unique, 0x10000945, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0x8, 8)) | (unique, 0x10000945, 8) | (unique, 0x1000093d, 8), (const, 0x8, 8) | inferred |
| 459 | 0x74ba58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000925, 8) | exact |
| 460 | 0x74ba58 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000945, 8) | exact |
| 461 | 0x74ba5c | (unique, 0x1000094d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000094d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 462 | 0x74ba5c | (unique, 0x10000955, 8) = ptrsub((unique, 0x1000094d, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000094d, 8), (const, 0x0, 8) | inferred |
| 463 | 0x74ba5c | (unique, 0x1000095d, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x4, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000955, 8), (const, 0x4, 8) | inferred |
| 464 | 0x74ba5c | (unique, 0x10000965, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000965, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 465 | 0x74ba5c | (unique, 0x1000096d, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x0, 8)) | (unique, 0x1000096d, 8) | (unique, 0x10000965, 8), (const, 0x0, 8) | inferred |
| 466 | 0x74ba5c | (unique, 0x10000975, 8) = ptrsub((unique, 0x1000096d, 8), (const, 0x8, 8)) | (unique, 0x10000975, 8) | (unique, 0x1000096d, 8), (const, 0x8, 8) | inferred |
| 467 | 0x74ba5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000095d, 8) | exact |
| 468 | 0x74ba5c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000975, 8) | exact |
| 469 | 0x74ba60 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 470 | 0x74ba68 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 471 | 0x74ba6c | (register, 0x5080, 4) = float_sub((unique, 0x10000a89, 4), (unique, 0x10000a8d, 4)) | (register, 0x5080, 4) | (unique, 0x10000a89, 4), (unique, 0x10000a8d, 4) | inferred |
| 472 | 0x74ba6c | (register, 0x5084, 4) = float_sub((unique, 0x10000a91, 4), (unique, 0x10000a95, 4)) | (register, 0x5084, 4) | (unique, 0x10000a91, 4), (unique, 0x10000a95, 4) | inferred |
| 473 | 0x74ba6c | (unique, 0x10000a89, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000a89, 4) | (register, 0x5060, 4) | inferred |
| 474 | 0x74ba6c | (unique, 0x10000a8d, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000a8d, 4) | (register, 0x5080, 4) | inferred |
| 475 | 0x74ba6c | (unique, 0x10000a91, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000a91, 4) | (register, 0x5064, 4) | inferred |
| 476 | 0x74ba6c | (unique, 0x10000a95, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000a95, 4) | (register, 0x5084, 4) | inferred |
| 477 | 0x74ba70 | (register, 0x5060, 4) = float_sub((unique, 0x10000a99, 4), (unique, 0x10000a9d, 4)) | (register, 0x5060, 4) | (unique, 0x10000a99, 4), (unique, 0x10000a9d, 4) | inferred |
| 478 | 0x74ba70 | (register, 0x5064, 4) = float_sub((unique, 0x10000aa1, 4), (unique, 0x10000aa5, 4)) | (register, 0x5064, 4) | (unique, 0x10000aa1, 4), (unique, 0x10000aa5, 4) | inferred |
| 479 | 0x74ba70 | (unique, 0x10000a99, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000a99, 4) | (register, 0x5060, 4) | inferred |
| 480 | 0x74ba70 | (unique, 0x10000a9d, 4) = cast((register, 0x5140, 4)) | (unique, 0x10000a9d, 4) | (register, 0x5140, 4) | inferred |
| 481 | 0x74ba70 | (unique, 0x10000aa1, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000aa1, 4) | (register, 0x5064, 4) | inferred |
| 482 | 0x74ba70 | (unique, 0x10000aa5, 4) = cast((register, 0x5144, 4)) | (unique, 0x10000aa5, 4) | (register, 0x5144, 4) | inferred |
| 483 | 0x74ba74 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 484 | 0x74ba78 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 485 | 0x74ba78 | (register, 0x5024, 4) = float_add((register, 0x5064, 4), (register, 0x5084, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5084, 4) | inferred |
| 486 | 0x74ba84 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((ram, 0x98ce50, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (ram, 0x98ce50, 4), (ram, 0xcdc580, 4) | inferred |
| 487 | 0x74ba84 | (ram, 0x98ce24, 4) = indirect((ram, 0x98ce24, 4), (const, 0x164, 4)) | (ram, 0x98ce24, 4) | (ram, 0x98ce24, 4), (const, 0x164, 4) | inferred |
| 488 | 0x74ba84 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x164, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x164, 4) | inferred |
| 489 | 0x74ba84 | (ram, 0x98ce2c, 4) = indirect((ram, 0x98ce2c, 4), (const, 0x164, 4)) | (ram, 0x98ce2c, 4) | (ram, 0x98ce2c, 4), (const, 0x164, 4) | inferred |
| 490 | 0x74ba84 | (ram, 0x98ce30, 4) = indirect((ram, 0x98ce30, 4), (const, 0x164, 4)) | (ram, 0x98ce30, 4) | (ram, 0x98ce30, 4), (const, 0x164, 4) | inferred |
| 491 | 0x74ba84 | (ram, 0x98ce38, 4) = indirect((ram, 0x98ce38, 4), (const, 0x164, 4)) | (ram, 0x98ce38, 4) | (ram, 0x98ce38, 4), (const, 0x164, 4) | inferred |
| 492 | 0x74ba84 | (ram, 0x98ce44, 4) = indirect((ram, 0x98ce44, 4), (const, 0x164, 4)) | (ram, 0x98ce44, 4) | (ram, 0x98ce44, 4), (const, 0x164, 4) | inferred |
| 493 | 0x74ba84 | (ram, 0x98ce48, 4) = indirect((ram, 0x98ce48, 4), (const, 0x164, 4)) | (ram, 0x98ce48, 4) | (ram, 0x98ce48, 4), (const, 0x164, 4) | inferred |
| 494 | 0x74ba84 | (ram, 0x98ce4c, 4) = indirect((ram, 0x98ce4c, 4), (const, 0x164, 4)) | (ram, 0x98ce4c, 4) | (ram, 0x98ce4c, 4), (const, 0x164, 4) | inferred |
| 495 | 0x74ba84 | (ram, 0x98ce50, 4) = indirect((ram, 0x98ce50, 4), (const, 0x164, 4)) | (ram, 0x98ce50, 4) | (ram, 0x98ce50, 4), (const, 0x164, 4) | inferred |
| 496 | 0x74ba84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x164, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x164, 4) | inferred |
| 497 | 0x74ba84 | (unique, 0x100009f9, 4) = copy((ram, 0x98ce48, 4)) | (unique, 0x100009f9, 4) | (ram, 0x98ce48, 4) | inferred |
| 498 | 0x74ba88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 499 | 0x74ba98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x74b6f0\n0x74b72c"]
    BB1["Block 1\n0x74b7dc\n0x74b818"]
    BB2["Block 2\n0x74b818\n0x74b818"]
    BB3["Block 3\n0x74b81c\n0x74b864"]
    BB4["Block 4\n0x74b868\n0x74b8a8"]
    BB5["Block 5\n0x74b8a8\n0x74b8a8"]
    BB6["Block 6\n0x74b8a8\n0x74b8e4"]
    BB7["Block 7\n0x74b968\n0x74b968"]
    BB8["Block 8\n0x74b8e8\n0x74b8fc"]
    BB9["Block 9\n0x74b8fc\n0x74b8fc"]
    BB10["Block 10\n0x74b8fc\n0x74b928"]
    BB11["Block 11\n0x74b928\n0x74b928"]
    BB12["Block 12\n0x74b96c\n0x74b9c0"]
    BB13["Block 13\n0x74b9c4\n0x74b9cc"]
    BB14["Block 14\n0x74b9d0\n0x74ba28"]
    BB15["Block 15\n0x74b730\n0x74b7c0"]
    BB16["Block 16\n0x74b7c0\n0x74b7c0"]
    BB17["Block 17\n0x74b7c4\n0x74b7cc"]
    BB18["Block 18\n0x74b930\n0x74b964"]
    BB19["Block 19\n0x74ba2c\n0x74ba30"]
    BB20["Block 20\n0x74b7d0\n0x74b7d8"]
    BB21["Block 21\n0x74ba34\n0x74bacc"]
    BB22["Block 22\n0x74bacc\n0x74bacc"]
    BB23["Block 23\n0x74bad0\n0x74bb14"]
    BB24["Block 24\n0x74bb18\n0x74bb20"]
    BB25["Block 25\n0x74bb24\n0x74bb24"]
    BB26["Block 26\n0x74bb28\n0x74bb5c"]
    BB27["Block 27\n0x74bb5c\n0x74bb5c"]
    BB28["Block 28\n0x74bb60\n0x74bb88"]
    BB29["Block 29\n0x74bb8c\n0x74bb94"]
    BB30["Block 30\n0x74bb98\n0x74bb98"]
    BB31["Block 31\n0x74bb9c\n0x74bc04"]
    BB32["Block 32\n0x74bc30\n0x74bc70"]
    BB33["Block 33\n0x74bc08\n0x74bc2c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74b6f0 | 0x74b72c | 0 | 2 |
| 1 | 0x74b7dc | 0x74b818 | 1 | 2 |
| 2 | 0x74b818 | 0x74b818 | 1 | 1 |
| 3 | 0x74b81c | 0x74b864 | 2 | 2 |
| 4 | 0x74b868 | 0x74b8a8 | 1 | 2 |
| 5 | 0x74b8a8 | 0x74b8a8 | 1 | 1 |
| 6 | 0x74b8a8 | 0x74b8e4 | 2 | 2 |
| 7 | 0x74b968 | 0x74b968 | 1 | 1 |
| 8 | 0x74b8e8 | 0x74b8fc | 1 | 2 |
| 9 | 0x74b8fc | 0x74b8fc | 1 | 1 |
| 10 | 0x74b8fc | 0x74b928 | 2 | 2 |
| 11 | 0x74b928 | 0x74b928 | 1 | 1 |
| 12 | 0x74b96c | 0x74b9c0 | 3 | 1 |
| 13 | 0x74b9c4 | 0x74b9cc | 2 | 2 |
| 14 | 0x74b9d0 | 0x74ba28 | 1 | 1 |
| 15 | 0x74b730 | 0x74b7c0 | 1 | 2 |
| 16 | 0x74b7c0 | 0x74b7c0 | 1 | 1 |
| 17 | 0x74b7c4 | 0x74b7cc | 2 | 2 |
| 18 | 0x74b930 | 0x74b964 | 1 | 1 |
| 19 | 0x74ba2c | 0x74ba30 | 2 | 1 |
| 20 | 0x74b7d0 | 0x74b7d8 | 1 | 1 |
| 21 | 0x74ba34 | 0x74bacc | 3 | 2 |
| 22 | 0x74bacc | 0x74bacc | 1 | 1 |
| 23 | 0x74bad0 | 0x74bb14 | 2 | 2 |
| 24 | 0x74bb18 | 0x74bb20 | 1 | 2 |
| 25 | 0x74bb24 | 0x74bb24 | 2 | 1 |
| 26 | 0x74bb28 | 0x74bb5c | 2 | 2 |
| 27 | 0x74bb5c | 0x74bb5c | 1 | 1 |
| 28 | 0x74bb60 | 0x74bb88 | 2 | 2 |
| 29 | 0x74bb8c | 0x74bb94 | 1 | 2 |
| 30 | 0x74bb98 | 0x74bb98 | 2 | 1 |
| 31 | 0x74bb9c | 0x74bc04 | 2 | 2 |
| 32 | 0x74bc30 | 0x74bc70 | 1 | 0 |
| 33 | 0x74bc08 | 0x74bc2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x74b6f0\n0x74b72f"]
    BB1["Block 1\n0x74b730\n0x74b7cf"]
    BB2["Block 2\n0x74b7d0\n0x74b7db"]
    BB3["Block 3\n0x74b7dc\n0x74b867"]
    BB4["Block 4\n0x74b868\n0x74b8e7"]
    BB5["Block 5\n0x74b8e8\n0x74b92f"]
    BB6["Block 6\n0x74b930\n0x74b967"]
    BB7["Block 7\n0x74b968\n0x74b96b"]
    BB8["Block 8\n0x74b96c\n0x74b9c3"]
    BB9["Block 9\n0x74b9c4\n0x74b9cf"]
    BB10["Block 10\n0x74b9d0\n0x74ba2b"]
    BB11["Block 11\n0x74ba2c\n0x74ba33"]
    BB12["Block 12\n0x74ba34\n0x74bb17"]
    BB13["Block 13\n0x74bb18\n0x74bb23"]
    BB14["Block 14\n0x74bb24\n0x74bb27"]
    BB15["Block 15\n0x74bb28\n0x74bb8b"]
    BB16["Block 16\n0x74bb8c\n0x74bb97"]
    BB17["Block 17\n0x74bb98\n0x74bb9b"]
    BB18["Block 18\n0x74bb9c\n0x74bc07"]
    BB19["Block 19\n0x74bc08\n0x74bc2f"]
    BB20["Block 20\n0x74bc30\n0x74bc73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74b6f0 | 0x74b72f | 16 |
| 1 | 0x74b730 | 0x74b7cf | 40 |
| 2 | 0x74b7d0 | 0x74b7db | 3 |
| 3 | 0x74b7dc | 0x74b867 | 35 |
| 4 | 0x74b868 | 0x74b8e7 | 32 |
| 5 | 0x74b8e8 | 0x74b92f | 18 |
| 6 | 0x74b930 | 0x74b967 | 14 |
| 7 | 0x74b968 | 0x74b96b | 1 |
| 8 | 0x74b96c | 0x74b9c3 | 22 |
| 9 | 0x74b9c4 | 0x74b9cf | 3 |
| 10 | 0x74b9d0 | 0x74ba2b | 23 |
| 11 | 0x74ba2c | 0x74ba33 | 2 |
| 12 | 0x74ba34 | 0x74bb17 | 57 |
| 13 | 0x74bb18 | 0x74bb23 | 3 |
| 14 | 0x74bb24 | 0x74bb27 | 1 |
| 15 | 0x74bb28 | 0x74bb8b | 25 |
| 16 | 0x74bb8c | 0x74bb97 | 3 |
| 17 | 0x74bb98 | 0x74bb9b | 1 |
| 18 | 0x74bb9c | 0x74bc07 | 27 |
| 19 | 0x74bc08 | 0x74bc2f | 10 |
| 20 | 0x74bc30 | 0x74bc73 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 13 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 20 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0x100008e5, 8) |
| global_write | addr: (unique, 0x10000905, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bc40, 8) |
| call_arg | callee: (ram, 0x31bc40, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000698, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009dd, 8) |
| global_write | addr: (unique, 0x100009ed, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessThrust["ProcessThrust"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessThrust
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessThrust -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessThrust -->|"call"| ApplyMoveForce_callee
    sinf_callee["sinf"]
    ProcessThrust -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessThrust -->|"call"| cosf_callee
    None_callee[""]
    ProcessThrust -->|"call"| None_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    ProcessThrust -->|"call"| CalculateGroundHeight_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    ProcessThrust -->|"call"| CalculateGroundHeight_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessThrust -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessThrust -->|"call"| ApplyMoveForce_callee
    powf_callee["powf"]
    ProcessThrust -->|"call"| powf_callee
    sinf_callee["sinf"]
    ProcessThrust -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ProcessThrust -->|"call"| sinf_callee
    powf_callee["powf"]
    ProcessThrust -->|"call"| powf_callee
    TurnOnJetPack_callee["TurnOnJetPack"]
    ProcessThrust -->|"call"| TurnOnJetPack_callee
    UpdateJetPack_callee["UpdateJetPack"]
    ProcessThrust -->|"call"| UpdateJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x74b780` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x74b858` | No | Yes | ApplyMoveForce |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74b870` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x74b890` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74b8cc` | No | No |  |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x74b8d0` | No | Yes | CalculateGroundHeight |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x74b908` | No | Yes | CalculateGroundHeight |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x74b9c0` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x74ba30` | No | Yes | ApplyMoveForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x74ba84` | No | Yes | powf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74bad8` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74bb68` | No | Yes | sinf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x74bbd8` | No | Yes | powf |
| `TurnOnJetPack` | `CAEPedAudioEntity` | `0x327a20` | `0x74bc38` | No | Yes | TurnOnJetPack |
| `UpdateJetPack` | `CAEPedAudioEntity` | `0x32b140` | `0x74bc70` | No | Yes | UpdateJetPack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883708` | — | — | INDIRECTION | No | Yes |
| `0x8fdbc8` | — | — | DATA | No | Yes |
| `0x74ae44` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
