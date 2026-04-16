# Function: `RotCamIfInFrontCar`

> **Qualified Name:** `CCam::RotCamIfInFrontCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b42f8` |
| **Signature** | `bool RotCamIfInFrontCar(CCam * this, CVector * TargetCoors, float TargetOrientation)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 328 |
| **Body Range** | `0x5b42f8` .. `0x5b4817` |

## Function Metadata

**Comment:**

Camera.cpp:8591
DWARF DIE: 97f271
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RotCamIfInFrontCar(CCam * this, CVector * TargetCoors, float TargetOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b42f8
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool RotCamIfInFrontCar(CCam * this, CVector * TargetCoors, float TargetOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetLookLeft @ 0x3289b0 | CPad
 * CALLEE: GetLookRight @ 0x324fc0 | CPad
 * CALLEE: GetLookBehindForCar @ 0x31b390 | CPad
 * CALLEE: GetLookBehindForPed @ 0x31fa80 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8591
   DWARF DIE: 97f271
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RotCamIfInFrontCar(CCam * this, CVector * TargetCoors, float
   TargetOrientation) */

bool __thiscall CCam::RotCamIfInFrontCar(CCam *this,CVector *TargetCoors,float TargetOrientation)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  CPad *pCVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  CEntity *this_00;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 __x;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: float BetaSpeedStep@[???]
                       Unresolved local var: float BetaTopSpeed@[???]
                       Unresolved local var: float ForwardResult@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float DeltaBeta@[???]
                       Unresolved local var: float DistMagnitude@[???]
                       Unresolved local var: float AcceptableRange@[???]
                       Unresolved local var: Bool GoingForward@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: bool GotToRotateAndIsSafe@[???]
                       Unresolved local var: CVector VecDistance@[???]
                       Unresolved local var: CVector FrontVect@[???]
                       Unresolved local var: bool bLookLeft@[???]
                       Unresolved local var: bool bLookRight@[???] */
  this_00 = this->CamTargetEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)this_00->m_info & 7) != 2) {
    return false;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar7 = (this_00->super_CPlaceable).m_pMat;
  if (pCVar7 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
    pCVar7 = (this_00->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  __x = this_00[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
  uVar11 = this_00[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
  fVar15 = this_00[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
  fVar13 = pCVar7->xy;
  uVar8 = pCVar7->yy;
  uVar10 = pCVar7->zy;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector HeliDir@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (0.0036 < (float)__x * (float)__x + fVar15 * fVar15 + 0.0) {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar9 = atan2f(-fVar15,(float)__x);
    TargetOrientation = fVar9 + -1.5707964;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar14 = (this->Source).super_RwV3d.x;
  fVar17 = (this->Source).super_RwV3d.y;
  fVar16 = (TargetCoors->super_RwV3d).x;
  fVar18 = (TargetCoors->super_RwV3d).y;
  for (fVar9 = TargetOrientation - this->Beta; 3.1415927 < fVar9; fVar9 = fVar9 + -6.2831855) {
  }
  for (; fVar9 < -3.1415927; fVar9 = fVar9 + 6.2831855) {
  }
                    /* Begin: inline float Abs(float f) */
  if (((0.1 < (float)uVar8 * (float)__x + fVar15 * fVar13 + (float)uVar10 * (float)uVar11) &&
      (0.34906578 < ABS(fVar9))) && (TheCamera.m_uiTransitionState == '\0')) {
    this->m_bFixingBeta = true;
  }
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
  pCVar4 = currentPad;
  if (currentPad == (CPad *)0x0) {
    pCVar4 = CPad::GetPad(0);
  }
  bVar1 = CPad::GetLookLeft(pCVar4,true);
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
  pCVar4 = currentPad;
  if (currentPad == (CPad *)0x0) {
    pCVar4 = CPad::GetPad(0);
  }
  bVar2 = CPad::GetLookRight(pCVar4,true);
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
  pCVar4 = currentPad;
  if (currentPad == (CPad *)0x0) {
    pCVar4 = CPad::GetPad(0);
  }
  bVar3 = CPad::GetLookBehindForCar(pCVar4);
  if (!bVar3) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
    pCVar4 = currentPad;
    if (currentPad == (CPad *)0x0) {
      pCVar4 = CPad::GetPad(0);
    }
    bVar3 = CPad::GetLookBehindForPed(pCVar4);
    if ((!bVar2 && (!bVar1 && !bVar3)) && (this->DirectionWasLooking != 3)) {
                    /* Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
      TheCamera.m_bCamDirectlyBehind = true;
    }
  }
  if (TheCamera.m_bUseTransitionBeta == false && this->m_bFixingBeta == false) {
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
    if ((pCVar5 == (CPlayerPed *)0x0) ||
       (pCVar6 = FindPlayerVehicle(-1,false), pCVar6 == (CVehicle *)0x0)) {
LAB_005b453c:
      if (TheCamera.m_bCamDirectlyInFront == false && TheCamera.m_bCamDirectlyBehind == false) {
        return false;
      }
    }
    else if (1 < pCVar6->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar4 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar4 = CPad::GetPad(0);
      }
      bVar1 = CPad::IsFlyingRCVehicle(pCVar4);
      if (!bVar1) goto LAB_005b453c;
    }
  }
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
  pCVar5 = FindPlayerPed(-1);
                    /* Begin: lexical_block_12_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  if ((pCVar5 == (CPlayerPed *)0x0) ||
     (pCVar6 = FindPlayerVehicle(-1,false), pCVar6 == (CVehicle *)0x0)) goto LAB_005b45a4;
  if (pCVar6->m_vehicleType - 3U < 2) {
LAB_005b45c0:
    bVar1 = TheCamera.Cams + TheCamera.ActiveCam == this;
  }
  else {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
    if (currentPad == (CPad *)0x0) {
      pCVar4 = CPad::GetPad(0);
      bVar1 = CPad::IsFlyingRCVehicle(pCVar4);
      if (!bVar1) goto LAB_005b45a4;
      goto LAB_005b45c0;
    }
    bVar1 = CPad::IsFlyingRCVehicle(currentPad);
    if (bVar1) goto LAB_005b45c0;
LAB_005b45a4:
    bVar1 = false;
    if ((TheCamera.m_bUseTransitionBeta != false || TheCamera.m_bCamDirectlyInFront != false) ||
        TheCamera.m_bCamDirectlyBehind != false) goto LAB_005b45c0;
  }
  fVar13 = CTimer::ms_fTimeStep;
  if ((!bVar1) && (this->m_bFixingBeta == false)) {
    TheCamera.m_bCamDirectlyBehind = false;
    TheCamera.m_bCamDirectlyInFront = false;
    return true;
  }
                    /* Begin: inline void WellBufferMe(float TheTarget, float * TheValueToChange,
                       float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)
                       Unresolved local var: float DeltaChange@[???]
                       Unresolved local var: float ReqSpeed@[???] */
  for (fVar15 = TargetOrientation - this->Beta; 3.1415927 <= fVar15; fVar15 = fVar15 + -6.2831855) {
  }
  for (; fVar15 < -3.1415927; fVar15 = fVar15 + 6.2831855) {
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar15 = fVar15 * 0.1;
  fVar17 = fVar17 - fVar18;
  fVar12 = fVar15 - this->BetaSpeed;
                    /* Begin: inline float Abs(float f) */
  fVar18 = ABS(fVar12) * 0.003;
  fVar9 = CTimer::ms_fTimeStep * fVar18;
  if (fVar12 <= 0.0) {
    fVar9 = -(CTimer::ms_fTimeStep * fVar18);
  }
  fVar9 = this->BetaSpeed + fVar9;
  this->BetaSpeed = fVar9;
  if (((fVar15 < 0.0) && (fVar9 < fVar15)) || ((0.0 < fVar15 && (fVar15 < fVar9)))) {
    this->BetaSpeed = fVar15;
    fVar9 = fVar15;
  }
  fVar14 = fVar14 - fVar16;
  fVar13 = (float)NEON_fminnm(fVar13,0x41200000);
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
  this->Beta = this->Beta + fVar13 * fVar9;
  pCVar5 = FindPlayerPed(-1);
                    /* Begin: lexical_block_14_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  if ((pCVar5 == (CPlayerPed *)0x0) ||
     (pCVar6 = FindPlayerVehicle(-1,false), pCVar6 == (CVehicle *)0x0)) {
LAB_005b46e8:
    if (TheCamera.m_bCamDirectlyBehind == false) goto LAB_005b470c;
  }
  else if (1 < pCVar6->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
    pCVar4 = currentPad;
    if (currentPad == (CPad *)0x0) {
      pCVar4 = CPad::GetPad(0);
    }
    bVar1 = CPad::IsFlyingRCVehicle(pCVar4);
    if (!bVar1) goto LAB_005b46e8;
  }
  if (TheCamera.Cams + TheCamera.ActiveCam == this) {
    this->Beta = TargetOrientation;
  }
LAB_005b470c:
  if ((TheCamera.m_bCamDirectlyInFront != false) && (TheCamera.Cams + TheCamera.ActiveCam == this))
  {
    this->Beta = TargetOrientation + 3.1415927;
  }
  fVar13 = SQRT(fVar17 * fVar17 + fVar14 * fVar14);
  if ((TheCamera.m_bUseTransitionBeta != false) && (TheCamera.Cams + TheCamera.ActiveCam == this)) {
    this->Beta = this->m_fTransitionBeta;
  }
  fVar15 = this->Beta;
                    /* Begin: inline float Cos(float f) */
  fVar9 = cosf(fVar15);
                    /* Begin: inline float Sin(float f) */
  fVar17 = sinf(fVar15);
  (this->Source).super_RwV3d.x = (TargetCoors->super_RwV3d).x + fVar9 * fVar13;
  (this->Source).super_RwV3d.y = (TargetCoors->super_RwV3d).y + fVar17 * fVar13;
  for (fVar15 = TargetOrientation - fVar15; 3.1415927 < fVar15; fVar15 = fVar15 + -6.2831855) {
  }
  for (; fVar15 < -3.1415927; fVar15 = fVar15 + 6.2831855) {
  }
  if (ABS(fVar15) < 0.034906585) {
    this->m_bFixingBeta = false;
  }
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4324` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b4324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b4330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5b4330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b4334` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000063f, 1), (const, 0x7, 1)` | Bitwise AND |
| 5 | `0x5b4334` | **CAST** | `(unique, 0x1000063f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x5b4338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5b433c` | **CBRANCH** | `` | `(ram, 0x5b4590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b4340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5b4340` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b4340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b4344` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x5b4344` | **CBRANCH** | `` | `(ram, 0x5b4360, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5b434c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000640, 8)` | Direct function call |
| 14 | `0x5b434c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5b434c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5b434c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b434c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b434c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b434c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b434c` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b4350` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5b4350` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b4350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b4354` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b4354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b4358` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x5b4358` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b4358` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b4358` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5b4358` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b4358` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b4358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b435c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5b435c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b435c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b4360` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5b4360` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5b4360` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5b4360` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5b4360` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5b4360` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5b4360` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5b4360` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5b4360` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b4360` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100005d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b4360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 54 | `0x5b4360` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 55 | `0x5b4364` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 56 | `0x5b4364` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5b4364` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b4364` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b4364` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b4364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b4364` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b4368` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5b4368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b436c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b436c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b436c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 67 | `0x5b436c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 68 | `0x5b4378` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000648, 4), (unique, 0x1000064c, 4)` | Floating-point multiplication |
| 69 | `0x5b4378` | **CAST** | `(unique, 0x10000648, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 70 | `0x5b4378` | **CAST** | `(unique, 0x1000064c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 71 | `0x5b437c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 72 | `0x5b437c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x5b4384` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 74 | `0x5b438c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000650, 4), (unique, 0x10000654, 4)` | Floating-point multiplication |
| 75 | `0x5b438c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10000658, 4), (unique, 0x1000065c, 4)` | Floating-point multiplication |
| 76 | `0x5b438c` | **CAST** | `(unique, 0x10000650, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 77 | `0x5b438c` | **CAST** | `(unique, 0x10000654, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 78 | `0x5b438c` | **CAST** | `(unique, 0x10000658, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 79 | `0x5b438c` | **CAST** | `(unique, 0x1000065c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 80 | `0x5b4390` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3b6bedfa, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 81 | `0x5b4390` | **CBRANCH** | `` | `(ram, 0x5b43b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5b4394` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 83 | `0x5b439c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x10000660, 4)` | Direct function call |
| 84 | `0x5b439c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5b439c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5b439c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b439c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5b439c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b439c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b439c` | **CAST** | `(unique, 0x10000660, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 91 | `0x5b43ac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 92 | `0x5b43b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x5b43b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5b43b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5b43b0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5b43b0` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5b43b0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5b43b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5b43b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5b43b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b43bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 102 | `0x5b43bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x5b43c0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 104 | `0x5b43c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b43c0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5b43c0` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5b43c4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5b43c4` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b43c4` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5b43c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b43c8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 112 | `0x5b43c8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x5b43c8` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b43c8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5b43c8` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b43c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b43cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 118 | `0x5b43d8` | **FLOAT_LESS** | `(unique, 0x10000498, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000494, 4)` | Floating-point less-than |
| 119 | `0x5b43d8` | **CBRANCH** | `` | `(ram, 0x5b43f0, 1), (unique, 0x10000498, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5b43d8` | **MULTIEQUAL** | `(unique, 0x10000494, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5b43e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000494, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 122 | `0x5b43f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 123 | `0x5b43fc` | **FLOAT_LESS** | `(unique, 0x1000049d, 1)` | `(unique, 0x10000499, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 124 | `0x5b4400` | **CBRANCH** | `` | `(ram, 0x5b4418, 1), (unique, 0x1000049d, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5b4400` | **MULTIEQUAL** | `(unique, 0x10000499, 4)` | `(unique, 0x10000494, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5b440c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000499, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 127 | `0x5b442c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 128 | `0x5b442c` | **CBRANCH** | `` | `(ram, 0x5b4454, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5b4438` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10000499, 4)` | Floating-point absolute value |
| 130 | `0x5b4440` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eb2b8c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 131 | `0x5b4440` | **CBRANCH** | `` | `(ram, 0x5b4454, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5b4448` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba92e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x5b4448` | **CBRANCH** | `` | `(ram, 0x5b4454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5b4450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 135 | `0x5b4450` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5b4450` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b4450` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b4450` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b4450` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b4450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b4450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b4454` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5b4454` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5b4454` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5b4454` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5b4454` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5b4454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5b4460` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x5b4460` | **CBRANCH** | `` | `(ram, 0x5b4468, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5b4460` | **COPY** | `(unique, 0x10000613, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 151 | `0x5b4464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 152 | `0x5b4464` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b4464` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b4464` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5b4464` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b4464` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5b4464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b4468` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000613, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5b4468` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5b4468` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5b4468` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5b4468` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5b4468` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5b4468` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5b446c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 166 | `0x5b446c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5b446c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5b446c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5b446c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5b446c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5b446c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5b4478` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 173 | `0x5b4478` | **CBRANCH** | `` | `(ram, 0x5b4488, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5b4478` | **COPY** | `(unique, 0x10000623, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 175 | `0x5b4480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 176 | `0x5b4480` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b4480` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b4480` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b4480` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b4480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b4480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b4488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000623, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5b4488` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5b4488` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5b4488` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5b4488` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5b4488` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5b4488` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5b4490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 190 | `0x5b4490` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b4490` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b4490` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b4490` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b4490` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5b4490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b449c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x5b449c` | **CBRANCH** | `` | `(ram, 0x5b44ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5b449c` | **COPY** | `(unique, 0x1000061b, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 199 | `0x5b44a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 200 | `0x5b44a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5b44a4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5b44a4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5b44a4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5b44a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b44a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b44ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000061b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5b44ac` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5b44ac` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5b44ac` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5b44ac` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5b44ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5b44ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5b44b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b390, 8), (register, 0x4040, 8)` | Direct function call |
| 214 | `0x5b44b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b44b0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b44b0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b44b0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b44b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b44b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5b44b4` | **CBRANCH** | `` | `(ram, 0x5b44e8, 1), (unique, 0x100001e5, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5b44b4` | **BOOL_NEGATE** | `(unique, 0x100001e5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 222 | `0x5b44bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x5b44bc` | **CBRANCH** | `` | `(ram, 0x5b44c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5b44bc` | **COPY** | `(unique, 0x1000060b, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 225 | `0x5b44c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 226 | `0x5b44c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b44c0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b44c0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b44c0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b44c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5b44c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5b44c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fa80, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x5b44c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000060b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5b44c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5b44c4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5b44c4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b44c4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5b44c4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b44c4` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5b44c4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5b44c4` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5b44c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5b44c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5b44c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5b44c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5b44d0` | **CBRANCH** | `` | `(ram, 0x5b44e8, 1), (unique, 0x100001e7, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5b44d0` | **BOOL_AND** | `(unique, 0x100001e7, 1)` | `(unique, 0x100001e8, 1), (unique, 0x100001e9, 1)` | Boolean AND |
| 248 | `0x5b44d0` | **BOOL_NEGATE** | `(unique, 0x100001e8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 249 | `0x5b44d0` | **BOOL_AND** | `(unique, 0x100001e9, 1)` | `(unique, 0x100001ea, 1), (unique, 0x100001eb, 1)` | Boolean AND |
| 250 | `0x5b44d0` | **BOOL_NEGATE** | `(unique, 0x100001ea, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 251 | `0x5b44d0` | **BOOL_NEGATE** | `(unique, 0x100001eb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 252 | `0x5b44d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x5b44d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5b44d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 255 | `0x5b44dc` | **CBRANCH** | `` | `(ram, 0x5b44e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5b44e4` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x5b44e4` | **PIECE** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f2, 1)` | Concatenate two values into a larger one |
| 258 | `0x5b44e4` | **COPY** | `(ram, 0xcba8f2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 259 | `0x5b44e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x5b44e8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5b44e8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5b44e8` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5b44e8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5b44e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5b44e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5b44e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5b44f8` | **CBRANCH** | `` | `(ram, 0x5b4550, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5b44f8` | **INT_EQUAL** | `(unique, 0x100001c2, 1)` | `(ram, 0xcba90d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 269 | `0x5b44f8` | **INT_EQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 270 | `0x5b44f8` | **BOOL_AND** | `(unique, 0x100001ed, 1)` | `(unique, 0x100001c2, 1), (unique, 0x100001c3, 1)` | Boolean AND |
| 271 | `0x5b4500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 272 | `0x5b4500` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5b4500` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5b4500` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b4500` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5b4500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5b4500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5b4504` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x5b4504` | **CBRANCH** | `` | `(ram, 0x5b453c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5b4510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 281 | `0x5b4510` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5b4510` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5b4510` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5b4510` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5b4510` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5b4510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5b4514` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 288 | `0x5b4514` | **CBRANCH** | `` | `(ram, 0x5b453c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5b4518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x5b4518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5b451c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 292 | `0x5b4520` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 293 | `0x5b4524` | **CBRANCH** | `` | `(ram, 0x5b4550, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 294 | `0x5b452c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 295 | `0x5b452c` | **CBRANCH** | `` | `(ram, 0x5b4534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5b452c` | **COPY** | `(unique, 0x10000603, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 297 | `0x5b4530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 298 | `0x5b4530` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5b4530` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5b4530` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5b4530` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5b4530` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5b4530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5b4534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x5b4534` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000603, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5b4534` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5b4534` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5b4534` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5b4534` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5b4534` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5b4534` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5b4534` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5b4534` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5b4534` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5b4534` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5b4534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5b4534` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5b4538` | **CBRANCH** | `` | `(ram, 0x5b4550, 1), (unique, 0x100001f2, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5b4538` | **BOOL_NEGATE** | `(unique, 0x100001f2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 320 | `0x5b453c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5b453c` | **SUBPIECE** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x5b453c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5b453c` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5b453c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5b453c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5b453c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5b4540` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x5b454c` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001c5, 1)` | Boolean AND |
| 329 | `0x5b454c` | **CBRANCH** | `` | `(ram, 0x5b4590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5b454c` | **INT_EQUAL** | `(unique, 0x100001c4, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 331 | `0x5b454c` | **INT_EQUAL** | `(unique, 0x100001c5, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 332 | `0x5b4550` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5b4550` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5b4550` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5b4550` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5b4550` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5b4550` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5b4554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 339 | `0x5b4554` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5b4554` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5b4554` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5b4554` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5b4554` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5b4554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5b4558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 346 | `0x5b4558` | **CBRANCH** | `` | `(ram, 0x5b45a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x5b4564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 348 | `0x5b4564` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5b4564` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5b4564` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5b4564` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5b4564` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5b4564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5b4568` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 355 | `0x5b4568` | **CBRANCH** | `` | `(ram, 0x5b45a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 356 | `0x5b456c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x5b456c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5b4570` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 359 | `0x5b4574` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 360 | `0x5b4578` | **CBRANCH** | `` | `(ram, 0x5b45c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 361 | `0x5b4580` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 362 | `0x5b4580` | **CBRANCH** | `` | `(ram, 0x5b4598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5b4584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (ram, 0xcba8c8, 8)` | Direct function call |
| 364 | `0x5b4584` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b4584` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5b4584` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5b4584` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5b4584` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5b4584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5b4588` | **CBRANCH** | `` | `(ram, 0x5b45a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5b4598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 372 | `0x5b4598` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5b4598` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5b4598` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5b4598` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5b4598` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b4598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b459c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 379 | `0x5b459c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5b459c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5b459c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5b459c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5b459c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b459c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5b45a0` | **CBRANCH** | `` | `(ram, 0x5b45c0, 1), (unique, 0x100001f4, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5b45a0` | **BOOL_NEGATE** | `(unique, 0x100001f4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 387 | `0x5b45a4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5b45a4` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x5b45a4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5b45a4` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5b45a4` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5b45a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5b45a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5b45ac` | **SUBPIECE** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x5b45bc` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(unique, 0x1000022f, 1), (unique, 0x10000230, 1)` | Boolean OR |
| 396 | `0x5b45bc` | **CBRANCH** | `` | `(ram, 0x5b45d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5b45bc` | **BOOL_OR** | `(unique, 0x1000022f, 1)` | `(unique, 0x10000232, 1), (unique, 0x10000233, 1)` | Boolean OR |
| 398 | `0x5b45bc` | **INT_NOTEQUAL** | `(unique, 0x10000230, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 399 | `0x5b45bc` | **COPY** | `(unique, 0x1000022e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x5b45bc` | **INT_NOTEQUAL** | `(unique, 0x10000232, 1)` | `(ram, 0xcba90d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 401 | `0x5b45bc` | **INT_NOTEQUAL** | `(unique, 0x10000233, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x5b45c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 403 | `0x5b45c0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5b45c0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5b45c0` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5b45c0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5b45c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5b45c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5b45cc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5b45cc` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000234, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5b45cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000043c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5b45d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 413 | `0x5b45d8` | **CBRANCH** | `` | `(ram, 0x5b45e4, 1), (unique, 0x100005a4, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5b45d8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5b45d8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5b45d8` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5b45d8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5b45d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5b45d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5b45d8` | **MULTIEQUAL** | `(unique, 0x1000022d, 1)` | `(register, 0x108, 1), (unique, 0x1000022e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5b45d8` | **BOOL_NEGATE** | `(unique, 0x100005a4, 1)` | `(unique, 0x1000022d, 1)` | Boolean NOT (logical negation) |
| 422 | `0x5b45d8` | **COPY** | `(unique, 0x100005f7, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 423 | `0x5b45dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 424 | `0x5b45dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5b45e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x5b45e0` | **CBRANCH** | `` | `(ram, 0x5b47e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5b45e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x5b45e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5b45e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 430 | `0x5b45ec` | **FLOAT_LESSEQUAL** | `(unique, 0x100004a2, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000049e, 4)` | Floating-point less-than-or-equal |
| 431 | `0x5b45f0` | **CBRANCH** | `` | `(ram, 0x5b4608, 1), (unique, 0x100004a2, 1)` | Conditional branch based on boolean condition |
| 432 | `0x5b45f0` | **MULTIEQUAL** | `(unique, 0x1000049e, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5b45fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000049e, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 434 | `0x5b4608` | **FLOAT_LESS** | `(unique, 0x100004a7, 1)` | `(unique, 0x100004a3, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 435 | `0x5b460c` | **CBRANCH** | `` | `(ram, 0x5b4624, 1), (unique, 0x100004a7, 1)` | Conditional branch based on boolean condition |
| 436 | `0x5b460c` | **MULTIEQUAL** | `(unique, 0x100004a3, 4)` | `(register, 0x5020, 4), (unique, 0x1000049e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5b4618` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004a3, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 438 | `0x5b4630` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x5b4630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5b4638` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100004a3, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 441 | `0x5b463c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 442 | `0x5b4640` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 443 | `0x5b4648` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 444 | `0x5b464c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| 445 | `0x5b4654` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 446 | `0x5b4658` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 447 | `0x5b4658` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 448 | `0x5b465c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 449 | `0x5b465c` | **CBRANCH** | `` | `(ram, 0x5b4660, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 450 | `0x5b465c` | **COPY** | `(unique, 0x1000062b, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 451 | `0x5b465c` | **COPY** | `(unique, 0x1000062f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 452 | `0x5b4660` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 453 | `0x5b4660` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000062b, 4), (unique, 0x1000062f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5b4664` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 455 | `0x5b4668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 456 | `0x5b4668` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5b4668` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5b4668` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5b4668` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5b4668` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5b4668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5b4668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5b466c` | **CBRANCH** | `` | `(ram, 0x5b4678, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 464 | `0x5b4670` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 465 | `0x5b4674` | **CBRANCH** | `` | `(ram, 0x5b4688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5b467c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 467 | `0x5b467c` | **CBRANCH** | `` | `(ram, 0x5b4690, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 468 | `0x5b467c` | **COPY** | `(unique, 0x10000633, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 469 | `0x5b4684` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 470 | `0x5b4684` | **CBRANCH** | `` | `(ram, 0x5b4690, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x5b4684` | **COPY** | `(unique, 0x10000637, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 472 | `0x5b468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 473 | `0x5b468c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5b468c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5b468c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5b468c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5b468c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5b468c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5b468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5b468c` | **COPY** | `(unique, 0x1000063b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 481 | `0x5b4690` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 482 | `0x5b4690` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000633, 4), (unique, 0x10000637, 4), (unique, 0x1000063b...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5b4690` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5b4690` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5b4690` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5b4690` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5b4690` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5b4690` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5b4694` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 490 | `0x5b469c` | **CALLOTHER** | `(unique, 0x10000664, 4)` | `(const, 0xa9, 4), (unique, 0x100005f7, 4), (const, 0x41200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 491 | `0x5b469c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| 492 | `0x5b46a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 493 | `0x5b46a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 494 | `0x5b46a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 495 | `0x5b46a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5b46a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5b46a8` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5b46a8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5b46a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5b46a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5b46a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5b46ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 503 | `0x5b46ac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5b46ac` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5b46ac` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5b46ac` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5b46ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5b46ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5b46b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 510 | `0x5b46b0` | **CBRANCH** | `` | `(ram, 0x5b46e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5b46bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 512 | `0x5b46bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5b46bc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5b46bc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5b46bc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5b46bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5b46bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5b46c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 519 | `0x5b46c0` | **CBRANCH** | `` | `(ram, 0x5b46e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 520 | `0x5b46c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x5b46c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5b46c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 523 | `0x5b46cc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 524 | `0x5b46d0` | **CBRANCH** | `` | `(ram, 0x5b46f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 525 | `0x5b46d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 526 | `0x5b46d8` | **CBRANCH** | `` | `(ram, 0x5b46e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 527 | `0x5b46d8` | **COPY** | `(unique, 0x100005fb, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 528 | `0x5b46dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 529 | `0x5b46dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b46dc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5b46dc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5b46dc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5b46dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5b46dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5b46e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 536 | `0x5b46e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100005fb, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5b46e0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5b46e0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5b46e0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5b46e0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5b46e0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5b46e0` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5b46e0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5b46e0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5b46e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5b46e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5b46e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5b46e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5b46e4` | **CBRANCH** | `` | `(ram, 0x5b46f0, 1), (unique, 0x10000214, 1)` | Conditional branch based on boolean condition |
| 550 | `0x5b46e4` | **BOOL_NEGATE** | `(unique, 0x10000214, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 551 | `0x5b46e8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5b46e8` | **SUBPIECE** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x5b46e8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5b46e8` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5b46e8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5b46e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5b46e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5b46ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 559 | `0x5b46ec` | **CBRANCH** | `` | `(ram, 0x5b470c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 560 | `0x5b46f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x5b46f0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5b46f0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5b46f0` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5b46f0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5b46f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5b46f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5b46fc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5b46fc` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000244, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5b46fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x5b4700` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 571 | `0x5b4704` | **CBRANCH** | `` | `(ram, 0x5b470c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 572 | `0x5b4708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 573 | `0x5b4708` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5b4708` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5b4708` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5b4708` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5b4708` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5b4708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5b4708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5b470c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5b470c` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 582 | `0x5b470c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5b470c` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5b470c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5b470c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5b470c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5b4710` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 588 | `0x5b4710` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 589 | `0x5b4714` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 590 | `0x5b4714` | **CBRANCH** | `` | `(ram, 0x5b4738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5b4718` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x5b4724` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5b4724` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000254, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5b4724` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000046c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x5b4728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 596 | `0x5b472c` | **CBRANCH** | `` | `(ram, 0x5b4738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x5b4730` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 598 | `0x5b4734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 599 | `0x5b4734` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5b4734` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5b4734` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5b4734` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5b4734` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5b4734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5b4734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5b4738` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5b4738` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5b4738` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5b4738` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5b4738` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5b4738` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5b473c` | **FLOAT_SQRT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 613 | `0x5b4740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba90d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 614 | `0x5b4740` | **CBRANCH** | `` | `(ram, 0x5b4764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 615 | `0x5b4744` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 616 | `0x5b4750` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5b4750` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000264, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5b4750` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x5b4754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 620 | `0x5b4758` | **CBRANCH** | `` | `(ram, 0x5b4764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x5b475c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x5b475c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5b4760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 624 | `0x5b4760` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5b4760` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5b4760` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5b4760` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5b4760` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5b4760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5b4760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5b4764` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x5b4764` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5b4764` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5b4764` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5b4764` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5b4764` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5b4764` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5b4764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5b476c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 640 | `0x5b476c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5b476c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5b476c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5b476c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5b476c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5b476c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5b4778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 647 | `0x5b4778` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5b4778` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5b4778` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5b4778` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5b4778` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5b4778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5b477c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 654 | `0x5b477c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5b477c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5b4780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 657 | `0x5b4780` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 658 | `0x5b4784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (register, 0x5020, 4)` | Store value to memory address |
| 659 | `0x5b4784` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5b4784` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5b4784` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5b4784` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5b4784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5b4784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5b4784` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5b4784` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5b4788` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x5b4788` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5b4788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5b478c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 671 | `0x5b4794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 672 | `0x5b4794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 673 | `0x5b4798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 674 | `0x5b4798` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5b4798` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5b4798` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5b4798` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5b4798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5b4798` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5b4798` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5b4798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000552, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5b479c` | **FLOAT_LESS** | `(unique, 0x100004ac, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100004a8, 4)` | Floating-point less-than |
| 683 | `0x5b479c` | **CBRANCH** | `` | `(ram, 0x5b47b4, 1), (unique, 0x100004ac, 1)` | Conditional branch based on boolean condition |
| 684 | `0x5b479c` | **MULTIEQUAL** | `(unique, 0x100004a8, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5b47a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004a8, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 686 | `0x5b47b4` | **FLOAT_LESS** | `(unique, 0x100004b1, 1)` | `(unique, 0x100004ad, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 687 | `0x5b47b8` | **CBRANCH** | `` | `(ram, 0x5b47d0, 1), (unique, 0x100004b1, 1)` | Conditional branch based on boolean condition |
| 688 | `0x5b47b8` | **MULTIEQUAL** | `(unique, 0x100004ad, 4)` | `(register, 0x5020, 4), (unique, 0x100004a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5b47c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004ad, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 690 | `0x5b47d8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x100004ad, 4)` | Floating-point absolute value |
| 691 | `0x5b47dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d0efa35, 4)` | Floating-point less-than |
| 692 | `0x5b47e0` | **CBRANCH** | `` | `(ram, 0x5b47e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 693 | `0x5b47e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 694 | `0x5b47e4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5b47e4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5b47e4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5b47e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5b47e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5b47e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5b47e8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5b47e8` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5b47e8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5b47e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5b47e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5b47f0` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 706 | `0x5b47f0` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 707 | `0x5b47f0` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 708 | `0x5b47f0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 709 | `0x5b47f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 710 | `0x5b47f0` | **PIECE** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f2, 1)` | Concatenate two values into a larger one |
| 711 | `0x5b47f0` | **COPY** | `(ram, 0xcba8f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 712 | `0x5b47f0` | **COPY** | `(ram, 0xcba8f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 713 | `0x5b4814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 714 | `0x5b4814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 715 | `0x5b4814` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 716 | `0x5b4814` | **COPY** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2)` | Direct copy/assignment of a value |
| 717 | `0x5b4814` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 718 | `0x5b4814` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 719 | `0x5b4814` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 720 | `0x5b4814` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 721 | `0x5b4814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 722 | `0x5b4814` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 723 | `0x5b4814` | **COPY** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2)` | Direct copy/assignment of a value |
| 724 | `0x5b4814` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 725 | `0x5b4814` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 726 | `0x5b4814` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 727 | `0x5b4814` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 728 | `0x5b4814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 729 | `0x5b4814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 730 | `0x5b4814` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 731 | `0x5b4814` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 732 | `0x5b4814` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 733 | `0x5b4814` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 734 | `0x5b4814` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 735 | `0x5b4814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 736 | `0x5b4814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 737 | `0x5b4814` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 738 | `0x5b4814` | **COPY** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2)` | Direct copy/assignment of a value |
| 739 | `0x5b4814` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 740 | `0x5b4814` | **COPY** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1)` | Direct copy/assignment of a value |
| 741 | `0x5b4814` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 742 | `0x5b4814` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 743 | `0x5b4814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 744 | `0x5b4814` | **COPY** | `(ram, 0xcba8f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 745 | `0x5b4814` | **COPY** | `(ram, 0xcba8f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (unique, 0x100005f7, 4) | ? | — | 872 | 7863 | 6991 |
| fVar13 | (register, 0x5020, 4) | ? | — | 873 | 7884 | 7011 |
| fVar13 | (register, 0x5120, 4) | ? | — | 104 | 197 | 93 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 991 | 1079 | 88 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 725 | 772 | 47 |
| uVar11 | (register, 0x5024, 4) | ? | — | 7851 | 7882 | 31 |
| __x | (register, 0x5020, 4) | ? | — | 7850 | 7883 | 33 |
| this | (register, 0x4000, 8) | ? | — | 592 | 7733 | 7141 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1045 | 1079 | 34 |
| fVar17 | (register, 0x5040, 4) | ? | — | 720 | 862 | 142 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 206 | 720 | 514 |
| fVar16 | (register, 0x5140, 4) | ? | — | 212 | 857 | 645 |
| fVar15 | (unique, 0x1000049e, 4) | ? | — | 640 | 7752 | 7112 |
| fVar15 | (unique, 0x100004a3, 4) | ? | — | 680 | 7752 | 7072 |
| fVar15 | (unique, 0x100004a8, 4) | ? | — | 1084 | 7756 | 6672 |
| fVar15 | (unique, 0x100004ad, 4) | ? | — | 1135 | 7756 | 6621 |
| fVar15 | (register, 0x5020, 4) | ? | — | 680 | 7752 | 7072 |
| fVar15 | (register, 0x5020, 4) | ? | — | 614 | 7750 | 7136 |
| fVar15 | (register, 0x5020, 4) | ? | — | 640 | 7750 | 7110 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1135 | 7756 | 6621 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1062 | 7754 | 6692 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1093 | 7754 | 6661 |
| fVar15 | (register, 0x5060, 4) | ? | — | 715 | 7874 | 7159 |
| fVar15 | (register, 0x5120, 4) | ? | — | 1028 | 1062 | 34 |
| fVar15 | (register, 0x5140, 4) | ? | — | 98 | 197 | 99 |
| fVar14 | (register, 0x5120, 4) | ? | — | 857 | 953 | 96 |
| fVar14 | (register, 0x5120, 4) | ? | — | 200 | 857 | 657 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 741 | 764 | 23 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 218 | 720 | 502 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 7702 | 7729 | 27 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | 6035 | 6035 | 0 |
| TargetOrientation | (register, 0x5100, 4) | ? | — | 223 | 6035 | 5812 |
| TargetOrientation | (register, 0x5100, 4) | ? | — | 179 | 6035 | 5856 |
| bVar3 | (register, 0x4000, 1) | ? | — | 427 | 7207 | 6780 |
| bVar3 | (register, 0x4000, 1) | ? | — | 440 | 7213 | 6773 |
| bVar2 | (register, 0x4000, 1) | ? | — | 414 | 7210 | 6796 |
| bVar1 | (unique, 0x1000022d, 1) | ? | — | 7666 | 7805 | 139 |
| bVar1 | (unique, 0x1000022e, 1) | ? | — | 7666 | 7667 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 592 | 7666 | 7074 |
| bVar1 | (register, 0x4000, 1) | ? | — | 400 | 7212 | 6812 |
| bVar1 | (register, 0x4000, 1) | ? | — | 516 | 7220 | 6704 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1282 | 7222 | 5940 |
| bVar1 | (register, 0x4000, 1) | ? | — | 568 | 573 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 913 | 7254 | 6341 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2580 | 7853 | 5273 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 73 | 2580 | 2507 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 91 | 2580 | 2489 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 489 | 7708 | 7219 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 543 | 7709 | 7166 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 886 | 7717 | 6831 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 482 | 483 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 536 | 537 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 879 | 880 | 1 |
| pCVar4 | (unique, 0x100005fb, 8) | ? | — | 2414 | 7864 | 5450 |
| pCVar4 | (unique, 0x10000603, 8) | ? | — | 2419 | 7865 | 5446 |
| pCVar4 | (unique, 0x1000060b, 8) | ? | — | 2427 | 7866 | 5439 |
| pCVar4 | (unique, 0x10000613, 8) | ? | — | 2431 | 7867 | 5436 |
| pCVar4 | (unique, 0x1000061b, 8) | ? | — | 2573 | 7868 | 5295 |
| pCVar4 | (unique, 0x10000623, 8) | ? | — | 2575 | 7869 | 5294 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 400 | 2431 | 2031 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 397 | 2431 | 2034 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 409 | 2575 | 2166 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 423 | 2573 | 2150 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 440 | 2427 | 1987 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 438 | 2427 | 1989 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 516 | 2419 | 1903 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 514 | 2419 | 1905 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1280 | 1282 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 913 | 2414 | 1501 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 911 | 2414 | 1503 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 414 | 2575 | 2161 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 427 | 2573 | 2146 |
| uVar10 | (register, 0x5004, 4) | ? | — | 7856 | 7881 | 25 |
| fVar9 | (unique, 0x10000494, 4) | ? | — | 246 | 7748 | 7502 |
| fVar9 | (unique, 0x10000499, 4) | ? | — | 309 | 7748 | 7439 |
| fVar9 | (unique, 0x1000062b, 4) | ? | — | 4088 | 7870 | 3782 |
| fVar9 | (unique, 0x1000062f, 4) | ? | — | 4088 | 7871 | 3783 |
| fVar9 | (unique, 0x10000633, 4) | ? | — | 6212 | 7872 | 1660 |
| fVar9 | (unique, 0x10000637, 4) | ? | — | 6212 | 7873 | 1661 |
| fVar9 | (unique, 0x1000063b, 4) | ? | — | 6212 | 7874 | 1662 |
| fVar9 | (register, 0x5000, 4) | ? | — | 167 | 179 | 12 |
| fVar9 | (register, 0x5000, 4) | ? | — | 223 | 7746 | 7523 |
| fVar9 | (register, 0x5000, 4) | ? | — | 255 | 7746 | 7491 |
| fVar9 | (register, 0x5000, 4) | ? | — | 309 | 7748 | 7439 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1037 | 1052 | 15 |
| fVar9 | (register, 0x5080, 4) | ? | — | 873 | 6212 | 5339 |
| fVar9 | (register, 0x5080, 4) | ? | — | 785 | 7873 | 7088 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 785 | 4088 | 3303 |
| uVar8 | (register, 0x5000, 4) | ? | — | 7855 | 7879 | 24 |
| this_00 | (register, 0x40a8, 8) | ? | — | 50 | 7876 | 7826 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TargetCoors | CVector * | 1 |
| TargetOrientation | float | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (unique, 0x1000049e, 4) | 0x5b45f0 | FLOAT_LESSEQUAL@0x5b45ec, FLOAT_ADD@0x5b45fc, MULTIEQUAL@0x5b460c |
| fVar15 | (unique, 0x100004a3, 4) | 0x5b460c | FLOAT_LESS@0x5b4608, FLOAT_ADD@0x5b4618, FLOAT_MULT@0x5b4638 |
| fVar15 | (unique, 0x100004a8, 4) | 0x5b479c | FLOAT_LESS@0x5b479c, FLOAT_ADD@0x5b47a8, MULTIEQUAL@0x5b47b8 |
| fVar15 | (unique, 0x100004ad, 4) | 0x5b47b8 | FLOAT_LESS@0x5b47b4, FLOAT_ADD@0x5b47c4, FLOAT_ABS@0x5b47d8 |
| TargetOrientation | (register, 0x5100, 4) | 0x5b43b0 | FLOAT_SUB@0x5b43cc, FLOAT_SUB@0x5b45e8, STORE@0x5b4708, FLOAT_ADD@0x5b4730, FLOAT_SUB@0... |
| bVar1 | (unique, 0x1000022d, 1) | 0x5b45d8 | BOOL_NEGATE@0x5b45d8 |
| pCVar7 | (register, 0x4040, 8) | 0x5b4360 | PTRSUB@0x5b4368, PTRSUB@0x5b436c, PTRSUB@0x5b436c |
| pCVar4 | (register, 0x4000, 8) | 0x5b4468 | CALL@0x5b446c |
| pCVar4 | (register, 0x4000, 8) | 0x5b44c4 | CALL@0x5b44c4 |
| pCVar4 | (register, 0x4000, 8) | 0x5b4534 | CALL@0x5b4534 |
| pCVar4 | (register, 0x4000, 8) | 0x5b46e0 | CALL@0x5b46e0 |
| pCVar4 | (register, 0x4040, 8) | 0x5b4488 | CALL@0x5b4490 |
| pCVar4 | (register, 0x4040, 8) | 0x5b44ac | CALL@0x5b44b0 |
| fVar9 | (unique, 0x10000494, 4) | 0x5b43d8 | FLOAT_LESS@0x5b43d8, FLOAT_ADD@0x5b43e4, MULTIEQUAL@0x5b4400 |
| fVar9 | (unique, 0x10000499, 4) | 0x5b4400 | FLOAT_LESS@0x5b43fc, FLOAT_ADD@0x5b440c, FLOAT_ABS@0x5b4438 |
| fVar9 | (register, 0x5080, 4) | 0x5b4690 | FLOAT_MULT@0x5b46a0 |
| fVar9 | (register, 0x50a0, 4) | 0x5b4660 | FLOAT_ADD@0x5b4660 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 256

## Decompiler AST

Nodes: 1576 | Edges: 1575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b42f8 | — |
| block_1 | BlockNode | B1 | 0x5b4590 | — |
| block_2 | BlockNode | B2 | 0x5b4340 | — |
| block_3 | BlockNode | B3 | 0x5b4348 | — |
| block_4 | BlockNode | B4 | 0x5b4360 | — |
| block_5 | BlockNode | B5 | 0x5b4394 | — |
| block_6 | BlockNode | B6 | 0x5b43b0 | — |
| block_7 | BlockNode | B7 | 0x5b43d8 | — |
| block_8 | BlockNode | B8 | 0x5b43e4 | — |
| block_9 | BlockNode | B9 | 0x5b43f0 | — |
| block_10 | BlockNode | B10 | 0x5b4400 | — |
| block_11 | BlockNode | B11 | 0x5b440c | — |
| block_12 | BlockNode | B12 | 0x5b4418 | — |
| block_13 | BlockNode | B13 | 0x5b4430 | — |
| block_14 | BlockNode | B14 | 0x5b4444 | — |
| block_15 | BlockNode | B15 | 0x5b444c | — |
| block_16 | BlockNode | B16 | 0x5b4454 | — |
| block_17 | BlockNode | B17 | 0x5b4464 | — |
| block_18 | BlockNode | B18 | 0x5b4468 | — |
| block_19 | BlockNode | B19 | 0x5b447c | — |
| block_20 | BlockNode | B20 | 0x5b4488 | — |
| block_21 | BlockNode | B21 | 0x5b44a0 | — |
| block_22 | BlockNode | B22 | 0x5b44ac | — |
| block_23 | BlockNode | B23 | 0x5b44b8 | — |
| block_24 | BlockNode | B24 | 0x5b44c0 | — |
| block_25 | BlockNode | B25 | 0x5b44c4 | — |
| block_26 | BlockNode | B26 | 0x5b44d4 | — |
| block_27 | BlockNode | B27 | 0x5b44e0 | — |
| block_28 | BlockNode | B28 | 0x5b44e8 | — |
| block_29 | BlockNode | B29 | 0x5b44fc | — |
| block_30 | BlockNode | B30 | 0x5b4508 | — |
| block_31 | BlockNode | B31 | 0x5b4518 | — |
| block_32 | BlockNode | B32 | 0x5b4528 | — |
| block_33 | BlockNode | B33 | 0x5b4530 | — |
| block_34 | BlockNode | B34 | 0x5b4534 | — |
| block_35 | BlockNode | B35 | 0x5b453c | — |
| block_36 | BlockNode | B36 | 0x5b4590 | — |
| block_37 | BlockNode | B37 | 0x5b4550 | — |
| block_38 | BlockNode | B38 | 0x5b455c | — |
| block_39 | BlockNode | B39 | 0x5b456c | — |
| block_40 | BlockNode | B40 | 0x5b457c | — |
| block_41 | BlockNode | B41 | 0x5b4598 | — |
| block_42 | BlockNode | B42 | 0x5b4584 | — |
| block_43 | BlockNode | B43 | 0x5b45a4 | — |
| block_44 | BlockNode | B44 | 0x5b45c0 | — |
| block_45 | BlockNode | B45 | 0x5b45d8 | — |
| block_46 | BlockNode | B46 | 0x5b45dc | — |
| block_47 | BlockNode | B47 | 0x5b47e8 | — |
| block_48 | BlockNode | B48 | 0x5b45e4 | — |
| block_49 | BlockNode | B49 | 0x5b45f0 | — |
| block_50 | BlockNode | B50 | 0x5b45fc | — |
| block_51 | BlockNode | B51 | 0x5b460c | — |
| block_52 | BlockNode | B52 | 0x5b4618 | — |
| block_53 | BlockNode | B53 | 0x5b4624 | — |
| block_54 | BlockNode | B54 | 0x5b465c | — |
| block_55 | BlockNode | B55 | 0x5b4660 | — |
| block_56 | BlockNode | B56 | 0x5b4670 | — |
| block_57 | BlockNode | B57 | 0x5b4678 | — |
| block_58 | BlockNode | B58 | 0x5b4680 | — |
| block_59 | BlockNode | B59 | 0x5b4688 | — |
| block_60 | BlockNode | B60 | 0x5b4690 | — |
| block_61 | BlockNode | B61 | 0x5b46b4 | — |
| block_62 | BlockNode | B62 | 0x5b46c4 | — |
| block_63 | BlockNode | B63 | 0x5b46d4 | — |
| block_64 | BlockNode | B64 | 0x5b46dc | — |
| block_65 | BlockNode | B65 | 0x5b46e0 | — |
| block_66 | BlockNode | B66 | 0x5b46e8 | — |
| block_67 | BlockNode | B67 | 0x5b46f0 | — |
| block_68 | BlockNode | B68 | 0x5b4708 | — |
| block_69 | BlockNode | B69 | 0x5b470c | — |
| block_70 | BlockNode | B70 | 0x5b4718 | — |
| block_71 | BlockNode | B71 | 0x5b4730 | — |
| block_72 | BlockNode | B72 | 0x5b4738 | — |
| block_73 | BlockNode | B73 | 0x5b4744 | — |
| block_74 | BlockNode | B74 | 0x5b475c | — |
| block_75 | BlockNode | B75 | 0x5b4764 | — |
| block_76 | BlockNode | B76 | 0x5b479c | — |
| block_77 | BlockNode | B77 | 0x5b47a8 | — |
| block_78 | BlockNode | B78 | 0x5b47b8 | — |
| block_79 | BlockNode | B79 | 0x5b47c4 | — |
| block_80 | BlockNode | B80 | 0x5b47d0 | — |
| block_81 | BlockNode | B81 | 0x5b47e4 | — |
| block_82 | BlockNode | B82 | 0x5b47e8 | — |
| stmt_0 | StmtNode | load | 0x5b4324 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b4324 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5b4330 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b4330 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b4334 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000063f, 1), (const, 0x7, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4334 | 5 |
| expr_11 | ExprNode | (unique, 0x1000063f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b4338 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5b433c | 7 |
| expr_15 | ExprNode | None (ram, 0x5b4590, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5b4340 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b4340 | 9 |
| expr_19 | ExprNode | (unique, 0x10000284, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b4340 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b4344 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5b4344 | 12 |
| expr_25 | ExprNode | None (ram, 0x5b4360, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5b434c | 13 |
| expr_27 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000640, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b434c | 14 |
| expr_29 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b434c | 15 |
| expr_31 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b434c | 16 |
| expr_33 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b434c | 17 |
| expr_35 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b434c | 18 |
| expr_37 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b434c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b434c | 20 |
| expr_41 | ExprNode | (unique, 0x10000640, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5b4350 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b4350 | 22 |
| expr_45 | ExprNode | (unique, 0x10000294, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b4350 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b4354 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b4354 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5b4358 | 26 |
| expr_53 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b4358 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b4358 | 28 |
| expr_57 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b4358 | 29 |
| expr_59 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b4358 | 30 |
| expr_61 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b4358 | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b4358 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5b435c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b435c | 34 |
| expr_69 | ExprNode | (unique, 0x100002b4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b435c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b4, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b4360 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b4360 | 37 |
| expr_75 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b4360 | 38 |
| expr_77 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b4360 | 39 |
| expr_79 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b4360 | 40 |
| expr_81 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b4360 | 41 |
| expr_83 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b4360 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b4360 | 43 |
| expr_87 | ExprNode | (unique, 0x100002c4, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b4360 | 44 |
| expr_89 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b4360 | 45 |
| expr_91 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b4360 | 46 |
| expr_93 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100005a7, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b4360 | 47 |
| expr_95 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100005af, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b4360 | 48 |
| expr_97 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100005b7, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b4360 | 49 |
| expr_99 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b4360 | 50 |
| expr_101 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100005c7, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b4360 | 51 |
| expr_103 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100005cf, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b4360 | 52 |
| expr_105 | ExprNode | (unique, 0x100005df, 8) (unique, 0x100005d7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5b4360 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005bf, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5b4360 | 54 |
| expr_109 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005df, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5b4364 | 55 |
| expr_111 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b4364 | 56 |
| expr_113 | ExprNode | (unique, 0x100002dc, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b4364 | 57 |
| expr_115 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b4364 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b4364 | 59 |
| expr_119 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b4364 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b4364 | 61 |
| expr_123 | ExprNode | (unique, 0x10000574, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5b4368 | 62 |
| expr_125 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b4368 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b436c | 64 |
| expr_129 | ExprNode | (unique, 0x100005e7, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b436c | 65 |
| expr_131 | ExprNode | (unique, 0x100005ef, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5b436c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005e7, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5b436c | 67 |
| expr_135 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100005ef, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b4378 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (unique, 0x10000648, 4), (unique, 0x1000064c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b4378 | 69 |
| expr_139 | ExprNode | (unique, 0x10000648, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b4378 | 70 |
| expr_141 | ExprNode | (unique, 0x1000064c, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b437c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b437c | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b4384 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b438c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x10000650, 4), (unique, 0x10000654, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b438c | 75 |
| expr_151 | ExprNode | (register, 0x5044, 4) (unique, 0x10000658, 4), (unique, 0x1000065c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b438c | 76 |
| expr_153 | ExprNode | (unique, 0x10000650, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b438c | 77 |
| expr_155 | ExprNode | (unique, 0x10000654, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b438c | 78 |
| expr_157 | ExprNode | (unique, 0x10000658, 4) (register, 0x5004, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b438c | 79 |
| expr_159 | ExprNode | (unique, 0x1000065c, 4) (register, 0x5024, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b4390 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (const, 0x3b6bedfa, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5b4390 | 81 |
| expr_163 | ExprNode | None (ram, 0x5b43b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b4394 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_166 | StmtNode | call | 0x5b439c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x5b439c | 84 |
| expr_169 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0xa7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b439c | 85 |
| expr_171 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b439c | 86 |
| expr_173 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0xa7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b439c | 87 |
| expr_175 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0xa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b439c | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b439c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b439c | 90 |
| expr_181 | ExprNode | (unique, 0x10000660, 4) (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b43ac | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_184 | StmtNode | load | 0x5b43b0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b43b0 | 93 |
| expr_187 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b43b0 | 94 |
| expr_189 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b43b0 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b43b0 | 96 |
| expr_193 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b43b0 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b43b0 | 98 |
| expr_197 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b43b0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b43b0 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b43bc | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b43bc | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | load | 0x5b43c0 | 103 |
| expr_207 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b43c0 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b43c0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000031c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b43c0 | 106 |
| expr_213 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5b43c4 | 107 |
| expr_215 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b43c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000324, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b43c4 | 109 |
| expr_219 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b43c4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fa, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5b43c8 | 111 |
| expr_223 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5b43c8 | 112 |
| expr_225 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b43c8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000334, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b43c8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b43c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b43c8 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000033c, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b43cc | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b43d8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000498, 1) (const, 0x40490fdb, 4), (unique, 0x10000494, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x5b43d8 | 119 |
| expr_239 | ExprNode | None (ram, 0x5b43f0, 1), (unique, 0x10000498, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b43d8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000494, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b43e4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x10000494, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b43f8 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b43fc | 123 |
| expr_247 | ExprNode | (unique, 0x1000049d, 1) (unique, 0x10000499, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5b4400 | 124 |
| expr_249 | ExprNode | None (ram, 0x5b4418, 1), (unique, 0x1000049d, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b4400 | 125 |
| expr_251 | ExprNode | (unique, 0x10000499, 4) (unique, 0x10000494, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b440c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x10000499, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b442c | 127 |
| expr_255 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5b442c | 128 |
| expr_257 | ExprNode | None (ram, 0x5b4454, 1), (unique, 0x2b00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b4438 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x10000499, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b4440 | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (const, 0x3eb2b8c0, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5b4440 | 131 |
| expr_263 | ExprNode | None (ram, 0x5b4454, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b4448 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba92e, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x5b4448 | 133 |
| expr_267 | ExprNode | None (ram, 0x5b4454, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | store | 0x5b4450 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b4450 | 135 |
| expr_271 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x184, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b4450 | 136 |
| expr_273 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x184, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b4450 | 137 |
| expr_275 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x184, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b4450 | 138 |
| expr_277 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x184, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b4450 | 139 |
| expr_279 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x184, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b4450 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x184, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b4450 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b4454 | 142 |
| expr_285 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)... | — | — |
| stmt_286 | StmtNode | assignment | 0x5b4454 | 143 |
| expr_287 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)... | — | — |
| stmt_288 | StmtNode | assignment | 0x5b4454 | 144 |
| expr_289 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)... | — | — |
| stmt_290 | StmtNode | assignment | 0x5b4454 | 145 |
| expr_291 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)... | — | — |
| stmt_292 | StmtNode | assignment | 0x5b4454 | 146 |
| expr_293 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_294 | StmtNode | assignment | 0x5b4454 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x5b4460 | 148 |
| expr_297 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5b4460 | 149 |
| expr_299 | ExprNode | None (ram, 0x5b4468, 1), (unique, 0x31400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b4460 | 150 |
| expr_301 | ExprNode | (unique, 0x10000613, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x5b4464 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b4464 | 152 |
| expr_305 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x18d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b4464 | 153 |
| expr_307 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x18d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b4464 | 154 |
| expr_309 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x18d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b4464 | 155 |
| expr_311 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x18d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b4464 | 156 |
| expr_313 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x18d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b4464 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b4468 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (unique, 0x10000613, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b4468 | 159 |
| expr_319 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b4468 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b4468 | 161 |
| expr_323 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b4468 | 162 |
| expr_325 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b4468 | 163 |
| expr_327 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b4468 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_330 | StmtNode | call | 0x5b446c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b446c | 166 |
| expr_333 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x190, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b446c | 167 |
| expr_335 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x190, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b446c | 168 |
| expr_337 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x190, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b446c | 169 |
| expr_339 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x190, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b446c | 170 |
| expr_341 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x190, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b446c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x190, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b4478 | 172 |
| expr_345 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x5b4478 | 173 |
| expr_347 | ExprNode | None (ram, 0x5b4488, 1), (unique, 0x31400, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b4478 | 174 |
| expr_349 | ExprNode | (unique, 0x10000623, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_350 | StmtNode | call | 0x5b4480 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b4480 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x199, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b4480 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x199, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b4480 | 178 |
| expr_357 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x199, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b4480 | 179 |
| expr_359 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x199, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b4480 | 180 |
| expr_361 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x199, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b4480 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x199, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b4488 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (unique, 0x10000623, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b4488 | 183 |
| expr_367 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b4488 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b4488 | 185 |
| expr_371 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b4488 | 186 |
| expr_373 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b4488 | 187 |
| expr_375 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b4488 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | call | 0x5b4490 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (ram, 0x324fc0, 8), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b4490 | 190 |
| expr_381 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x19e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b4490 | 191 |
| expr_383 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x19e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b4490 | 192 |
| expr_385 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x19e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b4490 | 193 |
| expr_387 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x19e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b4490 | 194 |
| expr_389 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x19e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b4490 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b449c | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x5b449c | 197 |
| expr_395 | ExprNode | None (ram, 0x5b44ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b449c | 198 |
| expr_397 | ExprNode | (unique, 0x1000061b, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x5b44a4 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b44a4 | 200 |
| expr_401 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x1a7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b44a4 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x1a7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b44a4 | 202 |
| expr_405 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x1a7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b44a4 | 203 |
| expr_407 | ExprNode | (ram, 0xcba92e, 1) (ram, 0xcba92e, 1), (const, 0x1a7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b44a4 | 204 |
| expr_409 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1a7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b44a4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b44ac | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x1000061b, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b44ac | 207 |
| expr_415 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4324 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b4324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x5b4330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5b4330 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x5b4334 | (unique, 0x24300, 1) = int_and((unique, 0x1000063f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000063f, 1), (const, 0x7, 1) | inferred |
| 5 | 0x5b4334 | (unique, 0x1000063f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000063f, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x5b4338 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 7 | 0x5b433c | if ((register, 0x108, 1)) goto (ram, 0x5b4590, 1) |  | (ram, 0x5b4590, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5b4340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5b4340 | (unique, 0x10000284, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b4340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5b4344 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b4344 | if ((unique, 0x31400, 1)) goto (ram, 0x5b4360, 1) |  | (ram, 0x5b4360, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x5b434c | (ram, 0x325610, 8)((unique, 0x10000640, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000640, 8) | inferred |
| 14 | 0x5b434c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x4e, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x4e, 4) | inferred |
| 15 | 0x5b434c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x4e, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x4e, 4) | inferred |
| 16 | 0x5b434c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x4e, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x4e, 4) | inferred |
| 17 | 0x5b434c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x4e, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x4e, 4) | inferred |
| 18 | 0x5b434c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4e, 4) | inferred |
| 19 | 0x5b434c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x5b434c | (unique, 0x10000640, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000640, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5b4350 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5b4350 | (unique, 0x10000294, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5b4350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5b4354 | (unique, 0x100002a4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b4354 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5b4358 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x5b4358 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x59, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x59, 4) | inferred |
| 28 | 0x5b4358 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x59, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x59, 4) | inferred |
| 29 | 0x5b4358 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x59, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x59, 4) | inferred |
| 30 | 0x5b4358 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x59, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x59, 4) | inferred |
| 31 | 0x5b4358 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x59, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x59, 4) | inferred |
| 32 | 0x5b4358 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 33 | 0x5b435c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5b435c | (unique, 0x100002b4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b435c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x18, 8) | inferred |
| 36 | 0x5b4360 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 37 | 0x5b4360 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 38 | 0x5b4360 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 39 | 0x5b4360 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 40 | 0x5b4360 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 41 | 0x5b4360 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 42 | 0x5b4360 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 43 | 0x5b4360 | (unique, 0x100002c4, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002c4, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 44 | 0x5b4360 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5b4360 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5b4360 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x100005a7, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b4360 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b4360 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x4, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5b4360 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5b4360 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b4360 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5b4360 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x8, 8)) | (unique, 0x100005df, 8) | (unique, 0x100005d7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5b4360 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005bf, 8) | exact |
| 54 | 0x5b4360 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 55 | 0x5b4364 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 56 | 0x5b4364 | (unique, 0x100002dc, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002dc, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 57 | 0x5b4364 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5b4364 | (unique, 0x100002f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b4364 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5b4364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5b4364 | (unique, 0x10000574, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5b4368 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5b4368 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 64 | 0x5b436c | (unique, 0x100005e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100005e7, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 65 | 0x5b436c | (unique, 0x100005ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100005ef, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5b436c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005e7, 8) | exact |
| 67 | 0x5b436c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 68 | 0x5b4378 | (register, 0x5060, 4) = float_mult((unique, 0x10000648, 4), (unique, 0x1000064c, 4)) | (register, 0x5060, 4) | (unique, 0x10000648, 4), (unique, 0x1000064c, 4) | inferred |
| 69 | 0x5b4378 | (unique, 0x10000648, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000648, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x5b4378 | (unique, 0x1000064c, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000064c, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x5b437c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 72 | 0x5b437c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x5b4384 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 74 | 0x5b438c | (register, 0x5040, 4) = float_mult((unique, 0x10000650, 4), (unique, 0x10000654, 4)) | (register, 0x5040, 4) | (unique, 0x10000650, 4), (unique, 0x10000654, 4) | inferred |
| 75 | 0x5b438c | (register, 0x5044, 4) = float_mult((unique, 0x10000658, 4), (unique, 0x1000065c, 4)) | (register, 0x5044, 4) | (unique, 0x10000658, 4), (unique, 0x1000065c, 4) | inferred |
| 76 | 0x5b438c | (unique, 0x10000650, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000650, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x5b438c | (unique, 0x10000654, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000654, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x5b438c | (unique, 0x10000658, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000658, 4) | (register, 0x5004, 4) | inferred |
| 79 | 0x5b438c | (unique, 0x1000065c, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000065c, 4) | (register, 0x5024, 4) | inferred |
| 80 | 0x5b4390 | (unique, 0x2b00, 1) = float_less((const, 0x3b6bedfa, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3b6bedfa, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x5b4390 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b43b0, 1) |  | (ram, 0x5b43b0, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x5b4394 | (register, 0x5000, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 83 | 0x5b439c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (unique, 0x10000660, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x10000660, 4) | inferred |
| 84 | 0x5b439c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xa7, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xa7, 4) | inferred |
| 85 | 0x5b439c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0xa7, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0xa7, 4) | inferred |
| 86 | 0x5b439c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0xa7, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0xa7, 4) | inferred |
| 87 | 0x5b439c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0xa7, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0xa7, 4) | inferred |
| 88 | 0x5b439c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa7, 4) | inferred |
| 89 | 0x5b439c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 90 | 0x5b439c | (unique, 0x10000660, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000660, 4) | (register, 0x5020, 4) | inferred |
| 91 | 0x5b43ac | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 92 | 0x5b43b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x5b43b0 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 94 | 0x5b43b0 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 95 | 0x5b43b0 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 96 | 0x5b43b0 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 97 | 0x5b43b0 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 98 | 0x5b43b0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 99 | 0x5b43b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 100 | 0x5b43b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 101 | 0x5b43bc | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 102 | 0x5b43bc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x5b43c0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 104 | 0x5b43c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 105 | 0x5b43c0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5b43c0 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5b43c4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5b43c4 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 109 | 0x5b43c4 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5b43c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fa, 8), (const, 0x4, 8) | inferred |
| 111 | 0x5b43c8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 112 | 0x5b43c8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x5b43c8 | (unique, 0x10000334, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5b43c8 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5b43c8 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5b43c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | inferred |
| 117 | 0x5b43cc | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x5b43d8 | (unique, 0x10000498, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000494, 4)) | (unique, 0x10000498, 1) | (const, 0x40490fdb, 4), (unique, 0x10000494, 4) | inferred |
| 119 | 0x5b43d8 | if ((unique, 0x10000498, 1)) goto (ram, 0x5b43f0, 1) |  | (ram, 0x5b43f0, 1), (unique, 0x10000498, 1) | inferred |
| 120 | 0x5b43d8 | (unique, 0x10000494, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000494, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x5b43e4 | (register, 0x5000, 4) = float_add((unique, 0x10000494, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000494, 4), (const, 0xc0c90fdb, 4) | inferred |
| 122 | 0x5b43f8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 123 | 0x5b43fc | (unique, 0x1000049d, 1) = float_less((unique, 0x10000499, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000049d, 1) | (unique, 0x10000499, 4), (const, 0xc0490fdb, 4) | inferred |
| 124 | 0x5b4400 | if ((unique, 0x1000049d, 1)) goto (ram, 0x5b4418, 1) |  | (ram, 0x5b4418, 1), (unique, 0x1000049d, 1) | inferred |
| 125 | 0x5b4400 | (unique, 0x10000499, 4) = phi((unique, 0x10000494, 4), (register, 0x5000, 4)) | (unique, 0x10000499, 4) | (unique, 0x10000494, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x5b440c | (register, 0x5000, 4) = float_add((unique, 0x10000499, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000499, 4), (const, 0x40c90fdb, 4) | inferred |
| 127 | 0x5b442c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x5b442c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b4454, 1) |  | (ram, 0x5b4454, 1), (unique, 0x2b00, 1) | inferred |
| 129 | 0x5b4438 | (register, 0x5000, 4) = float_abs((unique, 0x10000499, 4)) | (register, 0x5000, 4) | (unique, 0x10000499, 4) | inferred |
| 130 | 0x5b4440 | (unique, 0x2b00, 1) = float_less((const, 0x3eb2b8c0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3eb2b8c0, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x5b4440 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b4454, 1) |  | (ram, 0x5b4454, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x5b4448 | (unique, 0x31300, 1) = int_equal((ram, 0xcba92e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba92e, 1), (const, 0x0, 1) | inferred |
| 133 | 0x5b4448 | if ((unique, 0x31300, 1)) goto (ram, 0x5b4454, 1) |  | (ram, 0x5b4454, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x5b4450 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 135 | 0x5b4450 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x184, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x184, 4) | inferred |
| 136 | 0x5b4450 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x184, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x184, 4) | inferred |
| 137 | 0x5b4450 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x184, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x184, 4) | inferred |
| 138 | 0x5b4450 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x184, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x184, 4) | inferred |
| 139 | 0x5b4450 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x184, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x184, 4) | inferred |
| 140 | 0x5b4450 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x184, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x184, 4) | inferred |
| 141 | 0x5b4450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 142 | 0x5b4454 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0... | inferred |
| 143 | 0x5b4454 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0... | inferred |
| 144 | 0x5b4454 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0... | inferred |
| 145 | 0x5b4454 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0... | inferred |
| 146 | 0x5b4454 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 147 | 0x5b4454 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 148 | 0x5b4460 | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5b4460 | if ((unique, 0x31400, 1)) goto (ram, 0x5b4468, 1) |  | (ram, 0x5b4468, 1), (unique, 0x31400, 1) | inferred |
| 150 | 0x5b4460 | (unique, 0x10000613, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x10000613, 8) | (ram, 0xcba8c8, 8) | inferred |
| 151 | 0x5b4464 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 152 | 0x5b4464 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x18d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x18d, 4) | inferred |
| 153 | 0x5b4464 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x18d, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x18d, 4) | inferred |
| 154 | 0x5b4464 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x18d, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x18d, 4) | inferred |
| 155 | 0x5b4464 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x18d, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x18d, 4) | inferred |
| 156 | 0x5b4464 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x18d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x18d, 4) | inferred |
| 157 | 0x5b4464 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 158 | 0x5b4468 | (register, 0x4000, 8) = phi((unique, 0x10000613, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000613, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x5b4468 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 160 | 0x5b4468 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 161 | 0x5b4468 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 162 | 0x5b4468 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 163 | 0x5b4468 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 164 | 0x5b4468 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 165 | 0x5b446c | (register, 0x4000, 1) = (ram, 0x3289b0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 166 | 0x5b446c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x190, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x190, 4) | inferred |
| 167 | 0x5b446c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x190, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x190, 4) | inferred |
| 168 | 0x5b446c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x190, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x190, 4) | inferred |
| 169 | 0x5b446c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x190, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x190, 4) | inferred |
| 170 | 0x5b446c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x190, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x190, 4) | inferred |
| 171 | 0x5b446c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x190, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x190, 4) | inferred |
| 172 | 0x5b4478 | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5b4478 | if ((unique, 0x31400, 1)) goto (ram, 0x5b4488, 1) |  | (ram, 0x5b4488, 1), (unique, 0x31400, 1) | inferred |
| 174 | 0x5b4478 | (unique, 0x10000623, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x10000623, 8) | (ram, 0xcba8c8, 8) | inferred |
| 175 | 0x5b4480 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 176 | 0x5b4480 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x199, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x199, 4) | inferred |
| 177 | 0x5b4480 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x199, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x199, 4) | inferred |
| 178 | 0x5b4480 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x199, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x199, 4) | inferred |
| 179 | 0x5b4480 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x199, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x199, 4) | inferred |
| 180 | 0x5b4480 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x199, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x199, 4) | inferred |
| 181 | 0x5b4480 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x199, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x199, 4) | inferred |
| 182 | 0x5b4488 | (register, 0x4040, 8) = phi((unique, 0x10000623, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10000623, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x5b4488 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 184 | 0x5b4488 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 185 | 0x5b4488 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 186 | 0x5b4488 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 187 | 0x5b4488 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 188 | 0x5b4488 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x5b4490 | (register, 0x4000, 1) = (ram, 0x324fc0, 8)((register, 0x4040, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324fc0, 8), (register, 0x4040, 8), (const, 0x1, 1) | inferred |
| 190 | 0x5b4490 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x19e, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x19e, 4) | inferred |
| 191 | 0x5b4490 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x19e, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x19e, 4) | inferred |
| 192 | 0x5b4490 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x19e, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x19e, 4) | inferred |
| 193 | 0x5b4490 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x19e, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x19e, 4) | inferred |
| 194 | 0x5b4490 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19e, 4) | inferred |
| 195 | 0x5b4490 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19e, 4) | inferred |
| 196 | 0x5b449c | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5b449c | if ((unique, 0x31400, 1)) goto (ram, 0x5b44ac, 1) |  | (ram, 0x5b44ac, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x5b449c | (unique, 0x1000061b, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x1000061b, 8) | (ram, 0xcba8c8, 8) | inferred |
| 199 | 0x5b44a4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 200 | 0x5b44a4 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1a7, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1a7, 4) | inferred |
| 201 | 0x5b44a4 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x1a7, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x1a7, 4) | inferred |
| 202 | 0x5b44a4 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x1a7, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x1a7, 4) | inferred |
| 203 | 0x5b44a4 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1a7, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1a7, 4) | inferred |
| 204 | 0x5b44a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a7, 4) | inferred |
| 205 | 0x5b44a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a7, 4) | inferred |
| 206 | 0x5b44ac | (register, 0x4040, 8) = phi((unique, 0x1000061b, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x1000061b, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x5b44ac | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 208 | 0x5b44ac | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 209 | 0x5b44ac | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 210 | 0x5b44ac | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 211 | 0x5b44ac | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 212 | 0x5b44ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 213 | 0x5b44b0 | (register, 0x4000, 1) = (ram, 0x31b390, 8)((register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x31b390, 8), (register, 0x4040, 8) | inferred |
| 214 | 0x5b44b0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1ab, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1ab, 4) | inferred |
| 215 | 0x5b44b0 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x1ab, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x1ab, 4) | inferred |
| 216 | 0x5b44b0 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x1ab, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x1ab, 4) | inferred |
| 217 | 0x5b44b0 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1ab, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1ab, 4) | inferred |
| 218 | 0x5b44b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ab, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ab, 4) | inferred |
| 219 | 0x5b44b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ab, 4) | inferred |
| 220 | 0x5b44b4 | if ((unique, 0x100001e5, 1)) goto (ram, 0x5b44e8, 1) |  | (ram, 0x5b44e8, 1), (unique, 0x100001e5, 1) | inferred |
| 221 | 0x5b44b4 | (unique, 0x100001e5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e5, 1) | (register, 0x4000, 1) | inferred |
| 222 | 0x5b44bc | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5b44bc | if ((unique, 0x31400, 1)) goto (ram, 0x5b44c4, 1) |  | (ram, 0x5b44c4, 1), (unique, 0x31400, 1) | inferred |
| 224 | 0x5b44bc | (unique, 0x1000060b, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x1000060b, 8) | (ram, 0xcba8c8, 8) | inferred |
| 225 | 0x5b44c0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 226 | 0x5b44c0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1b6, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1b6, 4) | inferred |
| 227 | 0x5b44c0 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x1b6, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x1b6, 4) | inferred |
| 228 | 0x5b44c0 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x1b6, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x1b6, 4) | inferred |
| 229 | 0x5b44c0 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1b6, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1b6, 4) | inferred |
| 230 | 0x5b44c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b6, 4) | inferred |
| 231 | 0x5b44c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b6, 4) | inferred |
| 232 | 0x5b44c4 | (register, 0x4000, 1) = (ram, 0x31fa80, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31fa80, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x5b44c4 | (register, 0x4000, 8) = phi((unique, 0x1000060b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000060b, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x5b44c4 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1b8, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1b8, 4) | inferred |
| 235 | 0x5b44c4 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 236 | 0x5b44c4 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x1b8, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x1b8, 4) | inferred |
| 237 | 0x5b44c4 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 238 | 0x5b44c4 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x1b8, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x1b8, 4) | inferred |
| 239 | 0x5b44c4 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 240 | 0x5b44c4 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1b8, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1b8, 4) | inferred |
| 241 | 0x5b44c4 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 242 | 0x5b44c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b8, 4) | inferred |
| 243 | 0x5b44c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 244 | 0x5b44c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b8, 4) | inferred |
| 245 | 0x5b44c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 246 | 0x5b44d0 | if ((unique, 0x100001e7, 1)) goto (ram, 0x5b44e8, 1) |  | (ram, 0x5b44e8, 1), (unique, 0x100001e7, 1) | inferred |
| 247 | 0x5b44d0 | (unique, 0x100001e7, 1) = bool_and((unique, 0x100001e8, 1), (unique, 0x100001e9, 1)) | (unique, 0x100001e7, 1) | (unique, 0x100001e8, 1), (unique, 0x100001e9, 1) | inferred |
| 248 | 0x5b44d0 | (unique, 0x100001e8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e8, 1) | (register, 0x4000, 1) | inferred |
| 249 | 0x5b44d0 | (unique, 0x100001e9, 1) = bool_and((unique, 0x100001ea, 1), (unique, 0x100001eb, 1)) | (unique, 0x100001e9, 1) | (unique, 0x100001ea, 1), (unique, 0x100001eb, 1) | inferred |
| 250 | 0x5b44d0 | (unique, 0x100001ea, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ea, 1) | (register, 0x4000, 1) | inferred |
| 251 | 0x5b44d0 | (unique, 0x100001eb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001eb, 1) | (register, 0x4000, 1) | inferred |
| 252 | 0x5b44d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x5b44d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 254 | 0x5b44d8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 255 | 0x5b44dc | if ((register, 0x108, 1)) goto (ram, 0x5b44e8, 1) |  | (ram, 0x5b44e8, 1), (register, 0x108, 1) | inferred |
| 256 | 0x5b44e4 | (ram, 0xcba8f3, 1) = subpiece((ram, 0xcba8f2, 2), (const, 0x1, 8)) | (ram, 0xcba8f3, 1) | (ram, 0xcba8f2, 2), (const, 0x1, 8) | inferred |
| 257 | 0x5b44e4 | (ram, 0xcba8f2, 2) = piece((ram, 0xcba8f3, 1), (ram, 0xcba8f2, 1)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f3, 1), (ram, 0xcba8f2, 1) | inferred |
| 258 | 0x5b44e4 | (ram, 0xcba8f2, 1) = copy((const, 0x1, 1)) | (ram, 0xcba8f2, 1) | (const, 0x1, 1) | inferred |
| 259 | 0x5b44e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x5b44e8 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0... | inferred |
| 261 | 0x5b44e8 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0... | inferred |
| 262 | 0x5b44e8 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0... | inferred |
| 263 | 0x5b44e8 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0... | inferred |
| 264 | 0x5b44e8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 265 | 0x5b44e8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 266 | 0x5b44e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 267 | 0x5b44f8 | if ((unique, 0x100001ed, 1)) goto (ram, 0x5b4550, 1) |  | (ram, 0x5b4550, 1), (unique, 0x100001ed, 1) | inferred |
| 268 | 0x5b44f8 | (unique, 0x100001c2, 1) = int_equal((ram, 0xcba90d, 1), (const, 0x0, 1)) | (unique, 0x100001c2, 1) | (ram, 0xcba90d, 1), (const, 0x0, 1) | inferred |
| 269 | 0x5b44f8 | (unique, 0x100001c3, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100001c3, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 270 | 0x5b44f8 | (unique, 0x100001ed, 1) = bool_and((unique, 0x100001c2, 1), (unique, 0x100001c3, 1)) | (unique, 0x100001ed, 1) | (unique, 0x100001c2, 1), (unique, 0x100001c3, 1) | inferred |
| 271 | 0x5b4500 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 272 | 0x5b4500 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1e2, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1e2, 4) | inferred |
| 273 | 0x5b4500 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x1e2, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x1e2, 4) | inferred |
| 274 | 0x5b4500 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x1e2, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x1e2, 4) | inferred |
| 275 | 0x5b4500 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1e2, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1e2, 4) | inferred |
| 276 | 0x5b4500 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e2, 4) | inferred |
| 277 | 0x5b4500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e2, 4) | inferred |
| 278 | 0x5b4504 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5b4504 | if ((unique, 0x31600, 1)) goto (ram, 0x5b453c, 1) |  | (ram, 0x5b453c, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x5b4510 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 281 | 0x5b4510 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1e9, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1e9, 4) | inferred |
| 282 | 0x5b4510 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x1e9, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x1e9, 4) | inferred |
| 283 | 0x5b4510 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x1e9, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x1e9, 4) | inferred |
| 284 | 0x5b4510 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x1e9, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x1e9, 4) | inferred |
| 285 | 0x5b4510 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e9, 4) | inferred |
| 286 | 0x5b4510 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e9, 4) | inferred |
| 287 | 0x5b4514 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5b4514 | if ((unique, 0x31600, 1)) goto (ram, 0x5b453c, 1) |  | (ram, 0x5b453c, 1), (unique, 0x31600, 1) | inferred |
| 289 | 0x5b4518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x5b4518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 291 | 0x5b451c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 292 | 0x5b4520 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 293 | 0x5b4524 | if ((register, 0x105, 1)) goto (ram, 0x5b4550, 1) |  | (ram, 0x5b4550, 1), (register, 0x105, 1) | inferred |
| 294 | 0x5b452c | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5b452c | if ((unique, 0x31400, 1)) goto (ram, 0x5b4534, 1) |  | (ram, 0x5b4534, 1), (unique, 0x31400, 1) | inferred |
| 296 | 0x5b452c | (unique, 0x10000603, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x10000603, 8) | (ram, 0xcba8c8, 8) | inferred |
| 297 | 0x5b4530 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 298 | 0x5b4530 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x202, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x202, 4) | inferred |
| 299 | 0x5b4530 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x202, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x202, 4) | inferred |
| 300 | 0x5b4530 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x202, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x202, 4) | inferred |
| 301 | 0x5b4530 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x202, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x202, 4) | inferred |
| 302 | 0x5b4530 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x202, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x202, 4) | inferred |
| 303 | 0x5b4530 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x202, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x202, 4) | inferred |
| 304 | 0x5b4534 | (register, 0x4000, 1) = (ram, 0x3209c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3209c0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x5b4534 | (register, 0x4000, 8) = phi((unique, 0x10000603, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000603, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x5b4534 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x204, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x204, 4) | inferred |
| 307 | 0x5b4534 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 308 | 0x5b4534 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x204, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x204, 4) | inferred |
| 309 | 0x5b4534 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 310 | 0x5b4534 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x204, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x204, 4) | inferred |
| 311 | 0x5b4534 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 312 | 0x5b4534 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x204, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x204, 4) | inferred |
| 313 | 0x5b4534 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 314 | 0x5b4534 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x204, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x204, 4) | inferred |
| 315 | 0x5b4534 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 316 | 0x5b4534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x204, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x204, 4) | inferred |
| 317 | 0x5b4534 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 318 | 0x5b4538 | if ((unique, 0x100001f2, 1)) goto (ram, 0x5b4550, 1) |  | (ram, 0x5b4550, 1), (unique, 0x100001f2, 1) | inferred |
| 319 | 0x5b4538 | (unique, 0x100001f2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f2, 1) | (register, 0x4000, 1) | inferred |
| 320 | 0x5b453c | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 321 | 0x5b453c | (ram, 0xcba8f2, 1) = subpiece((ram, 0xcba8f2, 2), (const, 0x0, 8)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 2), (const, 0x0, 8) | inferred |
| 322 | 0x5b453c | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 323 | 0x5b453c | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 324 | 0x5b453c | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 325 | 0x5b453c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 326 | 0x5b453c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 327 | 0x5b4540 | (ram, 0xcba8f3, 1) = subpiece((ram, 0xcba8f2, 2), (const, 0x1, 8)) | (ram, 0xcba8f3, 1) | (ram, 0xcba8f2, 2), (const, 0x1, 8) | inferred |
| 328 | 0x5b454c | (unique, 0x31500, 1) = bool_and((unique, 0x100001c4, 1), (unique, 0x100001c5, 1)) | (unique, 0x31500, 1) | (unique, 0x100001c4, 1), (unique, 0x100001c5, 1) | inferred |
| 329 | 0x5b454c | if ((unique, 0x31500, 1)) goto (ram, 0x5b4590, 1) |  | (ram, 0x5b4590, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x5b454c | (unique, 0x100001c4, 1) = int_equal((ram, 0xcba8f3, 1), (const, 0x0, 1)) | (unique, 0x100001c4, 1) | (ram, 0xcba8f3, 1), (const, 0x0, 1) | inferred |
| 331 | 0x5b454c | (unique, 0x100001c5, 1) = int_equal((ram, 0xcba8f2, 1), (const, 0x0, 1)) | (unique, 0x100001c5, 1) | (ram, 0xcba8f2, 1), (const, 0x0, 1) | inferred |
| 332 | 0x5b4550 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0... | inferred |
| 333 | 0x5b4550 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0... | inferred |
| 334 | 0x5b4550 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0... | inferred |
| 335 | 0x5b4550 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0... | inferred |
| 336 | 0x5b4550 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 337 | 0x5b4550 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 338 | 0x5b4554 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 339 | 0x5b4554 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x218, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x218, 4) | inferred |
| 340 | 0x5b4554 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x218, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x218, 4) | inferred |
| 341 | 0x5b4554 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x218, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x218, 4) | inferred |
| 342 | 0x5b4554 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x218, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x218, 4) | inferred |
| 343 | 0x5b4554 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x218, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x218, 4) | inferred |
| 344 | 0x5b4554 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x218, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x218, 4) | inferred |
| 345 | 0x5b4558 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5b4558 | if ((unique, 0x31600, 1)) goto (ram, 0x5b45a4, 1) |  | (ram, 0x5b45a4, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x5b4564 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 348 | 0x5b4564 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x21f, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x21f, 4) | inferred |
| 349 | 0x5b4564 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x21f, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x21f, 4) | inferred |
| 350 | 0x5b4564 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x21f, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x21f, 4) | inferred |
| 351 | 0x5b4564 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x21f, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x21f, 4) | inferred |
| 352 | 0x5b4564 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21f, 4) | inferred |
| 353 | 0x5b4564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21f, 4) | inferred |
| 354 | 0x5b4568 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5b4568 | if ((unique, 0x31600, 1)) goto (ram, 0x5b45a4, 1) |  | (ram, 0x5b45a4, 1), (unique, 0x31600, 1) | inferred |
| 356 | 0x5b456c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x5b456c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 358 | 0x5b4570 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 359 | 0x5b4574 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 360 | 0x5b4578 | if ((register, 0x105, 1)) goto (ram, 0x5b45c0, 1) |  | (ram, 0x5b45c0, 1), (register, 0x105, 1) | inferred |
| 361 | 0x5b4580 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5b4580 | if ((unique, 0x31600, 1)) goto (ram, 0x5b4598, 1) |  | (ram, 0x5b4598, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x5b4584 | (register, 0x4000, 1) = (ram, 0x3209c0, 8)((ram, 0xcba8c8, 8)) | (register, 0x4000, 1) | (ram, 0x3209c0, 8), (ram, 0xcba8c8, 8) | inferred |
| 364 | 0x5b4584 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x238, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x238, 4) | inferred |
| 365 | 0x5b4584 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x238, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x238, 4) | inferred |
| 366 | 0x5b4584 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x238, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x238, 4) | inferred |
| 367 | 0x5b4584 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x238, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x238, 4) | inferred |
| 368 | 0x5b4584 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x238, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x238, 4) | inferred |
| 369 | 0x5b4584 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x238, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x238, 4) | inferred |
| 370 | 0x5b4588 | if ((register, 0x4000, 1)) goto (ram, 0x5b45a4, 1) |  | (ram, 0x5b45a4, 1), (register, 0x4000, 1) | inferred |
| 371 | 0x5b4598 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 372 | 0x5b4598 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x500, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x500, 4) | inferred |
| 373 | 0x5b4598 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x500, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x500, 4) | inferred |
| 374 | 0x5b4598 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x500, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x500, 4) | inferred |
| 375 | 0x5b4598 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x500, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x500, 4) | inferred |
| 376 | 0x5b4598 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x500, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x500, 4) | inferred |
| 377 | 0x5b4598 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x500, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x500, 4) | inferred |
| 378 | 0x5b459c | (register, 0x4000, 1) = (ram, 0x3209c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3209c0, 8), (register, 0x4000, 8) | inferred |
| 379 | 0x5b459c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x502, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x502, 4) | inferred |
| 380 | 0x5b459c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x502, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x502, 4) | inferred |
| 381 | 0x5b459c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x502, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x502, 4) | inferred |
| 382 | 0x5b459c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x502, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x502, 4) | inferred |
| 383 | 0x5b459c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x502, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x502, 4) | inferred |
| 384 | 0x5b459c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x502, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x502, 4) | inferred |
| 385 | 0x5b45a0 | if ((unique, 0x100001f4, 1)) goto (ram, 0x5b45c0, 1) |  | (ram, 0x5b45c0, 1), (unique, 0x100001f4, 1) | inferred |
| 386 | 0x5b45a0 | (unique, 0x100001f4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f4, 1) | (register, 0x4000, 1) | inferred |
| 387 | 0x5b45a4 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0... | inferred |
| 388 | 0x5b45a4 | (ram, 0xcba8f3, 1) = subpiece((ram, 0xcba8f2, 2), (const, 0x1, 8)) | (ram, 0xcba8f3, 1) | (ram, 0xcba8f2, 2), (const, 0x1, 8) | inferred |
| 389 | 0x5b45a4 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0... | inferred |
| 390 | 0x5b45a4 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0... | inferred |
| 391 | 0x5b45a4 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0... | inferred |
| 392 | 0x5b45a4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 393 | 0x5b45a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 394 | 0x5b45ac | (ram, 0xcba8f2, 1) = subpiece((ram, 0xcba8f2, 2), (const, 0x0, 8)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 2), (const, 0x0, 8) | inferred |
| 395 | 0x5b45bc | (unique, 0x31500, 1) = bool_or((unique, 0x1000022f, 1), (unique, 0x10000230, 1)) | (unique, 0x31500, 1) | (unique, 0x1000022f, 1), (unique, 0x10000230, 1) | inferred |
| 396 | 0x5b45bc | if ((unique, 0x31500, 1)) goto (ram, 0x5b45d8, 1) |  | (ram, 0x5b45d8, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x5b45bc | (unique, 0x1000022f, 1) = bool_or((unique, 0x10000232, 1), (unique, 0x10000233, 1)) | (unique, 0x1000022f, 1) | (unique, 0x10000232, 1), (unique, 0x10000233, 1) | inferred |
| 398 | 0x5b45bc | (unique, 0x10000230, 1) = int_notequal((ram, 0xcba8f2, 1), (const, 0x0, 1)) | (unique, 0x10000230, 1) | (ram, 0xcba8f2, 1), (const, 0x0, 1) | inferred |
| 399 | 0x5b45bc | (unique, 0x1000022e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022e, 1) | (const, 0x0, 1) | inferred |
| 400 | 0x5b45bc | (unique, 0x10000232, 1) = int_notequal((ram, 0xcba90d, 1), (const, 0x0, 1)) | (unique, 0x10000232, 1) | (ram, 0xcba90d, 1), (const, 0x0, 1) | inferred |
| 401 | 0x5b45bc | (unique, 0x10000233, 1) = int_notequal((ram, 0xcba8f3, 1), (const, 0x0, 1)) | (unique, 0x10000233, 1) | (ram, 0xcba8f3, 1), (const, 0x0, 1) | inferred |
| 402 | 0x5b45c0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 403 | 0x5b45c0 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0... | inferred |
| 404 | 0x5b45c0 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0... | inferred |
| 405 | 0x5b45c0 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0... | inferred |
| 406 | 0x5b45c0 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0... | inferred |
| 407 | 0x5b45c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 408 | 0x5b45c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 409 | 0x5b45cc | (unique, 0x10000234, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000234, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 410 | 0x5b45cc | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x178, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000234, 8), (const, 0x178, 8) | inferred |
| 411 | 0x5b45cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000043c, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043c, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 412 | 0x5b45d0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x5b45d8 | if ((unique, 0x100005a4, 1)) goto (ram, 0x5b45e4, 1) |  | (ram, 0x5b45e4, 1), (unique, 0x100005a4, 1) | inferred |
| 414 | 0x5b45d8 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 415 | 0x5b45d8 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 416 | 0x5b45d8 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 417 | 0x5b45d8 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 418 | 0x5b45d8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 419 | 0x5b45d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 420 | 0x5b45d8 | (unique, 0x1000022d, 1) = phi((register, 0x108, 1), (unique, 0x1000022e, 1)) | (unique, 0x1000022d, 1) | (register, 0x108, 1), (unique, 0x1000022e, 1) | inferred |
| 421 | 0x5b45d8 | (unique, 0x100005a4, 1) = bool_negate((unique, 0x1000022d, 1)) | (unique, 0x100005a4, 1) | (unique, 0x1000022d, 1) | inferred |
| 422 | 0x5b45d8 | (unique, 0x100005f7, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100005f7, 4) | (ram, 0xcdc580, 4) | inferred |
| 423 | 0x5b45dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 424 | 0x5b45dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 425 | 0x5b45e0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 426 | 0x5b45e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5b47e8, 1) |  | (ram, 0x5b47e8, 1), (unique, 0x31500, 1) | inferred |
| 427 | 0x5b45e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x5b45e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 429 | 0x5b45e8 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 430 | 0x5b45ec | (unique, 0x100004a2, 1) = float_lessequal((const, 0x40490fdb, 4), (unique, 0x1000049e, 4)) | (unique, 0x100004a2, 1) | (const, 0x40490fdb, 4), (unique, 0x1000049e, 4) | inferred |
| 431 | 0x5b45f0 | if ((unique, 0x100004a2, 1)) goto (ram, 0x5b4608, 1) |  | (ram, 0x5b4608, 1), (unique, 0x100004a2, 1) | inferred |
| 432 | 0x5b45f0 | (unique, 0x1000049e, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x1000049e, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 433 | 0x5b45fc | (register, 0x5020, 4) = float_add((unique, 0x1000049e, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (unique, 0x1000049e, 4), (const, 0xc0c90fdb, 4) | inferred |
| 434 | 0x5b4608 | (unique, 0x100004a7, 1) = float_less((unique, 0x100004a3, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100004a7, 1) | (unique, 0x100004a3, 4), (const, 0xc0490fdb, 4) | inferred |
| 435 | 0x5b460c | if ((unique, 0x100004a7, 1)) goto (ram, 0x5b4624, 1) |  | (ram, 0x5b4624, 1), (unique, 0x100004a7, 1) | inferred |
| 436 | 0x5b460c | (unique, 0x100004a3, 4) = phi((register, 0x5020, 4), (unique, 0x1000049e, 4)) | (unique, 0x100004a3, 4) | (register, 0x5020, 4), (unique, 0x1000049e, 4) | inferred |
| 437 | 0x5b4618 | (register, 0x5020, 4) = float_add((unique, 0x100004a3, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (unique, 0x100004a3, 4), (const, 0x40c90fdb, 4) | inferred |
| 438 | 0x5b4630 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x5b4630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 440 | 0x5b4638 | (register, 0x5060, 4) = float_mult((unique, 0x100004a3, 4), (const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (unique, 0x100004a3, 4), (const, 0x3dcccccd, 4) | inferred |
| 441 | 0x5b463c | (register, 0x5040, 4) = float_sub((register, 0x51a0, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x51c0, 4) | inferred |
| 442 | 0x5b4640 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 443 | 0x5b4648 | (register, 0x50e0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4) | inferred |
| 444 | 0x5b464c | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3b449ba6, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (const, 0x3b449ba6, 4) | inferred |
| 445 | 0x5b4654 | (register, 0x50c0, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 446 | 0x5b4658 | (unique, 0x19a400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (unique, 0x19a400, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 447 | 0x5b4658 | (register, 0x50a0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50a0, 4) | (unique, 0x19a400, 4) | inferred |
| 448 | 0x5b465c | (unique, 0x4100, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 449 | 0x5b465c | if ((unique, 0x4100, 1)) goto (ram, 0x5b4660, 1) |  | (ram, 0x5b4660, 1), (unique, 0x4100, 1) | inferred |
| 450 | 0x5b465c | (unique, 0x1000062b, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000062b, 4) | (register, 0x50c0, 4) | inferred |
| 451 | 0x5b465c | (unique, 0x1000062f, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000062f, 4) | (register, 0x50a0, 4) | inferred |
| 452 | 0x5b4660 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 453 | 0x5b4660 | (register, 0x50a0, 4) = phi((unique, 0x1000062b, 4), (unique, 0x1000062f, 4)) | (register, 0x50a0, 4) | (unique, 0x1000062b, 4), (unique, 0x1000062f, 4) | inferred |
| 454 | 0x5b4664 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 455 | 0x5b4668 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 456 | 0x5b4668 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x324, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x324, 4) | inferred |
| 457 | 0x5b4668 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x324, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x324, 4) | inferred |
| 458 | 0x5b4668 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x324, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x324, 4) | inferred |
| 459 | 0x5b4668 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x324, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x324, 4) | inferred |
| 460 | 0x5b4668 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x324, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x324, 4) | inferred |
| 461 | 0x5b4668 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x324, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x324, 4) | inferred |
| 462 | 0x5b4668 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 463 | 0x5b466c | if ((register, 0x100, 1)) goto (ram, 0x5b4678, 1) |  | (ram, 0x5b4678, 1), (register, 0x100, 1) | inferred |
| 464 | 0x5b4670 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 465 | 0x5b4674 | if ((register, 0x100, 1)) goto (ram, 0x5b4688, 1) |  | (ram, 0x5b4688, 1), (register, 0x100, 1) | inferred |
| 466 | 0x5b467c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 467 | 0x5b467c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b4690, 1) |  | (ram, 0x5b4690, 1), (unique, 0x2b00, 1) | inferred |
| 468 | 0x5b467c | (unique, 0x10000633, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000633, 4) | (register, 0x5080, 4) | inferred |
| 469 | 0x5b4684 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 470 | 0x5b4684 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b4690, 1) |  | (ram, 0x5b4690, 1), (unique, 0x2b00, 1) | inferred |
| 471 | 0x5b4684 | (unique, 0x10000637, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000637, 4) | (register, 0x5080, 4) | inferred |
| 472 | 0x5b468c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 473 | 0x5b468c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x358, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x358, 4) | inferred |
| 474 | 0x5b468c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x358, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x358, 4) | inferred |
| 475 | 0x5b468c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x358, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x358, 4) | inferred |
| 476 | 0x5b468c | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x358, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x358, 4) | inferred |
| 477 | 0x5b468c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x358, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x358, 4) | inferred |
| 478 | 0x5b468c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x358, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x358, 4) | inferred |
| 479 | 0x5b468c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 480 | 0x5b468c | (unique, 0x1000063b, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000063b, 4) | (register, 0x5060, 4) | inferred |
| 481 | 0x5b4690 | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 482 | 0x5b4690 | (register, 0x5080, 4) = phi((unique, 0x10000633, 4), (unique, 0x10000637, 4), (unique, 0x1000063b, 4)) | (register, 0x5080, 4) | (unique, 0x10000633, 4), (unique, 0x10000637, 4), (unique, 0x100006... | inferred |
| 483 | 0x5b4690 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 484 | 0x5b4690 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 485 | 0x5b4690 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 486 | 0x5b4690 | (ram, 0xcba92e, 1) = phi((ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1) | inferred |
| 487 | 0x5b4690 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 488 | 0x5b4690 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 489 | 0x5b4694 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 490 | 0x5b469c | (unique, 0x10000664, 4) = (const, 0xa9, 4)((unique, 0x100005f7, 4), (const, 0x41200000, 4)) | (unique, 0x10000664, 4) | (const, 0xa9, 4), (unique, 0x100005f7, 4), (const, 0x41200000, 4) | inferred |
| 491 | 0x5b469c | (register, 0x5020, 4) = cast((unique, 0x10000664, 4)) | (register, 0x5020, 4) | (unique, 0x10000664, 4) | inferred |
| 492 | 0x5b46a0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 493 | 0x5b46a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 494 | 0x5b46a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 495 | 0x5b46a8 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x36d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x36d, 4) | inferred |
| 496 | 0x5b46a8 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x36d, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x36d, 4) | inferred |
| 497 | 0x5b46a8 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x36d, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x36d, 4) | inferred |
| 498 | 0x5b46a8 | (ram, 0xcba92e, 1) = indirect((ram, 0xcba92e, 1), (const, 0x36d, 4)) | (ram, 0xcba92e, 1) | (ram, 0xcba92e, 1), (const, 0x36d, 4) | inferred |
| 499 | 0x5b46a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x36d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x36d, 4) | inferred |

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

**Basic Blocks:** 83 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x5b42f8\n0x5b433c"]
    BB1["Block 1\n0x5b4590\n0x5b4814"]
    BB2["Block 2\n0x5b4340\n0x5b4344"]
    BB3["Block 3\n0x5b4348\n0x5b435c"]
    BB4["Block 4\n0x5b4360\n0x5b4390"]
    BB5["Block 5\n0x5b4394\n0x5b43ac"]
    BB6["Block 6\n0x5b43b0\n0x5b43d8"]
    BB7["Block 7\n0x5b43d8\n0x5b43d8"]
    BB8["Block 8\n0x5b43e4\n0x5b43ec"]
    BB9["Block 9\n0x5b43f0\n0x5b4400"]
    BB10["Block 10\n0x5b4400\n0x5b4400"]
    BB11["Block 11\n0x5b440c\n0x5b4414"]
    BB12["Block 12\n0x5b4418\n0x5b442c"]
    BB13["Block 13\n0x5b4430\n0x5b4440"]
    BB14["Block 14\n0x5b4444\n0x5b4448"]
    BB15["Block 15\n0x5b444c\n0x5b4450"]
    BB16["Block 16\n0x5b4454\n0x5b4460"]
    BB17["Block 17\n0x5b4464\n0x5b4464"]
    BB18["Block 18\n0x5b4468\n0x5b4478"]
    BB19["Block 19\n0x5b447c\n0x5b4484"]
    BB20["Block 20\n0x5b4488\n0x5b449c"]
    BB21["Block 21\n0x5b44a0\n0x5b44a8"]
    BB22["Block 22\n0x5b44ac\n0x5b44b4"]
    BB23["Block 23\n0x5b44b8\n0x5b44bc"]
    BB24["Block 24\n0x5b44c0\n0x5b44c0"]
    BB25["Block 25\n0x5b44c4\n0x5b44d0"]
    BB26["Block 26\n0x5b44d4\n0x5b44dc"]
    BB27["Block 27\n0x5b44e0\n0x5b44e4"]
    BB28["Block 28\n0x5b44e8\n0x5b44f8"]
    BB29["Block 29\n0x5b44fc\n0x5b4504"]
    BB30["Block 30\n0x5b4508\n0x5b4514"]
    BB31["Block 31\n0x5b4518\n0x5b4524"]
    BB32["Block 32\n0x5b4528\n0x5b452c"]
    BB33["Block 33\n0x5b4530\n0x5b4530"]
    BB34["Block 34\n0x5b4534\n0x5b4538"]
    BB35["Block 35\n0x5b453c\n0x5b454c"]
    BB36["Block 36\n0x5b4590\n0x5b4814"]
    BB37["Block 37\n0x5b4550\n0x5b4558"]
    BB38["Block 38\n0x5b455c\n0x5b4568"]
    BB39["Block 39\n0x5b456c\n0x5b4578"]
    BB40["Block 40\n0x5b457c\n0x5b4580"]
    BB41["Block 41\n0x5b4598\n0x5b45a0"]
    BB42["Block 42\n0x5b4584\n0x5b4588"]
    BB43["Block 43\n0x5b45a4\n0x5b45bc"]
    BB44["Block 44\n0x5b45c0\n0x5b45d4"]
    BB45["Block 45\n0x5b45d8\n0x5b45d8"]
    BB46["Block 46\n0x5b45dc\n0x5b45e0"]
    BB47["Block 47\n0x5b47e8\n0x5b4814"]
    BB48["Block 48\n0x5b45e4\n0x5b45f0"]
    BB49["Block 49\n0x5b45f0\n0x5b45f0"]
    BB50["Block 50\n0x5b45fc\n0x5b4604"]
    BB51["Block 51\n0x5b460c\n0x5b460c"]
    BB52["Block 52\n0x5b4618\n0x5b4620"]
    BB53["Block 53\n0x5b4624\n0x5b465c"]
    BB54["Block 54\n0x5b465c\n0x5b465c"]
    BB55["Block 55\n0x5b4660\n0x5b466c"]
    BB56["Block 56\n0x5b4670\n0x5b4674"]
    BB57["Block 57\n0x5b4678\n0x5b467c"]
    BB58["Block 58\n0x5b4680\n0x5b4684"]
    BB59["Block 59\n0x5b4688\n0x5b468c"]
    BB60["Block 60\n0x5b4690\n0x5b46b0"]
    BB61["Block 61\n0x5b46b4\n0x5b46c0"]
    BB62["Block 62\n0x5b46c4\n0x5b46d0"]
    BB63["Block 63\n0x5b46d4\n0x5b46d8"]
    BB64["Block 64\n0x5b46dc\n0x5b46dc"]
    BB65["Block 65\n0x5b46e0\n0x5b46e4"]
    BB66["Block 66\n0x5b46e8\n0x5b46ec"]
    BB67["Block 67\n0x5b46f0\n0x5b4704"]
    BB68["Block 68\n0x5b4708\n0x5b4708"]
    BB69["Block 69\n0x5b470c\n0x5b4714"]
    BB70["Block 70\n0x5b4718\n0x5b472c"]
    BB71["Block 71\n0x5b4730\n0x5b4734"]
    BB72["Block 72\n0x5b4738\n0x5b4740"]
    BB73["Block 73\n0x5b4744\n0x5b4758"]
    BB74["Block 74\n0x5b475c\n0x5b4760"]
    BB75["Block 75\n0x5b4764\n0x5b479c"]
    BB76["Block 76\n0x5b479c\n0x5b479c"]
    BB77["Block 77\n0x5b47a8\n0x5b47b0"]
    BB78["Block 78\n0x5b47b8\n0x5b47b8"]
    BB79["Block 79\n0x5b47c4\n0x5b47cc"]
    BB80["Block 80\n0x5b47d0\n0x5b47e0"]
    BB81["Block 81\n0x5b47e4\n0x5b47e4"]
    BB82["Block 82\n0x5b47e8\n0x5b4814"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB36
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB43
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB82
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
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB66
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB66
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB76
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB78
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b42f8 | 0x5b433c | 0 | 2 |
| 1 | 0x5b4590 | 0x5b4814 | 1 | 0 |
| 2 | 0x5b4340 | 0x5b4344 | 1 | 2 |
| 3 | 0x5b4348 | 0x5b435c | 1 | 1 |
| 4 | 0x5b4360 | 0x5b4390 | 2 | 2 |
| 5 | 0x5b4394 | 0x5b43ac | 1 | 1 |
| 6 | 0x5b43b0 | 0x5b43d8 | 2 | 1 |
| 7 | 0x5b43d8 | 0x5b43d8 | 2 | 2 |
| 8 | 0x5b43e4 | 0x5b43ec | 1 | 1 |
| 9 | 0x5b43f0 | 0x5b4400 | 1 | 1 |
| 10 | 0x5b4400 | 0x5b4400 | 2 | 2 |
| 11 | 0x5b440c | 0x5b4414 | 1 | 1 |
| 12 | 0x5b4418 | 0x5b442c | 1 | 2 |
| 13 | 0x5b4430 | 0x5b4440 | 1 | 2 |
| 14 | 0x5b4444 | 0x5b4448 | 1 | 2 |
| 15 | 0x5b444c | 0x5b4450 | 1 | 1 |
| 16 | 0x5b4454 | 0x5b4460 | 4 | 2 |
| 17 | 0x5b4464 | 0x5b4464 | 1 | 1 |
| 18 | 0x5b4468 | 0x5b4478 | 2 | 2 |
| 19 | 0x5b447c | 0x5b4484 | 1 | 1 |
| 20 | 0x5b4488 | 0x5b449c | 2 | 2 |
| 21 | 0x5b44a0 | 0x5b44a8 | 1 | 1 |
| 22 | 0x5b44ac | 0x5b44b4 | 2 | 2 |
| 23 | 0x5b44b8 | 0x5b44bc | 1 | 2 |
| 24 | 0x5b44c0 | 0x5b44c0 | 1 | 1 |
| 25 | 0x5b44c4 | 0x5b44d0 | 2 | 2 |
| 26 | 0x5b44d4 | 0x5b44dc | 1 | 2 |
| 27 | 0x5b44e0 | 0x5b44e4 | 1 | 1 |
| 28 | 0x5b44e8 | 0x5b44f8 | 4 | 2 |
| 29 | 0x5b44fc | 0x5b4504 | 1 | 2 |
| 30 | 0x5b4508 | 0x5b4514 | 1 | 2 |
| 31 | 0x5b4518 | 0x5b4524 | 1 | 2 |
| 32 | 0x5b4528 | 0x5b452c | 1 | 2 |
| 33 | 0x5b4530 | 0x5b4530 | 1 | 1 |
| 34 | 0x5b4534 | 0x5b4538 | 2 | 2 |
| 35 | 0x5b453c | 0x5b454c | 3 | 2 |
| 36 | 0x5b4590 | 0x5b4814 | 1 | 0 |
| 37 | 0x5b4550 | 0x5b4558 | 4 | 2 |
| 38 | 0x5b455c | 0x5b4568 | 1 | 2 |
| 39 | 0x5b456c | 0x5b4578 | 1 | 2 |
| 40 | 0x5b457c | 0x5b4580 | 1 | 2 |
| 41 | 0x5b4598 | 0x5b45a0 | 1 | 2 |
| 42 | 0x5b4584 | 0x5b4588 | 1 | 2 |
| 43 | 0x5b45a4 | 0x5b45bc | 4 | 2 |
| 44 | 0x5b45c0 | 0x5b45d4 | 4 | 1 |
| 45 | 0x5b45d8 | 0x5b45d8 | 2 | 2 |
| 46 | 0x5b45dc | 0x5b45e0 | 1 | 2 |
| 47 | 0x5b47e8 | 0x5b4814 | 1 | 0 |
| 48 | 0x5b45e4 | 0x5b45f0 | 2 | 1 |
| 49 | 0x5b45f0 | 0x5b45f0 | 2 | 2 |
| 50 | 0x5b45fc | 0x5b4604 | 1 | 1 |
| 51 | 0x5b460c | 0x5b460c | 2 | 2 |
| 52 | 0x5b4618 | 0x5b4620 | 1 | 1 |
| 53 | 0x5b4624 | 0x5b465c | 1 | 2 |
| 54 | 0x5b465c | 0x5b465c | 1 | 1 |
| 55 | 0x5b4660 | 0x5b466c | 2 | 2 |
| 56 | 0x5b4670 | 0x5b4674 | 1 | 2 |
| 57 | 0x5b4678 | 0x5b467c | 2 | 2 |
| 58 | 0x5b4680 | 0x5b4684 | 1 | 2 |
| 59 | 0x5b4688 | 0x5b468c | 2 | 1 |
| 60 | 0x5b4690 | 0x5b46b0 | 3 | 2 |
| 61 | 0x5b46b4 | 0x5b46c0 | 1 | 2 |
| 62 | 0x5b46c4 | 0x5b46d0 | 1 | 2 |
| 63 | 0x5b46d4 | 0x5b46d8 | 1 | 2 |
| 64 | 0x5b46dc | 0x5b46dc | 1 | 1 |
| 65 | 0x5b46e0 | 0x5b46e4 | 2 | 2 |
| 66 | 0x5b46e8 | 0x5b46ec | 3 | 2 |
| 67 | 0x5b46f0 | 0x5b4704 | 3 | 2 |
| 68 | 0x5b4708 | 0x5b4708 | 1 | 1 |
| 69 | 0x5b470c | 0x5b4714 | 3 | 2 |
| 70 | 0x5b4718 | 0x5b472c | 1 | 2 |
| 71 | 0x5b4730 | 0x5b4734 | 1 | 1 |
| 72 | 0x5b4738 | 0x5b4740 | 3 | 2 |
| 73 | 0x5b4744 | 0x5b4758 | 1 | 2 |
| 74 | 0x5b475c | 0x5b4760 | 1 | 1 |
| 75 | 0x5b4764 | 0x5b479c | 3 | 1 |
| 76 | 0x5b479c | 0x5b479c | 2 | 2 |
| 77 | 0x5b47a8 | 0x5b47b0 | 1 | 1 |
| 78 | 0x5b47b8 | 0x5b47b8 | 2 | 2 |
| 79 | 0x5b47c4 | 0x5b47cc | 1 | 1 |
| 80 | 0x5b47d0 | 0x5b47e0 | 1 | 2 |
| 81 | 0x5b47e4 | 0x5b47e4 | 1 | 1 |
| 82 | 0x5b47e8 | 0x5b4814 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x5b42f8\n0x5b433f"]
    BB1["Block 1\n0x5b4340\n0x5b4347"]
    BB2["Block 2\n0x5b4348\n0x5b435f"]
    BB3["Block 3\n0x5b4360\n0x5b4393"]
    BB4["Block 4\n0x5b4394\n0x5b43af"]
    BB5["Block 5\n0x5b43b0\n0x5b43db"]
    BB6["Block 6\n0x5b43dc\n0x5b43e3"]
    BB7["Block 7\n0x5b43e4\n0x5b43ef"]
    BB8["Block 8\n0x5b43f0\n0x5b4403"]
    BB9["Block 9\n0x5b4404\n0x5b440b"]
    BB10["Block 10\n0x5b440c\n0x5b4417"]
    BB11["Block 11\n0x5b4418\n0x5b442f"]
    BB12["Block 12\n0x5b4430\n0x5b4443"]
    BB13["Block 13\n0x5b4444\n0x5b444b"]
    BB14["Block 14\n0x5b444c\n0x5b4453"]
    BB15["Block 15\n0x5b4454\n0x5b4463"]
    BB16["Block 16\n0x5b4464\n0x5b4467"]
    BB17["Block 17\n0x5b4468\n0x5b447b"]
    BB18["Block 18\n0x5b447c\n0x5b4487"]
    BB19["Block 19\n0x5b4488\n0x5b449f"]
    BB20["Block 20\n0x5b44a0\n0x5b44ab"]
    BB21["Block 21\n0x5b44ac\n0x5b44b7"]
    BB22["Block 22\n0x5b44b8\n0x5b44bf"]
    BB23["Block 23\n0x5b44c0\n0x5b44c3"]
    BB24["Block 24\n0x5b44c4\n0x5b44d3"]
    BB25["Block 25\n0x5b44d4\n0x5b44df"]
    BB26["Block 26\n0x5b44e0\n0x5b44e7"]
    BB27["Block 27\n0x5b44e8\n0x5b44fb"]
    BB28["Block 28\n0x5b44fc\n0x5b4507"]
    BB29["Block 29\n0x5b4508\n0x5b4517"]
    BB30["Block 30\n0x5b4518\n0x5b4527"]
    BB31["Block 31\n0x5b4528\n0x5b452f"]
    BB32["Block 32\n0x5b4530\n0x5b4533"]
    BB33["Block 33\n0x5b4534\n0x5b453b"]
    BB34["Block 34\n0x5b453c\n0x5b454f"]
    BB35["Block 35\n0x5b4550\n0x5b455b"]
    BB36["Block 36\n0x5b455c\n0x5b456b"]
    BB37["Block 37\n0x5b456c\n0x5b457b"]
    BB38["Block 38\n0x5b457c\n0x5b4583"]
    BB39["Block 39\n0x5b4584\n0x5b458b"]
    BB40["Block 40\n0x5b458c\n0x5b458f"]
    BB41["Block 41\n0x5b4590\n0x5b4597"]
    BB42["Block 42\n0x5b4598\n0x5b45a3"]
    BB43["Block 43\n0x5b45a4\n0x5b45bf"]
    BB44["Block 44\n0x5b45c0\n0x5b45d7"]
    BB45["Block 45\n0x5b45d8\n0x5b45db"]
    BB46["Block 46\n0x5b45dc\n0x5b45e3"]
    BB47["Block 47\n0x5b45e4\n0x5b45f3"]
    BB48["Block 48\n0x5b45f4\n0x5b45fb"]
    BB49["Block 49\n0x5b45fc\n0x5b4607"]
    BB50["Block 50\n0x5b4608\n0x5b460f"]
    BB51["Block 51\n0x5b4610\n0x5b4617"]
    BB52["Block 52\n0x5b4618\n0x5b4623"]
    BB53["Block 53\n0x5b4624\n0x5b466f"]
    BB54["Block 54\n0x5b4670\n0x5b4677"]
    BB55["Block 55\n0x5b4678\n0x5b467f"]
    BB56["Block 56\n0x5b4680\n0x5b4687"]
    BB57["Block 57\n0x5b4688\n0x5b468f"]
    BB58["Block 58\n0x5b4690\n0x5b46b3"]
    BB59["Block 59\n0x5b46b4\n0x5b46c3"]
    BB60["Block 60\n0x5b46c4\n0x5b46d3"]
    BB61["Block 61\n0x5b46d4\n0x5b46db"]
    BB62["Block 62\n0x5b46dc\n0x5b46df"]
    BB63["Block 63\n0x5b46e0\n0x5b46e7"]
    BB64["Block 64\n0x5b46e8\n0x5b46ef"]
    BB65["Block 65\n0x5b46f0\n0x5b4707"]
    BB66["Block 66\n0x5b4708\n0x5b470b"]
    BB67["Block 67\n0x5b470c\n0x5b4717"]
    BB68["Block 68\n0x5b4718\n0x5b472f"]
    BB69["Block 69\n0x5b4730\n0x5b4737"]
    BB70["Block 70\n0x5b4738\n0x5b4743"]
    BB71["Block 71\n0x5b4744\n0x5b475b"]
    BB72["Block 72\n0x5b475c\n0x5b4763"]
    BB73["Block 73\n0x5b4764\n0x5b479f"]
    BB74["Block 74\n0x5b47a0\n0x5b47a7"]
    BB75["Block 75\n0x5b47a8\n0x5b47b3"]
    BB76["Block 76\n0x5b47b4\n0x5b47bb"]
    BB77["Block 77\n0x5b47bc\n0x5b47c3"]
    BB78["Block 78\n0x5b47c4\n0x5b47cf"]
    BB79["Block 79\n0x5b47d0\n0x5b47e3"]
    BB80["Block 80\n0x5b47e4\n0x5b47e7"]
    BB81["Block 81\n0x5b47e8\n0x5b47ef"]
    BB82["Block 82\n0x5b47f0\n0x5b4817"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"UNCONDITIONAL JUMP"| BB82
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB81
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB64
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b42f8 | 0x5b433f | 18 |
| 1 | 0x5b4340 | 0x5b4347 | 2 |
| 2 | 0x5b4348 | 0x5b435f | 6 |
| 3 | 0x5b4360 | 0x5b4393 | 13 |
| 4 | 0x5b4394 | 0x5b43af | 7 |
| 5 | 0x5b43b0 | 0x5b43db | 11 |
| 6 | 0x5b43dc | 0x5b43e3 | 2 |
| 7 | 0x5b43e4 | 0x5b43ef | 3 |
| 8 | 0x5b43f0 | 0x5b4403 | 5 |
| 9 | 0x5b4404 | 0x5b440b | 2 |
| 10 | 0x5b440c | 0x5b4417 | 3 |
| 11 | 0x5b4418 | 0x5b442f | 6 |
| 12 | 0x5b4430 | 0x5b4443 | 5 |
| 13 | 0x5b4444 | 0x5b444b | 2 |
| 14 | 0x5b444c | 0x5b4453 | 2 |
| 15 | 0x5b4454 | 0x5b4463 | 4 |
| 16 | 0x5b4464 | 0x5b4467 | 1 |
| 17 | 0x5b4468 | 0x5b447b | 5 |
| 18 | 0x5b447c | 0x5b4487 | 3 |
| 19 | 0x5b4488 | 0x5b449f | 6 |
| 20 | 0x5b44a0 | 0x5b44ab | 3 |
| 21 | 0x5b44ac | 0x5b44b7 | 3 |
| 22 | 0x5b44b8 | 0x5b44bf | 2 |
| 23 | 0x5b44c0 | 0x5b44c3 | 1 |
| 24 | 0x5b44c4 | 0x5b44d3 | 4 |
| 25 | 0x5b44d4 | 0x5b44df | 3 |
| 26 | 0x5b44e0 | 0x5b44e7 | 2 |
| 27 | 0x5b44e8 | 0x5b44fb | 5 |
| 28 | 0x5b44fc | 0x5b4507 | 3 |
| 29 | 0x5b4508 | 0x5b4517 | 4 |
| 30 | 0x5b4518 | 0x5b4527 | 4 |
| 31 | 0x5b4528 | 0x5b452f | 2 |
| 32 | 0x5b4530 | 0x5b4533 | 1 |
| 33 | 0x5b4534 | 0x5b453b | 2 |
| 34 | 0x5b453c | 0x5b454f | 5 |
| 35 | 0x5b4550 | 0x5b455b | 3 |
| 36 | 0x5b455c | 0x5b456b | 4 |
| 37 | 0x5b456c | 0x5b457b | 4 |
| 38 | 0x5b457c | 0x5b4583 | 2 |
| 39 | 0x5b4584 | 0x5b458b | 2 |
| 40 | 0x5b458c | 0x5b458f | 1 |
| 41 | 0x5b4590 | 0x5b4597 | 2 |
| 42 | 0x5b4598 | 0x5b45a3 | 3 |
| 43 | 0x5b45a4 | 0x5b45bf | 7 |
| 44 | 0x5b45c0 | 0x5b45d7 | 6 |
| 45 | 0x5b45d8 | 0x5b45db | 1 |
| 46 | 0x5b45dc | 0x5b45e3 | 2 |
| 47 | 0x5b45e4 | 0x5b45f3 | 4 |
| 48 | 0x5b45f4 | 0x5b45fb | 2 |
| 49 | 0x5b45fc | 0x5b4607 | 3 |
| 50 | 0x5b4608 | 0x5b460f | 2 |
| 51 | 0x5b4610 | 0x5b4617 | 2 |
| 52 | 0x5b4618 | 0x5b4623 | 3 |
| 53 | 0x5b4624 | 0x5b466f | 19 |
| 54 | 0x5b4670 | 0x5b4677 | 2 |
| 55 | 0x5b4678 | 0x5b467f | 2 |
| 56 | 0x5b4680 | 0x5b4687 | 2 |
| 57 | 0x5b4688 | 0x5b468f | 2 |
| 58 | 0x5b4690 | 0x5b46b3 | 9 |
| 59 | 0x5b46b4 | 0x5b46c3 | 4 |
| 60 | 0x5b46c4 | 0x5b46d3 | 4 |
| 61 | 0x5b46d4 | 0x5b46db | 2 |
| 62 | 0x5b46dc | 0x5b46df | 1 |
| 63 | 0x5b46e0 | 0x5b46e7 | 2 |
| 64 | 0x5b46e8 | 0x5b46ef | 2 |
| 65 | 0x5b46f0 | 0x5b4707 | 6 |
| 66 | 0x5b4708 | 0x5b470b | 1 |
| 67 | 0x5b470c | 0x5b4717 | 3 |
| 68 | 0x5b4718 | 0x5b472f | 6 |
| 69 | 0x5b4730 | 0x5b4737 | 2 |
| 70 | 0x5b4738 | 0x5b4743 | 3 |
| 71 | 0x5b4744 | 0x5b475b | 6 |
| 72 | 0x5b475c | 0x5b4763 | 2 |
| 73 | 0x5b4764 | 0x5b479f | 15 |
| 74 | 0x5b47a0 | 0x5b47a7 | 2 |
| 75 | 0x5b47a8 | 0x5b47b3 | 3 |
| 76 | 0x5b47b4 | 0x5b47bb | 2 |
| 77 | 0x5b47bc | 0x5b47c3 | 2 |
| 78 | 0x5b47c4 | 0x5b47cf | 3 |
| 79 | 0x5b47d0 | 0x5b47e3 | 5 |
| 80 | 0x5b47e4 | 0x5b47e7 | 1 |
| 81 | 0x5b47e8 | 0x5b47ef | 2 |
| 82 | 0x5b47f0 | 0x5b4817 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 22 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 29 | 35 |
| 0 | 36 |
| 28 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 37 | 43 |
| 37 | 44 |
| 37 | 45 |
| 45 | 46 |
| 45 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 55 | 59 |
| 55 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 60 | 66 |
| 60 | 67 |
| 67 | 68 |
| 60 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 45 | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | TargetCoors | CVector * |
| parameter | TargetOrientation | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3289b0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x324fc0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31b390, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31fa80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RotCamIfInFrontCar["RotCamIfInFrontCar"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> RotCamIfInFrontCar
    AllocateMatrix_callee["AllocateMatrix"]
    RotCamIfInFrontCar -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RotCamIfInFrontCar -->|"call"| UpdateMatrix_callee
    atan2f_callee["atan2f"]
    RotCamIfInFrontCar -->|"call"| atan2f_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    GetLookLeft_callee["GetLookLeft"]
    RotCamIfInFrontCar -->|"call"| GetLookLeft_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    GetLookRight_callee["GetLookRight"]
    RotCamIfInFrontCar -->|"call"| GetLookRight_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    GetLookBehindForCar_callee["GetLookBehindForCar"]
    RotCamIfInFrontCar -->|"call"| GetLookBehindForCar_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    GetLookBehindForPed_callee["GetLookBehindForPed"]
    RotCamIfInFrontCar -->|"call"| GetLookBehindForPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RotCamIfInFrontCar -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RotCamIfInFrontCar -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    RotCamIfInFrontCar -->|"call"| IsFlyingRCVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RotCamIfInFrontCar -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RotCamIfInFrontCar -->|"call"| FindPlayerVehicle_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    RotCamIfInFrontCar -->|"call"| IsFlyingRCVehicle_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    RotCamIfInFrontCar -->|"call"| IsFlyingRCVehicle_callee
    None_callee[""]
    RotCamIfInFrontCar -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RotCamIfInFrontCar -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RotCamIfInFrontCar -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    RotCamIfInFrontCar -->|"call"| GetPad_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    RotCamIfInFrontCar -->|"call"| IsFlyingRCVehicle_callee
    cosf_callee["cosf"]
    RotCamIfInFrontCar -->|"call"| cosf_callee
    sinf_callee["sinf"]
    RotCamIfInFrontCar -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b434c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b4358` | No | Yes | UpdateMatrix |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5b439c` | No | Yes | atan2f |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b4464` | No | Yes | GetPad |
| `GetLookLeft` | `CPad` | `0x3289b0` | `0x5b446c` | No | Yes | GetLookLeft |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b4480` | No | Yes | GetPad |
| `GetLookRight` | `CPad` | `0x324fc0` | `0x5b4490` | No | Yes | GetLookRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b44a4` | No | Yes | GetPad |
| `GetLookBehindForCar` | `CPad` | `0x31b390` | `0x5b44b0` | No | Yes | GetLookBehindForCar |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b44c0` | No | Yes | GetPad |
| `GetLookBehindForPed` | `CPad` | `0x31fa80` | `0x5b44c4` | No | Yes | GetLookBehindForPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b4500` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b4510` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b4530` | No | Yes | GetPad |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x5b4534` | No | Yes | IsFlyingRCVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b4554` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b4564` | No | Yes | FindPlayerVehicle |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x5b4584` | No | Yes | IsFlyingRCVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b4598` | No | Yes | GetPad |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x5b459c` | No | Yes | IsFlyingRCVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b469c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b46ac` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b46bc` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b46dc` | No | Yes | GetPad |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x5b46e0` | No | Yes | IsFlyingRCVehicle |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b476c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b4778` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877bb0` | — | — | INDIRECTION | No | Yes |
| `0x8ccf98` | — | — | DATA | No | Yes |
| `0x5a9a5c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

