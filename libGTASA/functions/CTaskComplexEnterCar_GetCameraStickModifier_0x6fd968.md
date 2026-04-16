# Function: `GetCameraStickModifier`

> **Qualified Name:** `CTaskComplexEnterCar::GetCameraStickModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd968` |
| **Signature** | `void GetCameraStickModifier(CTaskComplexEnterCar * this, CPed * pPed, float fCamDist, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x6fd968` .. `0x6fddb3` |

## Function Metadata

**Comment:**

TaskCar.cpp:1871
DWARF DIE: eed052
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetCameraStickModifier(CTaskComplexEnterCar * this, CPed * pPed, float fCamDist, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd968
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void GetCameraStickModifier(CTaskComplexEnterCar * this, CPed * pPed, float fCamDist, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AimWeaponLeftRight @ 0x327f20 | CPad
 * CALLEE: AimWeaponUpDown @ 0x31d7e0 | CPad
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: CColModel * | CColModel
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:1871
   DWARF DIE: eed052
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetCameraStickModifier(CTaskComplexEnterCar * this, CPed * pPed,
   float fCamDist, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta) */

void __thiscall
CTaskComplexEnterCar::GetCameraStickModifier
          (CTaskComplexEnterCar *this,CPed *pPed,float fCamDist,float *fAlpha,float *fBeta,
          float *fStickAlpha,float *fStickBeta)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  Int16 IVar4;
  int16 iVar5;
  int iVar6;
  uint uVar7;
  CPad *this_00;
  CColModel *pCVar8;
  uint8 uVar9;
  CMatrix *pCVar10;
  CVehicle *this_01;
  CMatrix *pCVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float __y;
  
                    /* Unresolved local var: float BASE_GETIN_ALPHA@[???]
                       Unresolved local var: CPad * pPad@[???] */
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    return;
  }
  if (this->m_pTargetVehicle->m_vehicleType == 3) {
    return;
  }
  this_00 = CPad::GetPad(0);
  if (pPed->m_nPedType == 1) {
    this_00 = CPad::GetPad(1);
  }
  iVar6 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
  if (iVar6 == 0) {
LAB_006fdb40:
    iVar6 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
    if (iVar6 == 0) {
      return;
    }
    uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
    iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
    if (iVar6 != 0x325) {
      return;
    }
    CPad::GetAccelerate(this_00);
    CPad::GetBrake(this_00);
    return;
  }
  uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
  iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
  if (iVar6 != 0x322) {
    uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
    iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
    if (iVar6 != 0x322) {
      uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
      iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
      if (iVar6 != 0x324) {
        uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
        iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
        if (iVar6 != 0x334) {
          uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
          iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
          if (iVar6 != 0x327) {
            uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
            iVar6 = (**(code **)(*(long *)(ulong)uVar7 + 0x28))();
            if (iVar6 != 0x328) goto LAB_006fdb40;
          }
        }
      }
    }
  }
  fVar12 = CPad::AimWeaponLeftRight(this_00,pPed,(bool *)0x0);
  if ((20.0 < ABS(fVar12)) ||
     (IVar4 = CPad::AimWeaponUpDown(this_00,pPed,(bool *)0x0), 20.0 < ABS((float)(int)IVar4))) {
    uVar9 = '\x03';
LAB_006fdb14:
    this->m_nCamMovementChoice = uVar9;
  }
  else {
    iVar5 = CPad::GetAccelerate(this_00);
    if (iVar5 != 0) {
      uVar9 = '\x02';
      goto LAB_006fdb14;
    }
    iVar5 = CPad::GetBrake(this_00);
    if (iVar5 != 0) {
      uVar9 = '\x01';
      goto LAB_006fdb14;
    }
    uVar9 = this->m_nCamMovementChoice;
  }
  if (uVar9 == '\x03') {
    return;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fTargetBeta@[???]
                       Unresolved local var: float fSideOffset@[???]
                       Unresolved local var: float fExtraBeta@[???] */
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar11 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar11 == (CMatrix *)0x0) {
    fVar12 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar12 = atan2f(-pCVar11->xy,pCVar11->yy);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar10->tx;
  }
  pCVar10 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar16 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar18 = pCVar10->yx;
  uVar19 = pCVar10->zx;
  __y = ((float)uVar16 - (float)uVar17) * (float)uVar18 +
        pCVar10->xx * ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) +
        ((float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar17 >> 0x20)) * (float)uVar19;
                    /* Begin: inline float ATan2(float y, float x) */
  fVar13 = atan2f(__y,fCamDist);
  pCVar8 = CEntity::GetColModel((CEntity *)this_01);
  bVar3 = this->m_nCamMovementChoice;
  fVar14 = *fBeta;
  fVar15 = *(float *)(&DAT_0085f1b8 + (ulong)(0.0 < fVar13 * 0.7) * 4);
  if (-(pCVar8->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y <= fCamDist) {
    fVar15 = fVar13 * 0.7;
  }
  fVar13 = fVar12 + -1.5707964 + 3.1415927 + fVar15;
  if (bVar3 != 1) {
    fVar13 = (fVar12 + -1.5707964) - fVar15;
  }
  if (fVar13 <= fVar14 + 3.1415927) {
    if (fVar13 < fVar14 + -3.1415927) {
      fVar12 = 6.2831855;
      goto LAB_006fdcc4;
    }
  }
  else {
    fVar12 = -6.2831855;
LAB_006fdcc4:
    fVar13 = fVar13 + fVar12;
  }
  fVar13 = fVar13 - fVar14;
  if (__y <= 0.0) {
    if (bVar3 == 1) goto LAB_006fdcdc;
code_r0x006fdcfc:
    if (-1.5707964 < fVar13) goto LAB_006fdd04;
  }
  else {
    if (bVar3 == 1) goto code_r0x006fdcfc;
LAB_006fdcdc:
    if (fVar13 < 1.5707964) goto LAB_006fdd04;
  }
  fVar13 = -fVar13;
LAB_006fdd04:
  fVar15 = MOVEMENT_RATES[bVar3];
  fVar12 = fVar15;
  if ((fVar13 <= fVar15) && (fVar12 = fVar13, fVar13 < -fVar15)) {
    fVar12 = -fVar15;
  }
  *fStickBeta = *fStickBeta + fVar15 * fVar12;
  if (-0.17453294 < *fAlpha) {
    *fStickAlpha = *fStickAlpha -
                   MOVEMENT_RATES[this->m_nCamMovementChoice] *
                   MOVEMENT_RATES[this->m_nCamMovementChoice];
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6fd990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fd9ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6fd9ac` | **CBRANCH** | `` | `(ram, 0x6fdd64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6fd9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6fd9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fd9b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x6fd9b8` | **CBRANCH** | `` | `(ram, 0x6fdd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6fd9c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x6fd9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6fd9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fd9cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x6fd9d0` | **CBRANCH** | `` | `(ram, 0x6fd9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6fd9d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x6fd9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 15 | `0x6fd9e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6fd9e0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fd9e0` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6fd9e0` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fd9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6fd9e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6fd9ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6fd9f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x6fd9f0` | **CBRANCH** | `` | `(ram, 0x6fdb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6fd9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000439, 8)` | Load value from memory address |
| 25 | `0x6fd9f4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fd9f4` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fd9f4` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fd9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6fd9fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6fda00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x6fda00` | **INT_ZEXT** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6fda00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000060b, 8)` | Type cast without changing bit representation |
| 33 | `0x6fda04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 34 | `0x6fda08` | **INT_ADD** | `(unique, 0x10000613, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x6fda08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6fda08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000613, 8)` | Type cast without changing bit representation |
| 37 | `0x6fda0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x6fda10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x322, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6fda14` | **CBRANCH** | `` | `(ram, 0x6fdacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6fda18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 41 | `0x6fda18` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fda18` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fda18` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6fda20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6fda20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6fda24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x6fda24` | **INT_ZEXT** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6fda24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000061b, 8)` | Type cast without changing bit representation |
| 49 | `0x6fda28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 50 | `0x6fda2c` | **INT_ADD** | `(unique, 0x10000623, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 51 | `0x6fda2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6fda2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000623, 8)` | Type cast without changing bit representation |
| 53 | `0x6fda30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6fda34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x322, 4)` | Integer inequality comparison (!=) |
| 55 | `0x6fda38` | **CBRANCH** | `` | `(ram, 0x6fdacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6fda3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000449, 8)` | Load value from memory address |
| 57 | `0x6fda3c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6fda3c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6fda3c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6fda44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6fda44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6fda48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x6fda48` | **INT_ZEXT** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6fda48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000062b, 8)` | Type cast without changing bit representation |
| 65 | `0x6fda4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 66 | `0x6fda50` | **INT_ADD** | `(unique, 0x10000633, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 67 | `0x6fda50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6fda50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000633, 8)` | Type cast without changing bit representation |
| 69 | `0x6fda54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x6fda58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x324, 4)` | Integer inequality comparison (!=) |
| 71 | `0x6fda5c` | **CBRANCH** | `` | `(ram, 0x6fdacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6fda60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 73 | `0x6fda60` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6fda60` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6fda60` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6fda68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6fda68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6fda6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x6fda6c` | **INT_ZEXT** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6fda6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000063b, 8)` | Type cast without changing bit representation |
| 81 | `0x6fda70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 82 | `0x6fda74` | **INT_ADD** | `(unique, 0x10000643, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 83 | `0x6fda74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6fda74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000643, 8)` | Type cast without changing bit representation |
| 85 | `0x6fda78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x6fda7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x334, 4)` | Integer inequality comparison (!=) |
| 87 | `0x6fda80` | **CBRANCH** | `` | `(ram, 0x6fdacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6fda84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 89 | `0x6fda84` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6fda84` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6fda84` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6fda8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6fda8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6fda90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x6fda90` | **INT_ZEXT** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6fda90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 97 | `0x6fda94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 98 | `0x6fda98` | **INT_ADD** | `(unique, 0x10000653, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 99 | `0x6fda98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x6fda98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000653, 8)` | Type cast without changing bit representation |
| 101 | `0x6fda9c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x6fdaa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x327, 4)` | Integer inequality comparison (!=) |
| 103 | `0x6fdaa4` | **CBRANCH** | `` | `(ram, 0x6fdacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6fdaa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 105 | `0x6fdaa8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6fdaa8` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6fdaa8` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6fdab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6fdab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6fdab4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 111 | `0x6fdab4` | **INT_ZEXT** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x6fdab4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000065b, 8)` | Type cast without changing bit representation |
| 113 | `0x6fdab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 114 | `0x6fdabc` | **INT_ADD** | `(unique, 0x10000663, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 115 | `0x6fdabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6fdabc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000663, 8)` | Type cast without changing bit representation |
| 117 | `0x6fdac0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x6fdac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x328, 4)` | Integer inequality comparison (!=) |
| 119 | `0x6fdac8` | **CBRANCH** | `` | `(ram, 0x6fdb40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6fdad8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x40c8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 121 | `0x6fdadc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 122 | `0x6fdae8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 123 | `0x6fdae8` | **CBRANCH** | `` | `(ram, 0x6fdb10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6fdaf8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31d7e0, 8), (register, 0x40c8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 125 | `0x6fdafc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x6fdb00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 127 | `0x6fdb04` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 128 | `0x6fdb0c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 129 | `0x6fdb0c` | **CBRANCH** | `` | `(ram, 0x6fdba8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6fdb10` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 131 | `0x6fdb14` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6fdb18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4040, 1)` | Store value to memory address |
| 133 | `0x6fdb18` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6fdb1c` | **INT_EQUAL** | `(unique, 0x10000343, 1)` | `(unique, 0x10000344, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 135 | `0x6fdb20` | **CBRANCH** | `` | `(ram, 0x6fdd64, 1), (unique, 0x10000343, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6fdb20` | **MULTIEQUAL** | `(unique, 0x10000344, 1)` | `(register, 0x4040, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6fdb24` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6fdb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6fdb24` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6fdb28` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6fdb28` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6fdb28` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6fdb28` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6fdb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000469, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6fdb2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x6fdb2c` | **CBRANCH** | `` | `(ram, 0x6fdbc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6fdb30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 148 | `0x6fdb30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x6fdb30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6fdb30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6fdb34` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 152 | `0x6fdb38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 153 | `0x6fdb3c` | **BRANCH** | `` | `(ram, 0x6fdbc4, 1)` | Unconditional jump to target address |
| 154 | `0x6fdb40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 155 | `0x6fdb40` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6fdb40` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6fdb40` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6fdb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6fdb48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6fdb4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x6fdb50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x6fdb50` | **CBRANCH** | `` | `(ram, 0x6fdd64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6fdb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 164 | `0x6fdb54` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6fdb54` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6fdb54` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6fdb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x6fdb5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6fdb60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 170 | `0x6fdb60` | **INT_ZEXT** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x6fdb60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000066b, 8)` | Type cast without changing bit representation |
| 172 | `0x6fdb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 173 | `0x6fdb68` | **INT_ADD** | `(unique, 0x10000673, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 174 | `0x6fdb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6fdb68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000673, 8)` | Type cast without changing bit representation |
| 176 | `0x6fdb6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x6fdb70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x325, 4)` | Integer inequality comparison (!=) |
| 178 | `0x6fdb74` | **CBRANCH** | `` | `(ram, 0x6fdd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6fdb7c` | **CALL** | `` | `(ram, 0x32d1e0, 8), (register, 0x40c8, 8)` | Direct function call |
| 180 | `0x6fdba4` | **CALL** | `` | `(ram, 0x31a550, 8), (register, 0x40c8, 8)` | Direct function call |
| 181 | `0x6fdba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x6fdbac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40c8, 8)` | Direct function call |
| 183 | `0x6fdbb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 184 | `0x6fdbb4` | **CBRANCH** | `` | `(ram, 0x6fdd88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6fdbb8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 186 | `0x6fdbbc` | **BRANCH** | `` | `(ram, 0x6fdb14, 1)` | Unconditional jump to target address |
| 187 | `0x6fdbc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x6fdbc0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6fdbc0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6fdbc0` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6fdbc0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6fdbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6fdbc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x6fdbc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6fdbc4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6fdbc4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6fdbc4` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6fdbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000499, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6fdbcc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6fdbcc` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6fdbcc` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6fdbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6fdbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x6fdbd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6fdbdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6fdbe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6fdbe0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005df, 8), (unique, 0x100005e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6fdbe0` | **COPY** | `(unique, 0x100005df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x6fdbe0` | **COPY** | `(unique, 0x100005e7, 8)` | `(unique, 0x1000067b, 8)` | Direct copy/assignment of a value |
| 210 | `0x6fdbe0` | **CAST** | `(unique, 0x1000067b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x6fdbe4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6fdbe4` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6fdbe4` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6fdbe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6fdbe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x6fdbec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x6fdbec` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6fdbec` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6fdbec` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6fdbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6fdbf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6fdbf0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cf, 8), (unique, 0x100005d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6fdbf0` | **COPY** | `(unique, 0x100005cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 224 | `0x6fdbf0` | **COPY** | `(unique, 0x100005d7, 8)` | `(unique, 0x10000683, 8)` | Direct copy/assignment of a value |
| 225 | `0x6fdbf0` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x6fdbf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 227 | `0x6fdbf4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6fdbf4` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6fdbf4` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6fdbf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 231 | `0x6fdbf8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6fdbf8` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6fdbf8` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6fdbfc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068b, 8)` | Load value from memory address |
| 235 | `0x6fdbfc` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6fdbfc` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6fdbfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6fdbfc` | **CAST** | `(unique, 0x1000068b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 239 | `0x6fdc00` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000693, 8)` | Load value from memory address |
| 240 | `0x6fdc00` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6fdc00` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6fdc00` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000040f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6fdc00` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 244 | `0x6fdc04` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6fdc04` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6fdc04` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 247 | `0x6fdc04` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8)` | Load value from memory address |
| 248 | `0x6fdc08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 249 | `0x6fdc0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 250 | `0x6fdc0c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6fdc10` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 252 | `0x6fdc10` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 253 | `0x6fdc10` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x6fdc10` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100005bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x6fdc10` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x6fdc10` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100005c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x6fdc10` | **INT_RIGHT** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000069b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x6fdc10` | **INT_RIGHT** | `(unique, 0x100005c7, 8)` | `(unique, 0x100006a3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x6fdc10` | **CAST** | `(unique, 0x1000069b, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 260 | `0x6fdc10` | **CAST** | `(unique, 0x100006a3, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 261 | `0x6fdc14` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 262 | `0x6fdc18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x100006ab, 4)` | Floating-point multiplication |
| 263 | `0x6fdc18` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5064, 4), (unique, 0x100006af, 4)` | Floating-point multiplication |
| 264 | `0x6fdc18` | **CAST** | `(unique, 0x100006ab, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 265 | `0x6fdc18` | **CAST** | `(unique, 0x100006af, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 266 | `0x6fdc1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 267 | `0x6fdc1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x6fdc24` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 269 | `0x6fdc30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5120, 4), (register, 0x5000, 4)` | Direct function call |
| 270 | `0x6fdc40` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 271 | `0x6fdc48` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000197, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6fdc48` | **FLOAT_LESS** | `(unique, 0x10000197, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 273 | `0x6fdc4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006b3, 8)` | Direct function call |
| 274 | `0x6fdc4c` | **CAST** | `(unique, 0x100006b3, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 275 | `0x6fdc50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x6fdc50` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6fdc50` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6fdc50` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6fdc50` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6fdc50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6fdc5c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 282 | `0x6fdc5c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001cb, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x6fdc5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 284 | `0x6fdc5c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0x85f1b8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6fdc5c` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 286 | `0x6fdc68` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 287 | `0x6fdc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 288 | `0x6fdc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x6fdc74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 290 | `0x6fdc78` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 291 | `0x6fdc78` | **CBRANCH** | `` | `(ram, 0x6fdc7c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6fdc78` | **COPY** | `(unique, 0x100005ef, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 293 | `0x6fdc78` | **COPY** | `(unique, 0x100005f3, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 294 | `0x6fdc7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 295 | `0x6fdc7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005ef, 4), (unique, 0x100005f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6fdc80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 297 | `0x6fdc84` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 298 | `0x6fdc88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 299 | `0x6fdc8c` | **CBRANCH** | `` | `(ram, 0x6fdc90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6fdc8c` | **COPY** | `(unique, 0x100005f7, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 301 | `0x6fdc8c` | **COPY** | `(unique, 0x100005fb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 302 | `0x6fdc90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 303 | `0x6fdc90` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(unique, 0x100005f7, 4), (unique, 0x100005fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6fdc98` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000014b, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 305 | `0x6fdc98` | **CBRANCH** | `` | `(ram, 0x6fdca8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6fdca0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 307 | `0x6fdca4` | **BRANCH** | `` | `(ram, 0x6fdcc4, 1)` | Unconditional jump to target address |
| 308 | `0x6fdcb0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 309 | `0x6fdcb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000014b, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 310 | `0x6fdcb8` | **CBRANCH** | `` | `(ram, 0x6fdcc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6fdcc0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 312 | `0x6fdcc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000014b, 4), (register, 0x5040, 4)` | Floating-point addition |
| 313 | `0x6fdcc4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6fdcc8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6fdccc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 316 | `0x6fdcd0` | **CBRANCH** | `` | `(ram, 0x6fdcf0, 1), (unique, 0x10000196, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6fdcd0` | **FLOAT_LESSEQUAL** | `(unique, 0x10000196, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 318 | `0x6fdcd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 319 | `0x6fdcd8` | **CBRANCH** | `` | `(ram, 0x6fdcf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x6fdce4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than |
| 321 | `0x6fdce8` | **CBRANCH** | `` | `(ram, 0x6fdd00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6fdcf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 323 | `0x6fdcf4` | **CBRANCH** | `` | `(ram, 0x6fdcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6fdcfc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0xbfc90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 325 | `0x6fdcfc` | **CBRANCH** | `` | `(ram, 0x6fdd04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6fdd00` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 327 | `0x6fdd04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6fdd0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 329 | `0x6fdd0c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0x85fb28, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6fdd0c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6fdd18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 332 | `0x6fdd18` | **CBRANCH** | `` | `(ram, 0x6fdd30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6fdd18` | **COPY** | `(unique, 0x100005ff, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 334 | `0x6fdd1c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 335 | `0x6fdd20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 336 | `0x6fdd28` | **CBRANCH** | `` | `(ram, 0x6fdd30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6fdd28` | **COPY** | `(unique, 0x10000603, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 338 | `0x6fdd2c` | **COPY** | `(unique, 0x10000607, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 339 | `0x6fdd30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 340 | `0x6fdd30` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005ff, 4), (unique, 0x10000603, 4), (unique, 0x10000607...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6fdd38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 342 | `0x6fdd38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x6fdd3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 344 | `0x6fdd40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 345 | `0x6fdd4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbe32b8c3, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 346 | `0x6fdd4c` | **CBRANCH** | `` | `(ram, 0x6fdd64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x6fdd50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 348 | `0x6fdd50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x6fdd54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 350 | `0x6fdd58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 351 | `0x6fdd58` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0x85fb28, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6fdd58` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x6fdd5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 354 | `0x6fdd5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 355 | `0x6fdd60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 356 | `0x6fdd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 357 | `0x6fdd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x6fdd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 359 | `0x6fdd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 360 | `0x6fdd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 361 | `0x6fdd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 362 | `0x6fdd8c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x40c8, 8)` | Direct function call |
| 363 | `0x6fdd94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 364 | `0x6fdd94` | **CBRANCH** | `` | `(ram, 0x6fdda0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6fdd98` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 366 | `0x6fdd9c` | **BRANCH** | `` | `(ram, 0x6fdb14, 1)` | Unconditional jump to target address |
| 367 | `0x6fdda4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 368 | `0x6fdda4` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_MULT | Integer multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar17 | (register, 0x5080, 8) | ? | — | 458 | 4995 | 4537 |
| uVar18 | (register, 0x50a0, 4) | ? | — | 4961 | 4996 | 35 |
| uVar19 | (register, 0x50a4, 4) | ? | — | 4962 | 4997 | 35 |
| __y | (register, 0x5120, 4) | ? | — | 500 | 4235 | 3735 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 374 | 4846 | 4472 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 435 | 4959 | 4524 |
| this | (register, 0x4000, 8) | ? | — | 105 | 4864 | 4759 |
| this_01 | (register, 0x40c0, 8) | ? | — | 348 | 4998 | 4650 |
| pCVar11 | (register, 0x40d0, 8) | ? | — | 350 | 4847 | 4497 |
| fVar12 | (unique, 0x100005ff, 4) | ? | — | 4143 | 4973 | 830 |
| fVar12 | (unique, 0x10000603, 4) | ? | — | 4143 | 4974 | 831 |
| fVar12 | (unique, 0x10000607, 4) | ? | — | 4143 | 4975 | 832 |
| fVar12 | (register, 0x5000, 4) | ? | — | 269 | 270 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 483 | 4026 | 3543 |
| fVar12 | (register, 0x5000, 4) | ? | — | 371 | 4026 | 3655 |
| fVar12 | (register, 0x5000, 4) | ? | — | 980 | 4026 | 3046 |
| fVar12 | (register, 0x5040, 4) | ? | — | 680 | 4122 | 3442 |
| fVar12 | (register, 0x5040, 4) | ? | — | 674 | 4122 | 3448 |
| fVar12 | (register, 0x5040, 4) | ? | — | 974 | 4122 | 3148 |
| fVar12 | (register, 0x5040, 4) | ? | — | 805 | 4143 | 3338 |
| fVar13 | (unique, 0x1000014b, 4) | ? | — | 670 | 4130 | 3460 |
| fVar13 | (unique, 0x100005f7, 4) | ? | — | 4107 | 4971 | 864 |
| fVar13 | (unique, 0x100005fb, 4) | ? | — | 4107 | 4972 | 865 |
| fVar13 | (register, 0x5000, 4) | ? | — | 512 | 521 | 9 |
| fVar13 | (register, 0x5000, 4) | ? | — | 771 | 4974 | 4203 |
| fVar13 | (register, 0x5000, 4) | ? | — | 914 | 4141 | 3227 |
| fVar13 | (register, 0x5000, 4) | ? | — | 698 | 4158 | 3460 |
| fVar13 | (register, 0x5020, 4) | ? | — | 698 | 4104 | 3406 |
| fVar13 | (register, 0x5020, 4) | ? | — | 680 | 4104 | 3424 |
| fVar14 | (register, 0x5000, 4) | ? | — | 595 | 953 | 358 |
| fVar15 | (unique, 0x100005ef, 4) | ? | — | 4089 | 4969 | 880 |
| fVar15 | (unique, 0x100005f3, 4) | ? | — | 4089 | 4970 | 881 |
| fVar15 | (register, 0x5020, 4) | ? | — | 630 | 4089 | 3459 |
| fVar15 | (register, 0x5020, 4) | ? | — | 749 | 4973 | 4224 |
| uVar16 | (register, 0x5060, 8) | ? | — | 453 | 4994 | 4541 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 580 | 940 | 360 |
| IVar4 | (register, 0x4000, 2) | ? | — | 300 | 302 | 2 |
| iVar5 | (register, 0x4000, 2) | ? | — | 987 | 990 | 3 |
| iVar5 | (register, 0x4000, 2) | ? | — | 996 | 999 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 269 | 4844 | 4575 |
| iVar6 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 122 | 128 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 148 | 154 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 174 | 180 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 200 | 206 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 226 | 232 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 252 | 258 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1027 | 1028 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1044 | 1050 | 6 |
| fAlpha | (register, 0x4010, 8) | ? | — | 810 | 810 | 0 |
| uVar7 | (register, 0x4000, 4) | ? | — | 115 | 1800 | 1685 |
| uVar7 | (register, 0x4000, 4) | ? | — | 141 | 1802 | 1661 |
| uVar7 | (register, 0x4000, 4) | ? | — | 167 | 1804 | 1637 |
| uVar7 | (register, 0x4000, 4) | ? | — | 193 | 1806 | 1613 |
| uVar7 | (register, 0x4000, 4) | ? | — | 219 | 1808 | 1589 |
| uVar7 | (register, 0x4000, 4) | ? | — | 245 | 1810 | 1565 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1037 | 1814 | 777 |
| fCamDist | (register, 0x5000, 4) | ? | — | 512 | 602 | 90 |
| this_00 | (register, 0x4000, 8) | ? | — | 77 | 2196 | 2119 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 2196 | 2100 |
| this_00 | (register, 0x40c8, 8) | ? | — | 269 | 2196 | 1927 |
| fStickAlpha | (register, 0x4020, 8) | ? | — | 840 | 855 | 15 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 544 | 4860 | 4316 |
| fBeta | (register, 0x4018, 8) | ? | — | 595 | 595 | 0 |
| uVar9 | (unique, 0x49f00, 1) | ? | — | 1005 | 4866 | 3861 |
| uVar9 | (unique, 0x10000344, 1) | ? | — | 341 | 4866 | 4525 |
| uVar9 | (register, 0x4040, 1) | ? | — | 335 | 4866 | 4531 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4814 | 4817 | 3 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4814 | 4816 | 2 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4814 | 4815 | 1 |
| fStickBeta | (register, 0x4028, 8) | ? | — | 799 | 808 | 9 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1310 | 4854 | 3544 |
| pCVar1 | (unique, 0x100005df, 8) | ? | — | 1310 | 4967 | 3657 |
| pCVar1 | (unique, 0x100005e7, 8) | ? | — | 1310 | 4968 | 3658 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1308 | 4856 | 3548 |
| pCVar2 | (unique, 0x100005cf, 8) | ? | — | 1308 | 4965 | 3657 |
| pCVar2 | (unique, 0x100005d7, 8) | ? | — | 1308 | 4966 | 3658 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |
| pPed | CPed * | 1 |
| fAlpha | float * | 1 |
| fCamDist | float | 1 |
| fStickAlpha | float * | 1 |
| fBeta | float * | 1 |
| fStickBeta | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | 0x6fdbc4 | FLOAT_ADD@0x6fdc14 |
| fVar12 | (register, 0x5040, 4) | 0x6fdcc4 | FLOAT_ADD@0x6fdcc4 |
| fVar12 | (register, 0x5040, 4) | 0x6fdd30 | FLOAT_MULT@0x6fdd38 |
| fVar13 | (unique, 0x1000014b, 4) | 0x6fdc90 | FLOAT_LESSEQUAL@0x6fdc98, FLOAT_LESS@0x6fdcb4, FLOAT_ADD@0x6fdcc4, MULTIEQUAL@0x6fdcc8 |
| fVar13 | (register, 0x5000, 4) | 0x6fdd04 | FLOAT_LESSEQUAL@0x6fdd18, FLOAT_LESS@0x6fdd20, COPY@0x6fdd28 |
| fVar13 | (register, 0x5020, 4) | 0x6fdcc8 | FLOAT_SUB@0x6fdccc |
| fVar15 | (register, 0x5020, 4) | 0x6fdc7c | FLOAT_ADD@0x6fdc84, FLOAT_SUB@0x6fdc88 |
| this_00 | (register, 0x40c8, 8) | 0x6fd9e0 | CALL@0x6fdb7c, CALL@0x6fdba4, CALL@0x6fdad8, CALL@0x6fdaf8, CALL@0x6fdbac, CALL@0x6fdd8c |
| uVar9 | (unique, 0x10000344, 1) | 0x6fdb20 | INT_EQUAL@0x6fdb1c |
| uVar9 | (register, 0x4040, 1) | 0x6fdb14 | STORE@0x6fdb18, MULTIEQUAL@0x6fdb20 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6fdbe0 | PTRSUB@0x6fdbf4, PTRSUB@0x6fdbfc |
| pCVar2 | (unique, 0x3b500, 8) | 0x6fdbf0 | PTRSUB@0x6fdbf8, PTRSUB@0x6fdc00 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 216

## Decompiler AST

Nodes: 796 | Edges: 795

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd968 | — |
| block_1 | BlockNode | B1 | 0x6fdd64 | — |
| block_2 | BlockNode | B2 | 0x6fd9b0 | — |
| block_3 | BlockNode | B3 | 0x6fdd64 | — |
| block_4 | BlockNode | B4 | 0x6fd9bc | — |
| block_5 | BlockNode | B5 | 0x6fd9d4 | — |
| block_6 | BlockNode | B6 | 0x6fd9e0 | — |
| block_7 | BlockNode | B7 | 0x6fd9f4 | — |
| block_8 | BlockNode | B8 | 0x6fda18 | — |
| block_9 | BlockNode | B9 | 0x6fda3c | — |
| block_10 | BlockNode | B10 | 0x6fda60 | — |
| block_11 | BlockNode | B11 | 0x6fda84 | — |
| block_12 | BlockNode | B12 | 0x6fdaa8 | — |
| block_13 | BlockNode | B13 | 0x6fdb40 | — |
| block_14 | BlockNode | B14 | 0x6fdb54 | — |
| block_15 | BlockNode | B15 | 0x6fdb78 | — |
| block_16 | BlockNode | B16 | 0x6fdd64 | — |
| block_17 | BlockNode | B17 | 0x6fdd64 | — |
| block_18 | BlockNode | B18 | 0x6fdacc | — |
| block_19 | BlockNode | B19 | 0x6fdaec | — |
| block_20 | BlockNode | B20 | 0x6fdb10 | — |
| block_21 | BlockNode | B21 | 0x6fdba8 | — |
| block_22 | BlockNode | B22 | 0x6fdbb8 | — |
| block_23 | BlockNode | B23 | 0x6fdd88 | — |
| block_24 | BlockNode | B24 | 0x6fdd98 | — |
| block_25 | BlockNode | B25 | 0x6fdb14 | — |
| block_26 | BlockNode | B26 | 0x6fdda0 | — |
| block_27 | BlockNode | B27 | 0x6fdb20 | — |
| block_28 | BlockNode | B28 | 0x6fdd64 | — |
| block_29 | BlockNode | B29 | 0x6fdb24 | — |
| block_30 | BlockNode | B30 | 0x6fdbc0 | — |
| block_31 | BlockNode | B31 | 0x6fdb30 | — |
| block_32 | BlockNode | B32 | 0x6fdbc4 | — |
| block_33 | BlockNode | B33 | 0x6fdbe0 | — |
| block_34 | BlockNode | B34 | 0x6fdbe0 | — |
| block_35 | BlockNode | B35 | 0x6fdbf0 | — |
| block_36 | BlockNode | B36 | 0x6fdbf0 | — |
| block_37 | BlockNode | B37 | 0x6fdc78 | — |
| block_38 | BlockNode | B38 | 0x6fdc7c | — |
| block_39 | BlockNode | B39 | 0x6fdc8c | — |
| block_40 | BlockNode | B40 | 0x6fdc90 | — |
| block_41 | BlockNode | B41 | 0x6fdca8 | — |
| block_42 | BlockNode | B42 | 0x6fdcbc | — |
| block_43 | BlockNode | B43 | 0x6fdc9c | — |
| block_44 | BlockNode | B44 | 0x6fdcc4 | — |
| block_45 | BlockNode | B45 | 0x6fdcc8 | — |
| block_46 | BlockNode | B46 | 0x6fdcf0 | — |
| block_47 | BlockNode | B47 | 0x6fdcd4 | — |
| block_48 | BlockNode | B48 | 0x6fdcdc | — |
| block_49 | BlockNode | B49 | 0x6fdcf8 | — |
| block_50 | BlockNode | B50 | 0x6fdd00 | — |
| block_51 | BlockNode | B51 | 0x6fdd04 | — |
| block_52 | BlockNode | B52 | 0x6fdd1c | — |
| block_53 | BlockNode | B53 | 0x6fdd2c | — |
| block_54 | BlockNode | B54 | 0x6fdd30 | — |
| block_55 | BlockNode | B55 | 0x6fdd50 | — |
| block_56 | BlockNode | B56 | 0x6fdd64 | — |
| stmt_0 | StmtNode | load | 0x6fd990 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd990 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd9ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6fd9ac | 3 |
| expr_7 | ExprNode | None (ram, 0x6fdd64, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6fd9b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fd9b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fd9b4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6fd9b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6fdd64, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6fd9c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6fd9c4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd9c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fd9cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6fd9d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6fd9e0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6fd9d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6fd9e0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd9e0 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd9e0 | 16 |
| expr_33 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fd9e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fd9e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6fd9e8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd9e8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6fd9ec | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd9f0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6fd9f0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6fdb40, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6fd9f4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000439, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fd9f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd9f4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fd9f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000439, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6fd9fc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fd9fc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6fda00 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fda00 | 31 |
| expr_63 | ExprNode | (unique, 0x1000060b, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fda00 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000060b, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6fda04 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fda08 | 34 |
| expr_69 | ExprNode | (unique, 0x10000613, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6fda08 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fda08 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000613, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6fda0c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fda10 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x322, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6fda14 | 39 |
| expr_79 | ExprNode | None (ram, 0x6fdacc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6fda18 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000441, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fda18 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fda18 | 42 |
| expr_85 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fda18 | 43 |
| expr_87 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6fda20 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fda20 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6fda24 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fda24 | 47 |
| expr_95 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fda24 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x1000061b, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6fda28 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fda2c | 50 |
| expr_101 | ExprNode | (unique, 0x10000623, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6fda2c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fda2c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000623, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6fda30 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fda34 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x322, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6fda38 | 55 |
| expr_111 | ExprNode | None (ram, 0x6fdacc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6fda3c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000449, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fda3c | 57 |
| expr_115 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fda3c | 58 |
| expr_117 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fda3c | 59 |
| expr_119 | ExprNode | (unique, 0x10000449, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6fda44 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fda44 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6fda48 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fda48 | 63 |
| expr_127 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6fda48 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x1000062b, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6fda4c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fda50 | 66 |
| expr_133 | ExprNode | (unique, 0x10000633, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6fda50 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fda50 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000633, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6fda54 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fda58 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x324, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6fda5c | 71 |
| expr_143 | ExprNode | None (ram, 0x6fdacc, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6fda60 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fda60 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fda60 | 74 |
| expr_149 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fda60 | 75 |
| expr_151 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6fda68 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6fda68 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6fda6c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fda6c | 79 |
| expr_159 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6fda6c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x1000063b, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6fda70 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6fda74 | 82 |
| expr_165 | ExprNode | (unique, 0x10000643, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6fda74 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6fda74 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000643, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6fda78 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6fda7c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x334, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6fda80 | 87 |
| expr_175 | ExprNode | None (ram, 0x6fdacc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6fda84 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6fda84 | 89 |
| expr_179 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6fda84 | 90 |
| expr_181 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6fda84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000459, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6fda8c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6fda8c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6fda90 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6fda90 | 95 |
| expr_191 | ExprNode | (unique, 0x1000064b, 8) (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6fda90 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x1000064b, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6fda94 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6fda98 | 98 |
| expr_197 | ExprNode | (unique, 0x10000653, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6fda98 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6fda98 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000653, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6fda9c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6fdaa0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x327, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6fdaa4 | 103 |
| expr_207 | ExprNode | None (ram, 0x6fdacc, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6fdaa8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6fdaa8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6fdaa8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6fdaa8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6fdab0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6fdab0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6fdab4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6fdab4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000065b, 8) (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6fdab4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x1000065b, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6fdab8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6fdabc | 114 |
| expr_229 | ExprNode | (unique, 0x10000663, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6fdabc | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6fdabc | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000663, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6fdac0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6fdac4 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x328, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6fdac8 | 119 |
| expr_239 | ExprNode | None (ram, 0x6fdb40, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x6fdad8 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x327f20, 8), (register, 0x40c8, 8), (register, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x6fdadc | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6fdae8 | 122 |
| expr_245 | ExprNode | (unique, 0x2800, 1) (const, 0x41a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6fdae8 | 123 |
| expr_247 | ExprNode | None (ram, 0x6fdb10, 1), (unique, 0x2800, 1) | — | — |
| stmt_248 | StmtNode | call | 0x6fdaf8 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 2) (ram, 0x31d7e0, 8), (register, 0x40c8, 8), (register, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x6fdafc | 125 |
| expr_251 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x6fdb00 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6fdb04 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6fdb0c | 128 |
| expr_257 | ExprNode | (unique, 0x2b00, 1) (const, 0x41a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x6fdb0c | 129 |
| expr_259 | ExprNode | None (ram, 0x6fdba8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6fdb10 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6fdb14 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_264 | StmtNode | store | 0x6fdb18 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4040, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6fdb18 | 133 |
| expr_267 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6fdb1c | 134 |
| expr_269 | ExprNode | (unique, 0x10000343, 1) (unique, 0x10000344, 1), (const, 0x3, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6fdb20 | 135 |
| expr_271 | ExprNode | None (ram, 0x6fdd64, 1), (unique, 0x10000343, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6fdb20 | 136 |
| expr_273 | ExprNode | (unique, 0x10000344, 1) (register, 0x4040, 1), (unique, 0x49f00, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6fdb24 | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6fdb24 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6fdb24 | 139 |
| expr_279 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6fdb28 | 140 |
| expr_281 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6fdb28 | 141 |
| expr_283 | ExprNode | (unique, 0x1000024b, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6fdb28 | 142 |
| expr_285 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6fdb28 | 143 |
| expr_287 | ExprNode | (unique, 0x10000469, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6fdb28 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000469, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6fdb2c | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6fdb2c | 146 |
| expr_293 | ExprNode | None (ram, 0x6fdbc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | load | 0x6fdb30 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6fdb30 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6fdb30 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6fdb30 | 150 |
| expr_301 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40d0, 8), (const, 0x14, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6fdb34 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x6fdb38 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_306 | StmtNode | branch | 0x6fdb3c | 153 |
| expr_307 | ExprNode | None (ram, 0x6fdbc4, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6fdb40 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6fdb40 | 155 |
| expr_311 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6fdb40 | 156 |
| expr_313 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6fdb40 | 157 |
| expr_315 | ExprNode | (unique, 0x10000479, 8) (unique, 0x1000038f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6fdb48 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6fdb48 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6fdb4c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6fdb50 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6fdb50 | 162 |
| expr_325 | ExprNode | None (ram, 0x6fdd64, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6fdb54 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6fdb54 | 164 |
| expr_329 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6fdb54 | 165 |
| expr_331 | ExprNode | (unique, 0x10000397, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6fdb54 | 166 |
| expr_333 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6fdb5c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6fdb5c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x6fdb60 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6fdb60 | 170 |
| expr_341 | ExprNode | (unique, 0x1000066b, 8) (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6fdb60 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (unique, 0x1000066b, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6fdb64 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6fdb68 | 173 |
| expr_347 | ExprNode | (unique, 0x10000673, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_348 | StmtNode | load | 0x6fdb68 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6fdb68 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000673, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6fdb6c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6fdb70 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x325, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x6fdb74 | 178 |
| expr_357 | ExprNode | None (ram, 0x6fdd64, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | call | 0x6fdb7c | 179 |
| expr_359 | ExprNode | None (ram, 0x32d1e0, 8), (register, 0x40c8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6fdba4 | 180 |
| expr_361 | ExprNode | None (ram, 0x31a550, 8), (register, 0x40c8, 8) | — | — |
| stmt_362 | StmtNode | return | 0x6fdba4 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6fdbac | 182 |
| expr_365 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x40c8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6fdbb4 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x6fdbb4 | 184 |
| expr_369 | ExprNode | None (ram, 0x6fdd88, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6fdbb8 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x6fdbbc | 186 |
| expr_373 | ExprNode | None (ram, 0x6fdb14, 1) | — | — |
| stmt_374 | StmtNode | load | 0x6fdbc0 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6fdbc0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000027b, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6fdbc0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6fdbc0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000489, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6fdbc0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000489, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6fdbc0 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6fdbc4 | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6fdbc4 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6fdbc4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6fdbc4 | 196 |
| expr_393 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6fdbc4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000499, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6fdbc4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000499, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6fdbcc | 199 |
| expr_399 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6fdbcc | 200 |
| expr_401 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6fdbcc | 201 |
| expr_403 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100003bf, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6fdbcc | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a9, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6fdbd4 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6fdbd8 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6fdbdc | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6fdbe0 | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6fdbe0 | 207 |
| expr_415 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005df, 8), (unique, 0x100005e7, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6fdbe0 | 208 |
| expr_417 | ExprNode | (unique, 0x100005df, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6fdbe0 | 209 |
| expr_419 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x1000067b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6fdbe0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6fdbe4 | 211 |
| expr_423 | ExprNode | (unique, 0x100002bb, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6fdbe4 | 212 |
| expr_425 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6fdbe4 | 213 |
| expr_427 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6fdbe4 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b9, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6fdbe8 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | load | 0x6fdbec | 216 |
| expr_433 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6fdbec | 217 |
| expr_435 | ExprNode | (unique, 0x100002cb, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6fdbec | 218 |
| expr_437 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6fdbec | 219 |
| expr_439 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100003df, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6fdbec | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c9, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6fd990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6fd9ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fd9ac | if ((unique, 0x31600, 1)) goto (ram, 0x6fdd64, 1) |  | (ram, 0x6fdd64, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6fd9b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6fd9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 6 | 0x6fd9b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x6fd9b8 | if ((register, 0x108, 1)) goto (ram, 0x6fdd64, 1) |  | (ram, 0x6fdd64, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6fd9c0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 9 | 0x6fd9c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6fd9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 11 | 0x6fd9cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x6fd9d0 | if ((register, 0x108, 1)) goto (ram, 0x6fd9e0, 1) |  | (ram, 0x6fd9e0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6fd9d8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 14 | 0x6fd9e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 15 | 0x6fd9e0 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6fd9e0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6fd9e0 | (unique, 0x10000347, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6fd9e0 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6fd9e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6fd9e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6fd9ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6fd9f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6fd9f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6fdb40, 1) |  | (ram, 0x6fdb40, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6fd9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000439, 8) | exact |
| 25 | 0x6fd9f4 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fd9f4 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fd9f4 | (unique, 0x10000439, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fd9fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6fd9fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6fda00 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6fda00 | (unique, 0x1000060b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000060b, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x6fda00 | (register, 0x4000, 8) = cast((unique, 0x1000060b, 8)) | (register, 0x4000, 8) | (unique, 0x1000060b, 8) | inferred |
| 33 | 0x6fda04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 34 | 0x6fda08 | (unique, 0x10000613, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000613, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 35 | 0x6fda08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6fda08 | (unique, 0xc200, 8) = cast((unique, 0x10000613, 8)) | (unique, 0xc200, 8) | (unique, 0x10000613, 8) | inferred |
| 37 | 0x6fda0c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 38 | 0x6fda10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x322, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x322, 4) | inferred |
| 39 | 0x6fda14 | if ((register, 0x108, 1)) goto (ram, 0x6fdacc, 1) |  | (ram, 0x6fdacc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6fda18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 41 | 0x6fda18 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6fda18 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6fda18 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6fda20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6fda20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6fda24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6fda24 | (unique, 0x1000061b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000061b, 8) | (register, 0x4000, 4) | inferred |
| 48 | 0x6fda24 | (register, 0x4000, 8) = cast((unique, 0x1000061b, 8)) | (register, 0x4000, 8) | (unique, 0x1000061b, 8) | inferred |
| 49 | 0x6fda28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 50 | 0x6fda2c | (unique, 0x10000623, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000623, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 51 | 0x6fda2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6fda2c | (unique, 0xc200, 8) = cast((unique, 0x10000623, 8)) | (unique, 0xc200, 8) | (unique, 0x10000623, 8) | inferred |
| 53 | 0x6fda30 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 54 | 0x6fda34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x322, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x322, 4) | inferred |
| 55 | 0x6fda38 | if ((register, 0x108, 1)) goto (ram, 0x6fdacc, 1) |  | (ram, 0x6fdacc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6fda3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000449, 8) | exact |
| 57 | 0x6fda3c | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6fda3c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6fda3c | (unique, 0x10000449, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6fda44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6fda44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6fda48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x6fda48 | (unique, 0x1000062b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000062b, 8) | (register, 0x4000, 4) | inferred |
| 64 | 0x6fda48 | (register, 0x4000, 8) = cast((unique, 0x1000062b, 8)) | (register, 0x4000, 8) | (unique, 0x1000062b, 8) | inferred |
| 65 | 0x6fda4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 66 | 0x6fda50 | (unique, 0x10000633, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000633, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 67 | 0x6fda50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6fda50 | (unique, 0xc200, 8) = cast((unique, 0x10000633, 8)) | (unique, 0xc200, 8) | (unique, 0x10000633, 8) | inferred |
| 69 | 0x6fda54 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 70 | 0x6fda58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x324, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x324, 4) | inferred |
| 71 | 0x6fda5c | if ((register, 0x108, 1)) goto (ram, 0x6fdacc, 1) |  | (ram, 0x6fdacc, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6fda60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 73 | 0x6fda60 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6fda60 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6fda60 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6fda68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6fda68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6fda6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6fda6c | (unique, 0x1000063b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000063b, 8) | (register, 0x4000, 4) | inferred |
| 80 | 0x6fda6c | (register, 0x4000, 8) = cast((unique, 0x1000063b, 8)) | (register, 0x4000, 8) | (unique, 0x1000063b, 8) | inferred |
| 81 | 0x6fda70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 82 | 0x6fda74 | (unique, 0x10000643, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000643, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 83 | 0x6fda74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6fda74 | (unique, 0xc200, 8) = cast((unique, 0x10000643, 8)) | (unique, 0xc200, 8) | (unique, 0x10000643, 8) | inferred |
| 85 | 0x6fda78 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 86 | 0x6fda7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x334, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x334, 4) | inferred |
| 87 | 0x6fda80 | if ((register, 0x108, 1)) goto (ram, 0x6fdacc, 1) |  | (ram, 0x6fdacc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6fda84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 89 | 0x6fda84 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6fda84 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6fda84 | (unique, 0x10000459, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6fda8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6fda8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6fda90 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6fda90 | (unique, 0x1000064b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000064b, 8) | (register, 0x4000, 4) | inferred |
| 96 | 0x6fda90 | (register, 0x4000, 8) = cast((unique, 0x1000064b, 8)) | (register, 0x4000, 8) | (unique, 0x1000064b, 8) | inferred |
| 97 | 0x6fda94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 98 | 0x6fda98 | (unique, 0x10000653, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000653, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 99 | 0x6fda98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x6fda98 | (unique, 0xc200, 8) = cast((unique, 0x10000653, 8)) | (unique, 0xc200, 8) | (unique, 0x10000653, 8) | inferred |
| 101 | 0x6fda9c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 102 | 0x6fdaa0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x327, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x327, 4) | inferred |
| 103 | 0x6fdaa4 | if ((register, 0x108, 1)) goto (ram, 0x6fdacc, 1) |  | (ram, 0x6fdacc, 1), (register, 0x108, 1) | inferred |
| 104 | 0x6fdaa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 105 | 0x6fdaa8 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6fdaa8 | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6fdaa8 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6fdab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6fdab0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6fdab4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x6fdab4 | (unique, 0x1000065b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000065b, 8) | (register, 0x4000, 4) | inferred |
| 112 | 0x6fdab4 | (register, 0x4000, 8) = cast((unique, 0x1000065b, 8)) | (register, 0x4000, 8) | (unique, 0x1000065b, 8) | inferred |
| 113 | 0x6fdab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 114 | 0x6fdabc | (unique, 0x10000663, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000663, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 115 | 0x6fdabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6fdabc | (unique, 0xc200, 8) = cast((unique, 0x10000663, 8)) | (unique, 0xc200, 8) | (unique, 0x10000663, 8) | inferred |
| 117 | 0x6fdac0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 118 | 0x6fdac4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x328, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x328, 4) | inferred |
| 119 | 0x6fdac8 | if ((register, 0x108, 1)) goto (ram, 0x6fdb40, 1) |  | (ram, 0x6fdb40, 1), (register, 0x108, 1) | inferred |
| 120 | 0x6fdad8 | (register, 0x5000, 4) = (ram, 0x327f20, 8)((register, 0x40c8, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x327f20, 8), (register, 0x40c8, 8), (register, 0x4008, 8), (... | inferred |
| 121 | 0x6fdadc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x6fdae8 | (unique, 0x2800, 1) = float_less((const, 0x41a00000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x6fdae8 | if ((unique, 0x2800, 1)) goto (ram, 0x6fdb10, 1) |  | (ram, 0x6fdb10, 1), (unique, 0x2800, 1) | inferred |
| 124 | 0x6fdaf8 | (register, 0x4000, 2) = (ram, 0x31d7e0, 8)((register, 0x40c8, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 2) | (ram, 0x31d7e0, 8), (register, 0x40c8, 8), (register, 0x4008, 8), (... | inferred |
| 125 | 0x6fdafc | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 126 | 0x6fdb00 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 127 | 0x6fdb04 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x6fdb0c | (unique, 0x2b00, 1) = float_less((const, 0x41a00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x6fdb0c | if ((unique, 0x2b00, 1)) goto (ram, 0x6fdba8, 1) |  | (ram, 0x6fdba8, 1), (unique, 0x2b00, 1) | inferred |
| 130 | 0x6fdb10 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 131 | 0x6fdb14 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 132 | 0x6fdb18 | *((register, 0x40c8, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4040, 1) | exact |
| 133 | 0x6fdb18 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 134 | 0x6fdb1c | (unique, 0x10000343, 1) = int_equal((unique, 0x10000344, 1), (const, 0x3, 1)) | (unique, 0x10000343, 1) | (unique, 0x10000344, 1), (const, 0x3, 1) | inferred |
| 135 | 0x6fdb20 | if ((unique, 0x10000343, 1)) goto (ram, 0x6fdd64, 1) |  | (ram, 0x6fdd64, 1), (unique, 0x10000343, 1) | inferred |
| 136 | 0x6fdb20 | (unique, 0x10000344, 1) = phi((register, 0x4040, 1), (unique, 0x49f00, 1)) | (unique, 0x10000344, 1) | (register, 0x4040, 1), (unique, 0x49f00, 1) | inferred |
| 137 | 0x6fdb24 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6fdb24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6fdb24 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 140 | 0x6fdb28 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6fdb28 | (unique, 0x1000024b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6fdb28 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6fdb28 | (unique, 0x10000469, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6fdb28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000469, 8), (const, 0x18, 8) | inferred |
| 145 | 0x6fdb2c | (unique, 0x31600, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6fdb2c | if ((unique, 0x31600, 1)) goto (ram, 0x6fdbc0, 1) |  | (ram, 0x6fdbc0, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x6fdb30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 148 | 0x6fdb30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x6fdb30 | (unique, 0xef00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 150 | 0x6fdb30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 151 | 0x6fdb34 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x6fdb38 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x6fdb3c | branch((ram, 0x6fdbc4, 1)) |  | (ram, 0x6fdbc4, 1) | inferred |
| 154 | 0x6fdb40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 155 | 0x6fdb40 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6fdb40 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6fdb40 | (unique, 0x10000479, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6fdb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6fdb48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6fdb4c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x6fdb50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 162 | 0x6fdb50 | if ((unique, 0x31600, 1)) goto (ram, 0x6fdd64, 1) |  | (ram, 0x6fdd64, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x6fdb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 164 | 0x6fdb54 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6fdb54 | (unique, 0x10000397, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6fdb54 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6fdb5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x6fdb5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6fdb60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x6fdb60 | (unique, 0x1000066b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000066b, 8) | (register, 0x4000, 4) | inferred |
| 171 | 0x6fdb60 | (register, 0x4000, 8) = cast((unique, 0x1000066b, 8)) | (register, 0x4000, 8) | (unique, 0x1000066b, 8) | inferred |
| 172 | 0x6fdb64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 173 | 0x6fdb68 | (unique, 0x10000673, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000673, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 174 | 0x6fdb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6fdb68 | (unique, 0xc200, 8) = cast((unique, 0x10000673, 8)) | (unique, 0xc200, 8) | (unique, 0x10000673, 8) | inferred |
| 176 | 0x6fdb6c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 177 | 0x6fdb70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x325, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x325, 4) | inferred |
| 178 | 0x6fdb74 | if ((register, 0x108, 1)) goto (ram, 0x6fdd64, 1) |  | (ram, 0x6fdd64, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6fdb7c | (ram, 0x32d1e0, 8)((register, 0x40c8, 8)) |  | (ram, 0x32d1e0, 8), (register, 0x40c8, 8) | inferred |
| 180 | 0x6fdba4 | (ram, 0x31a550, 8)((register, 0x40c8, 8)) |  | (ram, 0x31a550, 8), (register, 0x40c8, 8) | inferred |
| 181 | 0x6fdba4 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x6fdbac | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x40c8, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x40c8, 8) | inferred |
| 183 | 0x6fdbb4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 184 | 0x6fdbb4 | if ((unique, 0x31500, 1)) goto (ram, 0x6fdd88, 1) |  | (ram, 0x6fdd88, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x6fdbb8 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 186 | 0x6fdbbc | branch((ram, 0x6fdb14, 1)) |  | (ram, 0x6fdb14, 1) | inferred |
| 187 | 0x6fdbc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x6fdbc0 | (unique, 0x1000027b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6fdbc0 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6fdbc0 | (unique, 0x10000489, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6fdbc0 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x8, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000489, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6fdbc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0xc, 8) | inferred |
| 193 | 0x6fdbc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x6fdbc4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x6fdbc4 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6fdbc4 | (unique, 0x100003af, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6fdbc4 | (unique, 0x10000499, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6fdbc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000499, 8), (const, 0x18, 8) | inferred |
| 199 | 0x6fdbcc | (unique, 0x1000029b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6fdbcc | (unique, 0x100003bf, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6fdbcc | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100003bf, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6fdbcc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 203 | 0x6fdbd4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6fdbd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 205 | 0x6fdbdc | (unique, 0x23700, 8) = ptrsub((register, 0x40d0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x30, 8) | inferred |
| 206 | 0x6fdbe0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x6fdbe0 | (unique, 0x3b500, 8) = phi((unique, 0x100005df, 8), (unique, 0x100005e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005df, 8), (unique, 0x100005e7, 8) | inferred |
| 208 | 0x6fdbe0 | (unique, 0x100005df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005df, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x6fdbe0 | (unique, 0x100005e7, 8) = copy((unique, 0x1000067b, 8)) | (unique, 0x100005e7, 8) | (unique, 0x1000067b, 8) | inferred |
| 210 | 0x6fdbe0 | (unique, 0x1000067b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067b, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x6fdbe4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6fdbe4 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6fdbe4 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6fdbe4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8) | inferred |
| 215 | 0x6fdbe8 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6fdbec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x6fdbec | (unique, 0x100002cb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6fdbec | (unique, 0x100003df, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6fdbec | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6fdbec | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c9, 8), (const, 0x18, 8) | inferred |
| 221 | 0x6fdbf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 222 | 0x6fdbf0 | (unique, 0x3b500, 8) = phi((unique, 0x100005cf, 8), (unique, 0x100005d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cf, 8), (unique, 0x100005d7, 8) | inferred |
| 223 | 0x6fdbf0 | (unique, 0x100005cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cf, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x6fdbf0 | (unique, 0x100005d7, 8) = copy((unique, 0x10000683, 8)) | (unique, 0x100005d7, 8) | (unique, 0x10000683, 8) | inferred |
| 225 | 0x6fdbf0 | (unique, 0x10000683, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000683, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x6fdbf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 227 | 0x6fdbf4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6fdbf4 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6fdbf4 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6fdbf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 231 | 0x6fdbf8 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6fdbf8 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6fdbf8 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6fdbfc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000068b, 8) | exact |
| 235 | 0x6fdbfc | (unique, 0x100002eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6fdbfc | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6fdbfc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ff, 8), (const, 0x4, 8) | inferred |
| 238 | 0x6fdbfc | (unique, 0x1000068b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000068b, 8) | (unique, 0xcb00, 8) | inferred |
| 239 | 0x6fdc00 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000693, 8) | exact |
| 240 | 0x6fdc00 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6fdc00 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6fdc00 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000040f, 8), (const, 0x4, 8) | inferred |
| 243 | 0x6fdc00 | (unique, 0x10000693, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000693, 8) | (unique, 0xcb00, 8) | inferred |
| 244 | 0x6fdc04 | (unique, 0x100005af, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100005af, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 245 | 0x6fdc04 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x100005b7, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 246 | 0x6fdc04 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 247 | 0x6fdc04 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100005b7, 8) | exact |
| 248 | 0x6fdc08 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x6fdc0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 250 | 0x6fdc0c | (unique, 0x10000313, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6fdc10 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 252 | 0x6fdc10 | (register, 0x5064, 4) = float_sub((register, 0x5064, 4), (register, 0x5084, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5084, 4) | inferred |
| 253 | 0x6fdc10 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 254 | 0x6fdc10 | (register, 0x5064, 4) = subpiece((unique, 0x100005bf, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100005bf, 8), (const, 0x0, 4) | inferred |
| 255 | 0x6fdc10 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 256 | 0x6fdc10 | (register, 0x5084, 4) = subpiece((unique, 0x100005c7, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100005c7, 8), (const, 0x0, 4) | inferred |
| 257 | 0x6fdc10 | (unique, 0x100005bf, 8) = int_right((unique, 0x1000069b, 8), (const, 0x20, 4)) | (unique, 0x100005bf, 8) | (unique, 0x1000069b, 8), (const, 0x20, 4) | inferred |
| 258 | 0x6fdc10 | (unique, 0x100005c7, 8) = int_right((unique, 0x100006a3, 8), (const, 0x20, 4)) | (unique, 0x100005c7, 8) | (unique, 0x100006a3, 8), (const, 0x20, 4) | inferred |
| 259 | 0x6fdc10 | (unique, 0x1000069b, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000069b, 8) | (register, 0x5060, 8) | inferred |
| 260 | 0x6fdc10 | (unique, 0x100006a3, 8) = cast((register, 0x5080, 8)) | (unique, 0x100006a3, 8) | (register, 0x5080, 8) | inferred |
| 261 | 0x6fdc14 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 262 | 0x6fdc18 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (unique, 0x100006ab, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x100006ab, 4) | inferred |
| 263 | 0x6fdc18 | (register, 0x5004, 4) = float_mult((register, 0x5064, 4), (unique, 0x100006af, 4)) | (register, 0x5004, 4) | (register, 0x5064, 4), (unique, 0x100006af, 4) | inferred |
| 264 | 0x6fdc18 | (unique, 0x100006ab, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100006ab, 4) | (register, 0x50a0, 4) | inferred |
| 265 | 0x6fdc18 | (unique, 0x100006af, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100006af, 4) | (register, 0x50a4, 4) | inferred |
| 266 | 0x6fdc1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x6fdc1c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x6fdc24 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 269 | 0x6fdc30 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x6fdc40 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 271 | 0x6fdc48 | (register, 0x40b8, 8) = int_zext((unique, 0x10000197, 1)) | (register, 0x40b8, 8) | (unique, 0x10000197, 1) | inferred |
| 272 | 0x6fdc48 | (unique, 0x10000197, 1) = float_less((const, 0x0, 4), (register, 0x5180, 4)) | (unique, 0x10000197, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 273 | 0x6fdc4c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006b3, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006b3, 8) | inferred |
| 274 | 0x6fdc4c | (unique, 0x100006b3, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100006b3, 8) | (register, 0x40c0, 8) | inferred |
| 275 | 0x6fdc50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x6fdc50 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6fdc50 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6fdc50 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6fdc50 | (unique, 0x10000589, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6fdc50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | inferred |
| 281 | 0x6fdc5c | (unique, 0x1a5400, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 282 | 0x6fdc5c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001cb, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001cb, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 283 | 0x6fdc5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006bb, 8) | exact |
| 284 | 0x6fdc5c | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0x85f1b8, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0x85f1b8, 8) | inferred |
| 285 | 0x6fdc5c | (unique, 0x100006bb, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100006bb, 8) | (unique, 0x1a5600, 8) | inferred |
| 286 | 0x6fdc68 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 287 | 0x6fdc6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 288 | 0x6fdc6c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 289 | 0x6fdc74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 290 | 0x6fdc78 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x6fdc78 | if ((unique, 0x4100, 1)) goto (ram, 0x6fdc7c, 1) |  | (ram, 0x6fdc7c, 1), (unique, 0x4100, 1) | inferred |
| 292 | 0x6fdc78 | (unique, 0x100005ef, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ef, 4) | (register, 0x5020, 4) | inferred |
| 293 | 0x6fdc78 | (unique, 0x100005f3, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005f3, 4) | (register, 0x5180, 4) | inferred |
| 294 | 0x6fdc7c | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0x40490fdb, 4) | inferred |
| 295 | 0x6fdc7c | (register, 0x5020, 4) = phi((unique, 0x100005ef, 4), (unique, 0x100005f3, 4)) | (register, 0x5020, 4) | (unique, 0x100005ef, 4), (unique, 0x100005f3, 4) | inferred |
| 296 | 0x6fdc80 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 297 | 0x6fdc84 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x6fdc88 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x6fdc8c | if ((register, 0x108, 1)) goto (ram, 0x6fdc90, 1) |  | (ram, 0x6fdc90, 1), (register, 0x108, 1) | inferred |
| 300 | 0x6fdc8c | (unique, 0x100005f7, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005f7, 4) | (register, 0x5060, 4) | inferred |
| 301 | 0x6fdc8c | (unique, 0x100005fb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005fb, 4) | (register, 0x5020, 4) | inferred |
| 302 | 0x6fdc90 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 303 | 0x6fdc90 | (unique, 0x1000014b, 4) = phi((unique, 0x100005f7, 4), (unique, 0x100005fb, 4)) | (unique, 0x1000014b, 4) | (unique, 0x100005f7, 4), (unique, 0x100005fb, 4) | inferred |
| 304 | 0x6fdc98 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x1000014b, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000014b, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x6fdc98 | if ((unique, 0x2b00, 1)) goto (ram, 0x6fdca8, 1) |  | (ram, 0x6fdca8, 1), (unique, 0x2b00, 1) | inferred |
| 306 | 0x6fdca0 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 307 | 0x6fdca4 | branch((ram, 0x6fdcc4, 1)) |  | (ram, 0x6fdcc4, 1) | inferred |
| 308 | 0x6fdcb0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 309 | 0x6fdcb4 | (register, 0x100, 1) = float_less((unique, 0x1000014b, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (unique, 0x1000014b, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x6fdcb8 | if ((register, 0x100, 1)) goto (ram, 0x6fdcc8, 1) |  | (ram, 0x6fdcc8, 1), (register, 0x100, 1) | inferred |
| 311 | 0x6fdcc0 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 312 | 0x6fdcc4 | (register, 0x5020, 4) = float_add((unique, 0x1000014b, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x1000014b, 4), (register, 0x5040, 4) | inferred |
| 313 | 0x6fdcc4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 314 | 0x6fdcc8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x1000014b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000014b, 4) | inferred |
| 315 | 0x6fdccc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x6fdcd0 | if ((unique, 0x10000196, 1)) goto (ram, 0x6fdcf0, 1) |  | (ram, 0x6fdcf0, 1), (unique, 0x10000196, 1) | inferred |
| 317 | 0x6fdcd0 | (unique, 0x10000196, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x10000196, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 318 | 0x6fdcd4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 319 | 0x6fdcd8 | if ((register, 0x108, 1)) goto (ram, 0x6fdcf8, 1) |  | (ram, 0x6fdcf8, 1), (register, 0x108, 1) | inferred |
| 320 | 0x6fdce4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 321 | 0x6fdce8 | if ((register, 0x100, 1)) goto (ram, 0x6fdd00, 1) |  | (ram, 0x6fdd00, 1), (register, 0x100, 1) | inferred |
| 322 | 0x6fdcf0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 323 | 0x6fdcf4 | if ((register, 0x108, 1)) goto (ram, 0x6fdcdc, 1) |  | (ram, 0x6fdcdc, 1), (register, 0x108, 1) | inferred |
| 324 | 0x6fdcfc | (unique, 0x2800, 1) = float_less((const, 0xbfc90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0xbfc90fdb, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x6fdcfc | if ((unique, 0x2800, 1)) goto (ram, 0x6fdd04, 1) |  | (ram, 0x6fdd04, 1), (unique, 0x2800, 1) | inferred |
| 326 | 0x6fdd00 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 327 | 0x6fdd04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x6fdd0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 329 | 0x6fdd0c | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0x85fb28, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0x85fb28, 8) | inferred |
| 330 | 0x6fdd0c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 331 | 0x6fdd18 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x6fdd18 | if ((unique, 0x2800, 1)) goto (ram, 0x6fdd30, 1) |  | (ram, 0x6fdd30, 1), (unique, 0x2800, 1) | inferred |
| 333 | 0x6fdd18 | (unique, 0x100005ff, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ff, 4) | (register, 0x5020, 4) | inferred |
| 334 | 0x6fdd1c | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 335 | 0x6fdd20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 336 | 0x6fdd28 | if ((register, 0x100, 1)) goto (ram, 0x6fdd30, 1) |  | (ram, 0x6fdd30, 1), (register, 0x100, 1) | inferred |
| 337 | 0x6fdd28 | (unique, 0x10000603, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000603, 4) | (register, 0x5000, 4) | inferred |
| 338 | 0x6fdd2c | (unique, 0x10000607, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000607, 4) | (register, 0x5060, 4) | inferred |
| 339 | 0x6fdd30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 340 | 0x6fdd30 | (register, 0x5040, 4) = phi((unique, 0x100005ff, 4), (unique, 0x10000603, 4), (unique, 0x10000607, 4)) | (register, 0x5040, 4) | (unique, 0x100005ff, 4), (unique, 0x10000603, 4), (unique, 0x100006... | inferred |
| 341 | 0x6fdd38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 342 | 0x6fdd38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x6fdd3c | *((register, 0x4028, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | exact |
| 344 | 0x6fdd40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 345 | 0x6fdd4c | (unique, 0x2b00, 1) = float_less((const, 0xbe32b8c3, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xbe32b8c3, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x6fdd4c | if ((unique, 0x2b00, 1)) goto (ram, 0x6fdd64, 1) |  | (ram, 0x6fdd64, 1), (unique, 0x2b00, 1) | inferred |
| 347 | 0x6fdd50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 348 | 0x6fdd50 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 349 | 0x6fdd54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 350 | 0x6fdd58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 351 | 0x6fdd58 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0x85fb28, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0x85fb28, 8) | inferred |
| 352 | 0x6fdd58 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 353 | 0x6fdd5c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x6fdd5c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 355 | 0x6fdd60 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 356 | 0x6fdd84 | return  |  | (const, 0x0, 8) | inferred |
| 357 | 0x6fdd84 | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x6fdd84 | return  |  | (const, 0x0, 8) | inferred |
| 359 | 0x6fdd84 | return  |  | (const, 0x0, 8) | inferred |
| 360 | 0x6fdd84 | return  |  | (const, 0x0, 8) | inferred |
| 361 | 0x6fdd84 | return  |  | (const, 0x0, 8) | inferred |
| 362 | 0x6fdd8c | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x40c8, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x40c8, 8) | inferred |
| 363 | 0x6fdd94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 364 | 0x6fdd94 | if ((unique, 0x31500, 1)) goto (ram, 0x6fdda0, 1) |  | (ram, 0x6fdda0, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x6fdd98 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 366 | 0x6fdd9c | branch((ram, 0x6fdb14, 1)) |  | (ram, 0x6fdb14, 1) | inferred |
| 367 | 0x6fdda4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 368 | 0x6fdda4 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd968\n0x6fd9ac"]
    BB1["Block 1\n0x6fdd64\n0x6fdd84"]
    BB2["Block 2\n0x6fd9b0\n0x6fd9b8"]
    BB3["Block 3\n0x6fdd64\n0x6fdd84"]
    BB4["Block 4\n0x6fd9bc\n0x6fd9d0"]
    BB5["Block 5\n0x6fd9d4\n0x6fd9dc"]
    BB6["Block 6\n0x6fd9e0\n0x6fd9f0"]
    BB7["Block 7\n0x6fd9f4\n0x6fda14"]
    BB8["Block 8\n0x6fda18\n0x6fda38"]
    BB9["Block 9\n0x6fda3c\n0x6fda5c"]
    BB10["Block 10\n0x6fda60\n0x6fda80"]
    BB11["Block 11\n0x6fda84\n0x6fdaa4"]
    BB12["Block 12\n0x6fdaa8\n0x6fdac8"]
    BB13["Block 13\n0x6fdb40\n0x6fdb50"]
    BB14["Block 14\n0x6fdb54\n0x6fdb74"]
    BB15["Block 15\n0x6fdb78\n0x6fdba4"]
    BB16["Block 16\n0x6fdd64\n0x6fdd84"]
    BB17["Block 17\n0x6fdd64\n0x6fdd84"]
    BB18["Block 18\n0x6fdacc\n0x6fdae8"]
    BB19["Block 19\n0x6fdaec\n0x6fdb0c"]
    BB20["Block 20\n0x6fdb10\n0x6fdb10"]
    BB21["Block 21\n0x6fdba8\n0x6fdbb4"]
    BB22["Block 22\n0x6fdbb8\n0x6fdbbc"]
    BB23["Block 23\n0x6fdd88\n0x6fdd94"]
    BB24["Block 24\n0x6fdd98\n0x6fdd9c"]
    BB25["Block 25\n0x6fdb14\n0x6fdb20"]
    BB26["Block 26\n0x6fdda0\n0x6fddac"]
    BB27["Block 27\n0x6fdb20\n0x6fdb20"]
    BB28["Block 28\n0x6fdd64\n0x6fdd84"]
    BB29["Block 29\n0x6fdb24\n0x6fdb2c"]
    BB30["Block 30\n0x6fdbc0\n0x6fdbc0"]
    BB31["Block 31\n0x6fdb30\n0x6fdb3c"]
    BB32["Block 32\n0x6fdbc4\n0x6fdbe0"]
    BB33["Block 33\n0x6fdbe0\n0x6fdbe0"]
    BB34["Block 34\n0x6fdbe0\n0x6fdbf0"]
    BB35["Block 35\n0x6fdbf0\n0x6fdbf0"]
    BB36["Block 36\n0x6fdbf0\n0x6fdc78"]
    BB37["Block 37\n0x6fdc78\n0x6fdc78"]
    BB38["Block 38\n0x6fdc7c\n0x6fdc8c"]
    BB39["Block 39\n0x6fdc8c\n0x6fdc8c"]
    BB40["Block 40\n0x6fdc90\n0x6fdc98"]
    BB41["Block 41\n0x6fdca8\n0x6fdcb8"]
    BB42["Block 42\n0x6fdcbc\n0x6fdcc0"]
    BB43["Block 43\n0x6fdc9c\n0x6fdca4"]
    BB44["Block 44\n0x6fdcc4\n0x6fdcc4"]
    BB45["Block 45\n0x6fdcc8\n0x6fdcd0"]
    BB46["Block 46\n0x6fdcf0\n0x6fdcf4"]
    BB47["Block 47\n0x6fdcd4\n0x6fdcd8"]
    BB48["Block 48\n0x6fdcdc\n0x6fdce8"]
    BB49["Block 49\n0x6fdcf8\n0x6fdcfc"]
    BB50["Block 50\n0x6fdd00\n0x6fdd00"]
    BB51["Block 51\n0x6fdd04\n0x6fdd18"]
    BB52["Block 52\n0x6fdd1c\n0x6fdd28"]
    BB53["Block 53\n0x6fdd2c\n0x6fdd2c"]
    BB54["Block 54\n0x6fdd30\n0x6fdd4c"]
    BB55["Block 55\n0x6fdd50\n0x6fdd60"]
    BB56["Block 56\n0x6fdd64\n0x6fdd84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB56
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB56
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB56
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB56
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB56
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd968 | 0x6fd9ac | 0 | 2 |
| 1 | 0x6fdd64 | 0x6fdd84 | 1 | 0 |
| 2 | 0x6fd9b0 | 0x6fd9b8 | 1 | 2 |
| 3 | 0x6fdd64 | 0x6fdd84 | 1 | 0 |
| 4 | 0x6fd9bc | 0x6fd9d0 | 1 | 2 |
| 5 | 0x6fd9d4 | 0x6fd9dc | 1 | 1 |
| 6 | 0x6fd9e0 | 0x6fd9f0 | 2 | 2 |
| 7 | 0x6fd9f4 | 0x6fda14 | 1 | 2 |
| 8 | 0x6fda18 | 0x6fda38 | 1 | 2 |
| 9 | 0x6fda3c | 0x6fda5c | 1 | 2 |
| 10 | 0x6fda60 | 0x6fda80 | 1 | 2 |
| 11 | 0x6fda84 | 0x6fdaa4 | 1 | 2 |
| 12 | 0x6fdaa8 | 0x6fdac8 | 1 | 2 |
| 13 | 0x6fdb40 | 0x6fdb50 | 2 | 2 |
| 14 | 0x6fdb54 | 0x6fdb74 | 1 | 2 |
| 15 | 0x6fdb78 | 0x6fdba4 | 1 | 0 |
| 16 | 0x6fdd64 | 0x6fdd84 | 1 | 0 |
| 17 | 0x6fdd64 | 0x6fdd84 | 1 | 0 |
| 18 | 0x6fdacc | 0x6fdae8 | 6 | 2 |
| 19 | 0x6fdaec | 0x6fdb0c | 1 | 2 |
| 20 | 0x6fdb10 | 0x6fdb10 | 2 | 1 |
| 21 | 0x6fdba8 | 0x6fdbb4 | 1 | 2 |
| 22 | 0x6fdbb8 | 0x6fdbbc | 1 | 1 |
| 23 | 0x6fdd88 | 0x6fdd94 | 1 | 2 |
| 24 | 0x6fdd98 | 0x6fdd9c | 1 | 1 |
| 25 | 0x6fdb14 | 0x6fdb20 | 3 | 1 |
| 26 | 0x6fdda0 | 0x6fddac | 1 | 1 |
| 27 | 0x6fdb20 | 0x6fdb20 | 2 | 2 |
| 28 | 0x6fdd64 | 0x6fdd84 | 1 | 0 |
| 29 | 0x6fdb24 | 0x6fdb2c | 1 | 2 |
| 30 | 0x6fdbc0 | 0x6fdbc0 | 1 | 1 |
| 31 | 0x6fdb30 | 0x6fdb3c | 1 | 1 |
| 32 | 0x6fdbc4 | 0x6fdbe0 | 2 | 2 |
| 33 | 0x6fdbe0 | 0x6fdbe0 | 1 | 1 |
| 34 | 0x6fdbe0 | 0x6fdbf0 | 2 | 2 |
| 35 | 0x6fdbf0 | 0x6fdbf0 | 1 | 1 |
| 36 | 0x6fdbf0 | 0x6fdc78 | 2 | 2 |
| 37 | 0x6fdc78 | 0x6fdc78 | 1 | 1 |
| 38 | 0x6fdc7c | 0x6fdc8c | 2 | 2 |
| 39 | 0x6fdc8c | 0x6fdc8c | 1 | 1 |
| 40 | 0x6fdc90 | 0x6fdc98 | 2 | 2 |
| 41 | 0x6fdca8 | 0x6fdcb8 | 1 | 2 |
| 42 | 0x6fdcbc | 0x6fdcc0 | 1 | 1 |
| 43 | 0x6fdc9c | 0x6fdca4 | 1 | 1 |
| 44 | 0x6fdcc4 | 0x6fdcc4 | 2 | 1 |
| 45 | 0x6fdcc8 | 0x6fdcd0 | 2 | 2 |
| 46 | 0x6fdcf0 | 0x6fdcf4 | 1 | 2 |
| 47 | 0x6fdcd4 | 0x6fdcd8 | 1 | 2 |
| 48 | 0x6fdcdc | 0x6fdce8 | 2 | 2 |
| 49 | 0x6fdcf8 | 0x6fdcfc | 2 | 2 |
| 50 | 0x6fdd00 | 0x6fdd00 | 2 | 1 |
| 51 | 0x6fdd04 | 0x6fdd18 | 3 | 2 |
| 52 | 0x6fdd1c | 0x6fdd28 | 1 | 2 |
| 53 | 0x6fdd2c | 0x6fdd2c | 1 | 1 |
| 54 | 0x6fdd30 | 0x6fdd4c | 3 | 2 |
| 55 | 0x6fdd50 | 0x6fdd60 | 1 | 1 |
| 56 | 0x6fdd64 | 0x6fdd84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd968\n0x6fd9af"]
    BB1["Block 1\n0x6fd9b0\n0x6fd9bb"]
    BB2["Block 2\n0x6fd9bc\n0x6fd9d3"]
    BB3["Block 3\n0x6fd9d4\n0x6fd9df"]
    BB4["Block 4\n0x6fd9e0\n0x6fd9f3"]
    BB5["Block 5\n0x6fd9f4\n0x6fda17"]
    BB6["Block 6\n0x6fda18\n0x6fda3b"]
    BB7["Block 7\n0x6fda3c\n0x6fda5f"]
    BB8["Block 8\n0x6fda60\n0x6fda83"]
    BB9["Block 9\n0x6fda84\n0x6fdaa7"]
    BB10["Block 10\n0x6fdaa8\n0x6fdacb"]
    BB11["Block 11\n0x6fdacc\n0x6fdaeb"]
    BB12["Block 12\n0x6fdaec\n0x6fdb0f"]
    BB13["Block 13\n0x6fdb10\n0x6fdb13"]
    BB14["Block 14\n0x6fdb14\n0x6fdb23"]
    BB15["Block 15\n0x6fdb24\n0x6fdb2f"]
    BB16["Block 16\n0x6fdb30\n0x6fdb3f"]
    BB17["Block 17\n0x6fdb40\n0x6fdb53"]
    BB18["Block 18\n0x6fdb54\n0x6fdb77"]
    BB19["Block 19\n0x6fdb78\n0x6fdba7"]
    BB20["Block 20\n0x6fdba8\n0x6fdbb7"]
    BB21["Block 21\n0x6fdbb8\n0x6fdbbf"]
    BB22["Block 22\n0x6fdbc0\n0x6fdbc3"]
    BB23["Block 23\n0x6fdbc4\n0x6fdc9b"]
    BB24["Block 24\n0x6fdc9c\n0x6fdca7"]
    BB25["Block 25\n0x6fdca8\n0x6fdcbb"]
    BB26["Block 26\n0x6fdcbc\n0x6fdcc3"]
    BB27["Block 27\n0x6fdcc4\n0x6fdcc7"]
    BB28["Block 28\n0x6fdcc8\n0x6fdcd3"]
    BB29["Block 29\n0x6fdcd4\n0x6fdcdb"]
    BB30["Block 30\n0x6fdcdc\n0x6fdceb"]
    BB31["Block 31\n0x6fdcec\n0x6fdcef"]
    BB32["Block 32\n0x6fdcf0\n0x6fdcf7"]
    BB33["Block 33\n0x6fdcf8\n0x6fdcff"]
    BB34["Block 34\n0x6fdd00\n0x6fdd03"]
    BB35["Block 35\n0x6fdd04\n0x6fdd1b"]
    BB36["Block 36\n0x6fdd1c\n0x6fdd2b"]
    BB37["Block 37\n0x6fdd2c\n0x6fdd2f"]
    BB38["Block 38\n0x6fdd30\n0x6fdd4f"]
    BB39["Block 39\n0x6fdd50\n0x6fdd63"]
    BB40["Block 40\n0x6fdd64\n0x6fdd87"]
    BB41["Block 41\n0x6fdd88\n0x6fdd97"]
    BB42["Block 42\n0x6fdd98\n0x6fdd9f"]
    BB43["Block 43\n0x6fdda0\n0x6fddaf"]
    BB44["Block 44\n0x6fddb0\n0x6fddb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB40
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB40
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB40
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB41
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB14
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB14
    BB43 -->|"CONDITIONAL JUMP"| BB15
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd968 | 0x6fd9af | 18 |
| 1 | 0x6fd9b0 | 0x6fd9bb | 3 |
| 2 | 0x6fd9bc | 0x6fd9d3 | 6 |
| 3 | 0x6fd9d4 | 0x6fd9df | 3 |
| 4 | 0x6fd9e0 | 0x6fd9f3 | 5 |
| 5 | 0x6fd9f4 | 0x6fda17 | 9 |
| 6 | 0x6fda18 | 0x6fda3b | 9 |
| 7 | 0x6fda3c | 0x6fda5f | 9 |
| 8 | 0x6fda60 | 0x6fda83 | 9 |
| 9 | 0x6fda84 | 0x6fdaa7 | 9 |
| 10 | 0x6fdaa8 | 0x6fdacb | 9 |
| 11 | 0x6fdacc | 0x6fdaeb | 8 |
| 12 | 0x6fdaec | 0x6fdb0f | 9 |
| 13 | 0x6fdb10 | 0x6fdb13 | 1 |
| 14 | 0x6fdb14 | 0x6fdb23 | 4 |
| 15 | 0x6fdb24 | 0x6fdb2f | 3 |
| 16 | 0x6fdb30 | 0x6fdb3f | 4 |
| 17 | 0x6fdb40 | 0x6fdb53 | 5 |
| 18 | 0x6fdb54 | 0x6fdb77 | 9 |
| 19 | 0x6fdb78 | 0x6fdba7 | 12 |
| 20 | 0x6fdba8 | 0x6fdbb7 | 4 |
| 21 | 0x6fdbb8 | 0x6fdbbf | 2 |
| 22 | 0x6fdbc0 | 0x6fdbc3 | 1 |
| 23 | 0x6fdbc4 | 0x6fdc9b | 54 |
| 24 | 0x6fdc9c | 0x6fdca7 | 3 |
| 25 | 0x6fdca8 | 0x6fdcbb | 5 |
| 26 | 0x6fdcbc | 0x6fdcc3 | 2 |
| 27 | 0x6fdcc4 | 0x6fdcc7 | 1 |
| 28 | 0x6fdcc8 | 0x6fdcd3 | 3 |
| 29 | 0x6fdcd4 | 0x6fdcdb | 2 |
| 30 | 0x6fdcdc | 0x6fdceb | 4 |
| 31 | 0x6fdcec | 0x6fdcef | 1 |
| 32 | 0x6fdcf0 | 0x6fdcf7 | 2 |
| 33 | 0x6fdcf8 | 0x6fdcff | 2 |
| 34 | 0x6fdd00 | 0x6fdd03 | 1 |
| 35 | 0x6fdd04 | 0x6fdd1b | 6 |
| 36 | 0x6fdd1c | 0x6fdd2b | 4 |
| 37 | 0x6fdd2c | 0x6fdd2f | 1 |
| 38 | 0x6fdd30 | 0x6fdd4f | 8 |
| 39 | 0x6fdd50 | 0x6fdd63 | 5 |
| 40 | 0x6fdd64 | 0x6fdd87 | 9 |
| 41 | 0x6fdd88 | 0x6fdd97 | 4 |
| 42 | 0x6fdd98 | 0x6fdd9f | 2 |
| 43 | 0x6fdda0 | 0x6fddaf | 4 |
| 44 | 0x6fddb0 | 0x6fddb3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 7 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 18 | 25 |
| 23 | 26 |
| 18 | 27 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 40 | 44 |
| 40 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 45 | 49 |
| 45 | 50 |
| 45 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |
| parameter | pPed | CPed * |
| parameter | fAlpha | float * |
| parameter | fCamDist | float |
| parameter | fStickAlpha | float * |
| parameter | fBeta | float * |
| parameter | fStickBeta | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327f20, 8) |
| call_arg | callee: (ram, 0x31d7e0, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4020, 8) |

## Call Graph

```mermaid
flowchart LR
    GetCameraStickModifier["GetCameraStickModifier"]
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> GetCameraStickModifier
    GetPad_callee["GetPad"]
    GetCameraStickModifier -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetCameraStickModifier -->|"call"| GetPad_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    AimWeaponLeftRight_callee["AimWeaponLeftRight"]
    GetCameraStickModifier -->|"call"| AimWeaponLeftRight_callee
    AimWeaponUpDown_callee["AimWeaponUpDown"]
    GetCameraStickModifier -->|"call"| AimWeaponUpDown_callee
    atan2f_callee["atan2f"]
    GetCameraStickModifier -->|"call"| atan2f_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    None_callee[""]
    GetCameraStickModifier --->|"indirect"| None_callee
    GetAccelerate_callee["GetAccelerate"]
    GetCameraStickModifier -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    GetCameraStickModifier -->|"call"| GetBrake_callee
    GetAccelerate_callee["GetAccelerate"]
    GetCameraStickModifier -->|"call"| GetAccelerate_callee
    atan2f_callee["atan2f"]
    GetCameraStickModifier -->|"call"| atan2f_callee
    GetColModel_callee["GetColModel"]
    GetCameraStickModifier -->|"call"| GetColModel_callee
    GetBrake_callee["GetBrake"]
    GetCameraStickModifier -->|"call"| GetBrake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x324680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6fd9c0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x6fd9d8` | No | Yes | GetPad |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fd9ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fda9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fdab4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fdac0` | Yes | No |  |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` | `0x6fdad8` | No | Yes | AimWeaponLeftRight |
| `AimWeaponUpDown` | `CPad` | `0x31d7e0` | `0x6fdaf8` | No | Yes | AimWeaponUpDown |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6fdb38` | No | Yes | atan2f |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fdb4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fdb60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fdb6c` | Yes | No |  |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x6fdb7c` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x6fdba4` | No | Yes | GetBrake |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x6fdbac` | No | Yes | GetAccelerate |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6fdc30` | No | Yes | atan2f |
| `GetColModel` | `CEntity` | `0x324040` | `0x6fdc4c` | No | Yes | GetColModel |
| `GetBrake` | `CPad` | `0x31a550` | `0x6fdd8c` | No | Yes | GetBrake |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433f0` | — | — | DATA | No | Yes |
| `0x32468c` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | COMPUTED_CALL | Yes | Yes |
| `0x8805b0` | — | — | INDIRECTION | No | Yes |
| `0x8f1070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
