# Function: `SteerAICarTowardsPointInEscort`

> **Qualified Name:** `CCarCtrl::SteerAICarTowardsPointInEscort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba3f0` |
| **Signature** | `void SteerAICarTowardsPointInEscort(CVehicle * pCar, CVehicle * pTargetCar, float OffsetX, float OffsetY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x4ba3f0` .. `0x4ba72b` |

## Function Metadata

**Comment:**

carctrl.cpp:9437
DWARF DIE: 4fe581
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba3f0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarTowardsPointInEscort(CVehicle * pCar, CVehicle * pTargetCar, float OffsetX, float OffsetY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindAngleToWeaveThroughTraffic @ 0x4b2e3c | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9437
   DWARF DIE: 4fe581
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarTowardsPointInEscort
               (CVehicle *pCar,CVehicle *pTargetCar,float OffsetX,float OffsetY,float *pSteerAngle,
               float *pGasPedal,float *pBrakePedal,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector local_90;
  
                    /* Unresolved local var: float CarDirY@[???]
                       Unresolved local var: float CarDirX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float PastTarget@[???]
                       Unresolved local var: float DistToTarget@[???]
                       Unresolved local var: float TargetSpeed@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float MaxSteerAngle@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float CarToTarget@[???]
                       Unresolved local var: CVector SpeedVector@[???]
                       Unresolved local var: CVector Side@[???]
                       Unresolved local var: CVector PlayerSpeed@[???]
                       Unresolved local var: CVector Front@[???]
                       Unresolved local var: CVector TargetPoint@[???]
                       Unresolved local var: CVector TargetPoint_Ahead@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.super_RwV3d.z = 0.0;
  local_90.super_RwV3d.x = OffsetX;
  local_90.super_RwV3d.y = OffsetY;
  CVar14 = operator*((pTargetCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_90);
  fVar11 = (pTargetCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar12 = (pTargetCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  *pHandBrake = false;
  pCVar3 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar11 = fVar11 + CVar14.super_RwV3d.x;
  fVar12 = CVar14.super_RwV3d.y + fVar12;
  fVar9 = pCVar3->xy;
  fVar13 = pCVar3->yy;
  fVar5 = SQRT(fVar13 * fVar13 + fVar9 * fVar9);
  if (fVar5 == 0.0) {
    fVar9 = 1.0;
  }
  else {
    fVar9 = fVar9 / fVar5;
    fVar13 = fVar13 / fVar5;
  }
  pCVar4 = (pTargetCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar5 = CGeneral::GetATanOfXY
                    ((fVar11 + pCVar4->xy * 3.0) - (pCVar1->m_translate).super_RwV3d.x,
                     (fVar12 + pCVar4->yy * 3.0) - (pCVar1->m_translate).super_RwV3d.y);
  fVar6 = CGeneral::GetATanOfXY(fVar9,fVar13);
  fVar5 = FindAngleToWeaveThroughTraffic(pCar,(CPhysical *)0x0,fVar5,fVar6,1.0);
  for (fVar5 = fVar5 - fVar6; fVar5 < -3.1415927; fVar5 = fVar5 + 6.2831855) {
  }
  for (; 3.1415927 < fVar5; fVar5 = fVar5 + -6.2831855) {
  }
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar7 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar10 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar7 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar10 * fVar10);
  fVar6 = 0.2;
  if (fVar7 <= 0.7) {
    fVar6 = 0.9 - fVar7;
  }
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  CGeneral::GetATanOfXY
            (fVar11 - (pCVar1->m_translate).super_RwV3d.x,
             fVar12 - (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar12 = fVar12 - (pCVar2->m_translate).super_RwV3d.y;
  fVar11 = fVar11 - (pCVar2->m_translate).super_RwV3d.x;
  fVar9 = fVar13 * fVar12 + fVar11 * fVar9;
  fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11);
  if (fVar9 <= 0.5) {
    if (fVar11 < 15.0) {
      *pSteerAngle = 0.0;
      fVar5 = 1.0;
      if (-3.0 <= fVar9) {
        fVar5 = 0.1;
      }
      *pGasPedal = 0.0;
      *pBrakePedal = fVar5;
      return;
    }
    fVar11 = 8.0;
  }
  else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar12 = (pTargetCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar13 = (pTargetCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar7 = (pTargetCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar12 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar7 * fVar7) * 60.0;
    if (15.0 <= fVar11) {
      fVar9 = 300.0;
    }
    else {
      fVar13 = (float)NEON_fminnm(fVar9 + -0.5 + -0.1,0x40800000);
      fVar13 = fVar13 + fVar12;
      fVar9 = fVar11 * 3.5;
      if (fVar11 * 3.5 < fVar13) {
        fVar9 = fVar13;
      }
    }
    fVar11 = (float)NEON_fminnm(fVar9,fVar12 + 10.0);
  }
  fVar12 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar9 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  uVar8 = NEON_fminnm(fVar6,0x3f333333);
  fVar13 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar5 = (float)NEON_fminnm(fVar5,uVar8);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = SQRT(fVar9 * fVar9 + fVar12 * fVar12 + fVar13 * fVar13) * 60.0;
  fVar11 = fVar11 - fVar12;
  *pBrakePedal = 0.0;
  if (fVar11 <= 0.0) {
    fVar11 = (float)NEON_fminnm(fVar11 / -20.0,0x3f000000);
    *pGasPedal = 0.0;
    *pBrakePedal = fVar11;
  }
  else if (25.0 <= fVar12) {
    *pGasPedal = 1.0;
  }
  else {
    fVar11 = (float)NEON_fminnm(fVar11 / 10.0,0x3f800000);
    *pGasPedal = fVar11;
  }
  *pSteerAngle = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba3f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ba420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4ba420` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ba420` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ba420` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ba420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ba43c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4ba440` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 8 | `0x4ba440` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x4ba440` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x4ba440` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000597, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ba440` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000059b, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ba440` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ba440` | **COPY** | `(unique, 0x10000597, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x4ba440` | **COPY** | `(unique, 0x1000059b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x4ba444` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 16 | `0x4ba444` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x4ba444` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ba444` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ba444` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ba444` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ba444` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ba444` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100000f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ba444` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ba444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ba448` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x4ba44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4ba44c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ba44c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ba44c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ba44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000407, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ba450` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 32 | `0x4ba454` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 33 | `0x4ba458` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x4ba458` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x4ba458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ba458` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba45c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 38 | `0x4ba460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x4ba460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x4ba464` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 41 | `0x4ba468` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 42 | `0x4ba46c` | **CBRANCH** | `` | `(ram, 0x4ba47c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4ba470` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 44 | `0x4ba474` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 45 | `0x4ba478` | **BRANCH** | `` | `(ram, 0x4ba480, 1)` | Unconditional jump to target address |
| 46 | `0x4ba47c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 47 | `0x4ba480` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4ba480` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4ba480` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4ba480` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ba480` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ba480` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ba480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000417, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ba484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ba488` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4ba488` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ba488` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ba488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ba48c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x4ba490` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4ba490` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000056f, 8), (unique, 0x10000577, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4ba490` | **COPY** | `(unique, 0x1000056f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x4ba490` | **COPY** | `(unique, 0x10000577, 8)` | `(unique, 0x1000059f, 8)` | Direct copy/assignment of a value |
| 64 | `0x4ba490` | **CAST** | `(unique, 0x1000059f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x4ba494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 66 | `0x4ba494` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x4ba494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4ba494` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4ba498` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000437, 8)` | Load value from memory address |
| 70 | `0x4ba498` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x4ba498` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ba498` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4ba498` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ba498` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4ba498` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ba498` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4ba4a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 78 | `0x4ba4a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x4ba4a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 80 | `0x4ba4a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x4ba4a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x4ba4ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 83 | `0x4ba4b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 84 | `0x4ba4b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ba4b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ba4b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ba4c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5140, 4), (register, 0x5120, 4)` | Direct function call |
| 88 | `0x4ba4c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ba4c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ba4c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ba4c8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 92 | `0x4ba4e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 93 | `0x4ba4e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4ba4e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ba4e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4ba4ec` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 97 | `0x4ba4f0` | **FLOAT_LESS** | `(unique, 0x10000285, 1)` | `(unique, 0x10000281, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 98 | `0x4ba4f4` | **CBRANCH** | `` | `(ram, 0x4ba50c, 1), (unique, 0x10000285, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4ba4f4` | **MULTIEQUAL** | `(unique, 0x10000281, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4ba500` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000281, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 101 | `0x4ba518` | **FLOAT_LESS** | `(unique, 0x10000286, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000028b, 4)` | Floating-point less-than |
| 102 | `0x4ba518` | **CBRANCH** | `` | `(ram, 0x4ba530, 1), (unique, 0x10000286, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4ba518` | **MULTIEQUAL** | `(unique, 0x1000028b, 4)` | `(register, 0x5160, 4), (unique, 0x10000281, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4ba524` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x1000028b, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 105 | `0x4ba530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 106 | `0x4ba530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x4ba530` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4ba530` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4ba530` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4ba530` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4ba530` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000179, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4ba530` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000191, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4ba530` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4ba530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4ba534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x4ba534` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4ba534` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4ba534` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4ba534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4ba544` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x4ba550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x4ba550` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4ba550` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4ba550` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4ba550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000467, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ba554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x4ba554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x4ba558` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 129 | `0x4ba55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 130 | `0x4ba55c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x4ba560` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 132 | `0x4ba564` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 133 | `0x4ba56c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4ba570` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 135 | `0x4ba570` | **CBRANCH** | `` | `(ram, 0x4ba574, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4ba570` | **COPY** | `(unique, 0x1000057f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 137 | `0x4ba570` | **COPY** | `(unique, 0x10000583, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 138 | `0x4ba574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x4ba574` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000057f, 4), (unique, 0x10000583, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4ba578` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4ba578` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000055f, 8), (unique, 0x10000567, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4ba578` | **COPY** | `(unique, 0x1000055f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x4ba578` | **COPY** | `(unique, 0x10000567, 8)` | `(unique, 0x100005a7, 8)` | Direct copy/assignment of a value |
| 144 | `0x4ba578` | **CAST** | `(unique, 0x100005a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x4ba57c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 146 | `0x4ba57c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x4ba57c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4ba57c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4ba57c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4ba57c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4ba57c` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4ba57c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4ba580` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 154 | `0x4ba584` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 155 | `0x4ba588` | **CALL** | `` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 156 | `0x4ba588` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ba588` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4ba588` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4ba58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x4ba58c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ba58c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4ba58c` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4ba58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000487, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4ba590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4ba594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x4ba598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4ba598` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000054f, 8), (unique, 0x10000557, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4ba598` | **COPY** | `(unique, 0x1000054f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 169 | `0x4ba598` | **COPY** | `(unique, 0x10000557, 8)` | `(unique, 0x100005af, 8)` | Direct copy/assignment of a value |
| 170 | `0x4ba598` | **CAST** | `(unique, 0x100005af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x4ba59c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 172 | `0x4ba59c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x4ba59c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4ba59c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4ba59c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4ba59c` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4ba59c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4ba59c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000377, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4ba5a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 180 | `0x4ba5a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 181 | `0x4ba5a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 182 | `0x4ba5ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 183 | `0x4ba5b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 184 | `0x4ba5b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x4ba5b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x4ba5b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x4ba5c0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 188 | `0x4ba5c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 189 | `0x4ba5c4` | **CBRANCH** | `` | `(ram, 0x4ba630, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4ba5c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 191 | `0x4ba5c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 192 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4ba5c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000211, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x10000229, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4ba5c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4ba5cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x4ba5cc` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4ba5cc` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000239, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4ba5cc` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4ba5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4ba5d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 206 | `0x4ba5dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 207 | `0x4ba5dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x4ba5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 209 | `0x4ba5e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x4ba5e8` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 211 | `0x4ba5ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41700000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 212 | `0x4ba5f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 213 | `0x4ba5f4` | **CBRANCH** | `` | `(ram, 0x4ba660, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4ba604` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 215 | `0x4ba60c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 216 | `0x4ba614` | **CALLOTHER** | `(unique, 0x100005b7, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x4ba614` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| 218 | `0x4ba618` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 219 | `0x4ba61c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x40600000, 4)` | Floating-point multiplication |
| 220 | `0x4ba624` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 221 | `0x4ba624` | **CBRANCH** | `` | `(ram, 0x4ba668, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4ba624` | **COPY** | `(unique, 0x10000587, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 223 | `0x4ba62c` | **BRANCH** | `` | `(ram, 0x4ba668, 1)` | Unconditional jump to target address |
| 224 | `0x4ba62c` | **COPY** | `(unique, 0x1000058b, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 225 | `0x4ba634` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 226 | `0x4ba638` | **CBRANCH** | `` | `(ram, 0x4ba678, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4ba640` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 228 | `0x4ba648` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0400000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 229 | `0x4ba64c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 230 | `0x4ba650` | **CBRANCH** | `` | `(ram, 0x4ba654, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4ba650` | **COPY** | `(unique, 0x1000058f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 232 | `0x4ba650` | **COPY** | `(unique, 0x10000593, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 233 | `0x4ba654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x4ba654` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000058f, 4), (unique, 0x10000593, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4ba658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x4ba664` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 237 | `0x4ba668` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000587, 4), (unique, 0x1000058b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4ba66c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 239 | `0x4ba670` | **CALLOTHER** | `(unique, 0x100005bb, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 240 | `0x4ba670` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| 241 | `0x4ba674` | **BRANCH** | `` | `(ram, 0x4ba67c, 1)` | Unconditional jump to target address |
| 242 | `0x4ba678` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 243 | `0x4ba67c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 244 | `0x4ba67c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 245 | `0x4ba67c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4ba67c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4ba67c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4ba67c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4ba67c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4ba67c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000249, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4ba67c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000261, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4ba67c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4ba67c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4ba680` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x51e0, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 255 | `0x4ba688` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x4ba688` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4ba688` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000271, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4ba688` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4ba688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4ba694` | **CALLOTHER** | `(unique, 0x100005bf, 4)` | `(const, 0xa9, 4), (unique, 0x1000028b, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 261 | `0x4ba694` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| 262 | `0x4ba698` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 263 | `0x4ba6a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 264 | `0x4ba6a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x4ba6a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 266 | `0x4ba6a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x4ba6a8` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 268 | `0x4ba6ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 269 | `0x4ba6b0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 270 | `0x4ba6b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x4ba6bc` | **CBRANCH** | `` | `(ram, 0x4ba6e0, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4ba6bc` | **FLOAT_LESSEQUAL** | `(unique, 0x100000a6, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 273 | `0x4ba6c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 274 | `0x4ba6c8` | **CBRANCH** | `` | `(ram, 0x4ba6f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x4ba6d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point division |
| 276 | `0x4ba6d4` | **CALLOTHER** | `(unique, 0x100005c7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 277 | `0x4ba6d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| 278 | `0x4ba6d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 279 | `0x4ba6dc` | **BRANCH** | `` | `(ram, 0x4ba700, 1)` | Unconditional jump to target address |
| 280 | `0x4ba6e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc1a00000, 4)` | Floating-point division |
| 281 | `0x4ba6e8` | **CALLOTHER** | `(unique, 0x100005c3, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 282 | `0x4ba6e8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| 283 | `0x4ba6ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x4ba6f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 285 | `0x4ba6f4` | **BRANCH** | `` | `(ram, 0x4ba700, 1)` | Unconditional jump to target address |
| 286 | `0x4ba6fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 287 | `0x4ba700` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 288 | `0x4ba728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x4ba728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5020, 4) | ? | — | 717 | 742 | 25 |
| fVar7 | (register, 0x5000, 4) | ? | — | 402 | 433 | 31 |
| fVar7 | (register, 0x5020, 4) | ? | — | 359 | 378 | 19 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 581 | 600 | 19 |
| fVar6 | (unique, 0x1000057f, 4) | ? | — | 2328 | 2736 | 408 |
| fVar6 | (unique, 0x10000583, 4) | ? | — | 2328 | 2737 | 409 |
| fVar6 | (register, 0x5000, 4) | ? | — | 228 | 257 | 29 |
| fVar6 | (register, 0x5000, 4) | ? | — | 353 | 392 | 39 |
| fVar6 | (register, 0x51e0, 4) | ? | — | 717 | 2328 | 1611 |
| fVar5 | (unique, 0x10000281, 4) | ? | — | 283 | 2640 | 2357 |
| fVar5 | (unique, 0x1000028b, 4) | ? | — | 322 | 2640 | 2318 |
| fVar5 | (unique, 0x1000058f, 4) | ? | — | 2405 | 2740 | 335 |
| fVar5 | (unique, 0x10000593, 4) | ? | — | 2405 | 2741 | 336 |
| fVar5 | (register, 0x5000, 4) | ? | — | 113 | 2214 | 2101 |
| fVar5 | (register, 0x5000, 4) | ? | — | 249 | 257 | 8 |
| fVar5 | (register, 0x5000, 4) | ? | — | 217 | 249 | 32 |
| fVar5 | (register, 0x5000, 4) | ? | — | 992 | 2405 | 1413 |
| fVar5 | (register, 0x5020, 4) | ? | — | 826 | 2749 | 1923 |
| fVar5 | (register, 0x5160, 4) | ? | — | 331 | 2640 | 2309 |
| fVar5 | (register, 0x5160, 4) | ? | — | 257 | 2636 | 2379 |
| fVar5 | (register, 0x5160, 4) | ? | — | 283 | 2636 | 2353 |
| fVar12 | (register, 0x5020, 4) | ? | — | 519 | 534 | 15 |
| fVar12 | (register, 0x5060, 4) | ? | — | 569 | 598 | 29 |
| fVar12 | (register, 0x5060, 4) | ? | — | 624 | 698 | 74 |
| fVar12 | (register, 0x5060, 4) | ? | — | 706 | 754 | 48 |
| fVar12 | (register, 0x5060, 4) | ? | — | 763 | 2428 | 1665 |
| fVar12 | (register, 0x5080, 4) | ? | — | 73 | 89 | 16 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 89 | 519 | 430 |
| fVar11 | (register, 0x5000, 4) | ? | — | 524 | 541 | 17 |
| fVar11 | (register, 0x5000, 4) | ? | — | 920 | 2750 | 1830 |
| fVar11 | (register, 0x5000, 4) | ? | — | 823 | 2751 | 1928 |
| fVar11 | (register, 0x5040, 4) | ? | — | 560 | 2391 | 1831 |
| fVar11 | (register, 0x5040, 4) | ? | — | 768 | 2451 | 1683 |
| fVar11 | (register, 0x5040, 4) | ? | — | 768 | 2412 | 1644 |
| fVar11 | (register, 0x5040, 4) | ? | — | 2412 | 2748 | 336 |
| fVar11 | (register, 0x5040, 4) | ? | — | 2412 | 2413 | 1 |
| fVar11 | (register, 0x5060, 4) | ? | — | 67 | 84 | 17 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 84 | 524 | 440 |
| fVar10 | (register, 0x5040, 4) | ? | — | 365 | 400 | 35 |
| fVar9 | (unique, 0x10000587, 4) | ? | — | 2378 | 2738 | 360 |
| fVar9 | (unique, 0x1000058b, 4) | ? | — | 2378 | 2739 | 361 |
| fVar9 | (register, 0x5020, 4) | ? | — | 540 | 2399 | 1859 |
| fVar9 | (register, 0x5020, 4) | ? | — | 703 | 2378 | 1675 |
| fVar9 | (register, 0x5020, 4) | ? | — | 924 | 2378 | 1454 |
| fVar9 | (register, 0x5040, 4) | ? | — | 95 | 132 | 37 |
| fVar9 | (register, 0x5080, 4) | ? | — | 712 | 743 | 31 |
| fVar9 | (register, 0x5140, 4) | ? | — | 228 | 2224 | 1996 |
| fVar9 | (register, 0x5140, 4) | ? | — | 132 | 2224 | 2092 |
| fVar9 | (register, 0x5140, 4) | ? | — | 2013 | 2224 | 211 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 144 | 2599 | 2455 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 83 | 2595 | 2512 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 391 | 2612 | 2221 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 485 | 2618 | 2133 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2720 | 2734 | 14 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1090 | 2620 | 1530 |
| pCVar2 | (unique, 0x1000054f, 8) | ? | — | 1090 | 2730 | 1640 |
| pCVar2 | (unique, 0x10000557, 8) | ? | — | 1090 | 2731 | 1641 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1092 | 2601 | 1509 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1091 | 2614 | 1523 |
| pCVar1 | (unique, 0x1000055f, 8) | ? | — | 1091 | 2732 | 1641 |
| pCVar1 | (unique, 0x10000567, 8) | ? | — | 1091 | 2733 | 1642 |
| pCVar1 | (unique, 0x1000056f, 8) | ? | — | 1092 | 2734 | 1642 |
| pCVar1 | (unique, 0x10000577, 8) | ? | — | 1092 | 2735 | 1643 |
| local_90 | (unique, 0x10000597, 4) | ? | — | 2452 | 2742 | 290 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2452 | 2453 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2453 | 2454 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2454 | 2455 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2455 | 2456 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2456 | 2456 | 0 |
| pCar | (register, 0x4000, 8) | ? | — | 249 | 2634 | 2385 |
| OffsetX | (register, 0x5000, 4) | ? | — | 2742 | 2742 | 0 |
| pTargetCar | (register, 0x4008, 8) | ? | — | 2582 | 2627 | 45 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 65 | 1017 | 952 |
| pSteerAngle | (register, 0x4010, 8) | ? | — | 826 | 974 | 148 |
| OffsetY | (register, 0x5020, 4) | ? | — | 2743 | 2743 | 0 |
| fVar13 | (register, 0x5020, 4) | ? | — | 664 | 2747 | 2083 |
| fVar13 | (register, 0x5080, 4) | ? | — | 575 | 593 | 18 |
| fVar13 | (register, 0x5080, 4) | ? | — | 664 | 2739 | 2075 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 724 | 756 | 32 |
| fVar13 | (register, 0x5120, 4) | ? | — | 228 | 2223 | 1995 |
| fVar13 | (register, 0x5120, 4) | ? | — | 137 | 2223 | 2086 |
| fVar13 | (register, 0x5120, 4) | ? | — | 101 | 2223 | 2122 |
| pBrakePedal | (register, 0x4020, 8) | ? | — | 788 | 992 | 204 |
| pGasPedal | (register, 0x4018, 8) | ? | — | 823 | 990 | 167 |
| pHandBrake | (register, 0x4028, 8) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| OffsetX | float | 1 |
| pTargetCar | CVehicle * | 1 |
| pSteerAngle | float * | 1 |
| OffsetY | float | 1 |
| pBrakePedal | float * | 1 |
| pGasPedal | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x51e0, 4) | 0x4ba574 | CALLOTHER@0x4ba680 |
| fVar5 | (unique, 0x10000281, 4) | 0x4ba4f4 | FLOAT_LESS@0x4ba4f0, FLOAT_ADD@0x4ba500, MULTIEQUAL@0x4ba518 |
| fVar5 | (unique, 0x1000028b, 4) | 0x4ba518 | FLOAT_LESS@0x4ba518, FLOAT_ADD@0x4ba524, CALLOTHER@0x4ba694 |
| fVar5 | (register, 0x5000, 4) | 0x4ba654 | STORE@0x4ba658 |
| fVar11 | (register, 0x5040, 4) | 0x4ba67c | FLOAT_SUB@0x4ba6b0 |
| fVar9 | (register, 0x5020, 4) | 0x4ba668 | CALLOTHER@0x4ba670 |
| fVar9 | (register, 0x5140, 4) | 0x4ba480 | CALL@0x4ba4c0, FLOAT_MULT@0x4ba5b0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ba598 | PTRSUB@0x4ba59c, PTRSUB@0x4ba59c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba490 | PTRSUB@0x4ba498, PTRSUB@0x4ba498 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba578 | PTRSUB@0x4ba57c, PTRSUB@0x4ba57c |
| fVar13 | (register, 0x5120, 4) | 0x4ba480 | CALL@0x4ba4c0, FLOAT_MULT@0x4ba5a8 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 236

## Decompiler AST

Nodes: 614 | Edges: 613

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba3f0 | — |
| block_1 | BlockNode | B1 | 0x4ba47c | — |
| block_2 | BlockNode | B2 | 0x4ba470 | — |
| block_3 | BlockNode | B3 | 0x4ba480 | — |
| block_4 | BlockNode | B4 | 0x4ba490 | — |
| block_5 | BlockNode | B5 | 0x4ba490 | — |
| block_6 | BlockNode | B6 | 0x4ba4f4 | — |
| block_7 | BlockNode | B7 | 0x4ba500 | — |
| block_8 | BlockNode | B8 | 0x4ba518 | — |
| block_9 | BlockNode | B9 | 0x4ba524 | — |
| block_10 | BlockNode | B10 | 0x4ba530 | — |
| block_11 | BlockNode | B11 | 0x4ba570 | — |
| block_12 | BlockNode | B12 | 0x4ba574 | — |
| block_13 | BlockNode | B13 | 0x4ba578 | — |
| block_14 | BlockNode | B14 | 0x4ba578 | — |
| block_15 | BlockNode | B15 | 0x4ba598 | — |
| block_16 | BlockNode | B16 | 0x4ba598 | — |
| block_17 | BlockNode | B17 | 0x4ba630 | — |
| block_18 | BlockNode | B18 | 0x4ba63c | — |
| block_19 | BlockNode | B19 | 0x4ba650 | — |
| block_20 | BlockNode | B20 | 0x4ba654 | — |
| block_21 | BlockNode | B21 | 0x4ba678 | — |
| block_22 | BlockNode | B22 | 0x4ba5c8 | — |
| block_23 | BlockNode | B23 | 0x4ba660 | — |
| block_24 | BlockNode | B24 | 0x4ba5f8 | — |
| block_25 | BlockNode | B25 | 0x4ba628 | — |
| block_26 | BlockNode | B26 | 0x4ba668 | — |
| block_27 | BlockNode | B27 | 0x4ba67c | — |
| block_28 | BlockNode | B28 | 0x4ba6e0 | — |
| block_29 | BlockNode | B29 | 0x4ba6c0 | — |
| block_30 | BlockNode | B30 | 0x4ba6f8 | — |
| block_31 | BlockNode | B31 | 0x4ba6cc | — |
| block_32 | BlockNode | B32 | 0x4ba700 | — |
| stmt_0 | StmtNode | assignment | 0x4ba3f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4ba420 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ba420 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ba420 | 3 |
| expr_7 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ba420 | 4 |
| expr_9 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ba420 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e7, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba43c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4ba440 | 7 |
| expr_15 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba440 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba440 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ba440 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000597, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba440 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000059b, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba440 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba440 | 13 |
| expr_27 | ExprNode | (unique, 0x10000597, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba440 | 14 |
| expr_29 | ExprNode | (unique, 0x1000059b, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4ba444 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4ba444 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba444 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ba444 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ba444 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ba444 | 20 |
| expr_41 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ba444 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e1, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ba444 | 22 |
| expr_45 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100000f9, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba444 | 23 |
| expr_47 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ba444 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f7, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4ba448 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4ba44c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ba44c | 27 |
| expr_55 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba44c | 28 |
| expr_57 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ba44c | 29 |
| expr_59 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba44c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000407, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba450 | 31 |
| expr_63 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba454 | 32 |
| expr_65 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4ba458 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4ba458 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ba458 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba458 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba45c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba460 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba460 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ba464 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba468 | 41 |
| expr_83 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4ba46c | 42 |
| expr_85 | ExprNode | None (ram, 0x4ba47c, 1), (register, 0x101, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ba470 | 43 |
| expr_87 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba474 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4ba478 | 45 |
| expr_91 | ExprNode | None (ram, 0x4ba480, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba47c | 46 |
| expr_93 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4ba480 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ba480 | 48 |
| expr_97 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ba480 | 49 |
| expr_99 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba480 | 50 |
| expr_101 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba480 | 51 |
| expr_103 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ba480 | 52 |
| expr_105 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ba480 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000417, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba484 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ba488 | 55 |
| expr_111 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ba488 | 56 |
| expr_113 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ba488 | 57 |
| expr_115 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba488 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000427, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba48c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4ba490 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ba490 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000056f, 8), (unique, 0x10000577, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ba490 | 62 |
| expr_125 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ba490 | 63 |
| expr_127 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000059f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ba490 | 64 |
| expr_129 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4ba494 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4ba494 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ba494 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ba494 | 68 |
| expr_137 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4ba498 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000437, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4ba498 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ba498 | 71 |
| expr_143 | ExprNode | (unique, 0x10000161, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ba498 | 72 |
| expr_145 | ExprNode | (unique, 0x10000169, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ba498 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ba498 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ba498 | 75 |
| expr_151 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ba498 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f7, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ba4a0 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ba4a0 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ba4a4 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ba4a4 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ba4a8 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ba4ac | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4ba4b0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x4ba4b0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ba4b0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ba4b0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | — | — |
| stmt_174 | StmtNode | call | 0x4ba4c0 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5140, 4), (register, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x4ba4c0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xe4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ba4c0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ba4c0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ba4c8 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_184 | StmtNode | call | 0x4ba4e0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_186 | StmtNode | assignment | 0x4ba4e0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ba4e0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ba4e0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ba4ec | 96 |
| expr_193 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ba4f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000285, 1) (unique, 0x10000281, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x4ba4f4 | 98 |
| expr_197 | ExprNode | None (ram, 0x4ba50c, 1), (unique, 0x10000285, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ba4f4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000281, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ba500 | 100 |
| expr_201 | ExprNode | (register, 0x5160, 4) (unique, 0x10000281, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ba518 | 101 |
| expr_203 | ExprNode | (unique, 0x10000286, 1) (const, 0x40490fdb, 4), (unique, 0x1000028b, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4ba518 | 102 |
| expr_205 | ExprNode | None (ram, 0x4ba530, 1), (unique, 0x10000286, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ba518 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028b, 4) (register, 0x5160, 4), (unique, 0x10000281, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ba524 | 104 |
| expr_209 | ExprNode | (register, 0x5160, 4) (unique, 0x1000028b, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4ba530 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4ba530 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ba530 | 107 |
| expr_215 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ba530 | 108 |
| expr_217 | ExprNode | (unique, 0x10000189, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ba530 | 109 |
| expr_219 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ba530 | 110 |
| expr_221 | ExprNode | (unique, 0x10000307, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ba530 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000179, 8), (const, 0x68, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ba530 | 112 |
| expr_225 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000191, 8), (const, 0x68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ba530 | 113 |
| expr_227 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ba530 | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000447, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4ba534 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ba534 | 116 |
| expr_233 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ba534 | 117 |
| expr_235 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001a1, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ba534 | 118 |
| expr_237 | ExprNode | (unique, 0x10000457, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ba534 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000457, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ba544 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4ba550 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ba550 | 122 |
| expr_245 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ba550 | 123 |
| expr_247 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ba550 | 124 |
| expr_249 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ba550 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000467, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ba554 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ba554 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ba558 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ba55c | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ba55c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ba560 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ba564 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ba56c | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ba570 | 134 |
| expr_269 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4ba570 | 135 |
| expr_271 | ExprNode | None (ram, 0x4ba574, 1), (unique, 0x4100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ba570 | 136 |
| expr_273 | ExprNode | (unique, 0x1000057f, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ba570 | 137 |
| expr_275 | ExprNode | (unique, 0x10000583, 4) (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ba574 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ba574 | 139 |
| expr_279 | ExprNode | (register, 0x51e0, 4) (unique, 0x1000057f, 4), (unique, 0x10000583, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4ba578 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ba578 | 141 |
| expr_283 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000055f, 8), (unique, 0x10000567, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ba578 | 142 |
| expr_285 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ba578 | 143 |
| expr_287 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100005a7, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ba578 | 144 |
| expr_289 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4ba57c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000477, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4ba57c | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ba57c | 147 |
| expr_295 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ba57c | 148 |
| expr_297 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ba57c | 149 |
| expr_299 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ba57c | 150 |
| expr_301 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ba57c | 151 |
| expr_303 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ba57c | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000034f, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ba580 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ba584 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | call | 0x4ba588 | 155 |
| expr_311 | ExprNode | None (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ba588 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ba588 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ba588 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4) | — | — |
| stmt_318 | StmtNode | load | 0x4ba58c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ba58c | 160 |
| expr_321 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ba58c | 161 |
| expr_323 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ba58c | 162 |
| expr_325 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ba58c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000487, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ba590 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ba594 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x4ba598 | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ba598 | 167 |
| expr_335 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000054f, 8), (unique, 0x10000557, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ba598 | 168 |
| expr_337 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ba598 | 169 |
| expr_339 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100005af, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ba598 | 170 |
| expr_341 | ExprNode | (unique, 0x100005af, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | load | 0x4ba59c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000497, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4ba59c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ba59c | 173 |
| expr_347 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ba59c | 174 |
| expr_349 | ExprNode | (unique, 0x10000201, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ba59c | 175 |
| expr_351 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ba59c | 176 |
| expr_353 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ba59c | 177 |
| expr_355 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ba59c | 178 |
| expr_357 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000377, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ba5a0 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ba5a4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ba5a8 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ba5ac | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ba5b0 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ba5b0 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ba5b4 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ba5b4 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ba5c0 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ba5c4 | 188 |
| expr_377 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x4ba5c4 | 189 |
| expr_379 | ExprNode | None (ram, 0x4ba630, 1), (unique, 0x2b00, 1) | — | — |
| stmt_380 | StmtNode | load | 0x4ba5c8 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4ba5c8 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ba5c8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000211, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ba5c8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000221, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ba5c8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ba5c8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ba5c8 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000211, 8), (const, 0x68, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ba5c8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000397, 8) (unique, 0x10000229, 8), (const, 0x68, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ba5c8 | 198 |
| expr_397 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ba5c8 | 199 |
| expr_399 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a7, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | load | 0x4ba5cc | 200 |
| expr_401 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ba5cc | 201 |
| expr_403 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ba5cc | 202 |
| expr_405 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000239, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ba5cc | 203 |
| expr_407 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ba5cc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b7, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ba5d8 | 205 |
| expr_411 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ba5dc | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ba5dc | 207 |
| expr_415 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ba5e0 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ba5e0 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ba5e8 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ba5ec | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (const, 0x41700000, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ba5f0 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x4ba5f4 | 213 |
| expr_427 | ExprNode | None (ram, 0x4ba660, 1), (register, 0x100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ba604 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ba60c | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_432 | StmtNode | call | 0x4ba614 | 216 |
| expr_433 | ExprNode | (unique, 0x100005b7, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40... | — | — |
| stmt_434 | StmtNode | assignment | 0x4ba614 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (unique, 0x100005b7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ba618 | 218 |
| expr_437 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ba61c | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x40600000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ba624 | 220 |
| expr_441 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4ba624 | 221 |
| expr_443 | ExprNode | None (ram, 0x4ba668, 1), (unique, 0x2b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ba624 | 222 |
| expr_445 | ExprNode | (unique, 0x10000587, 4) (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x4ba62c | 223 |
| expr_447 | ExprNode | None (ram, 0x4ba668, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ba62c | 224 |
| expr_449 | ExprNode | (unique, 0x1000058b, 4) (register, 0x5080, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ba634 | 225 |
| expr_451 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x4ba638 | 226 |
| expr_453 | ExprNode | None (ram, 0x4ba678, 1), (register, 0x100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ba640 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ba648 | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (const, 0xc0400000, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | store | 0x4ba64c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x4ba650 | 230 |
| expr_461 | ExprNode | None (ram, 0x4ba654, 1), (register, 0x100, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ba650 | 231 |
| expr_463 | ExprNode | (unique, 0x1000058f, 4) (register, 0x5100, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4ba650 | 232 |
| expr_465 | ExprNode | (unique, 0x10000593, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba3f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x4ba420 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4ba420 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ba420 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ba420 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ba420 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e7, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4ba43c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4ba440 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 8 | 0x4ba440 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x4ba440 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x4ba440 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000597, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000597, 4), (const, 0x41, 4) | inferred |
| 11 | 0x4ba440 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000059b, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000059b, 4), (const, 0x41, 4) | inferred |
| 12 | 0x4ba440 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41, 4) | inferred |
| 13 | 0x4ba440 | (unique, 0x10000597, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000597, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4ba440 | (unique, 0x1000059b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000059b, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x4ba444 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 16 | 0x4ba444 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x4ba444 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ba444 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4ba444 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4ba444 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ba444 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e1, 8), (const, 0x68, 8) | inferred |
| 22 | 0x4ba444 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x68, 8)) | (unique, 0x100002af, 8) | (unique, 0x100000f9, 8), (const, 0x68, 8) | inferred |
| 23 | 0x4ba444 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ba444 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f7, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4ba448 | *((register, 0x4028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | exact |
| 26 | 0x4ba44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4ba44c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ba44c | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4ba44c | (unique, 0x10000407, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4ba44c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000407, 8), (const, 0x18, 8) | inferred |
| 31 | 0x4ba450 | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x4ba454 | (register, 0x51c0, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x4ba458 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x4ba458 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x4ba458 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4ba458 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 37 | 0x4ba45c | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 38 | 0x4ba460 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x4ba460 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x4ba464 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x4ba468 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x4ba46c | if ((register, 0x101, 1)) goto (ram, 0x4ba47c, 1) |  | (ram, 0x4ba47c, 1), (register, 0x101, 1) | inferred |
| 43 | 0x4ba470 | (register, 0x5140, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x4ba474 | (register, 0x5120, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4ba478 | branch((ram, 0x4ba480, 1)) |  | (ram, 0x4ba480, 1) | inferred |
| 46 | 0x4ba47c | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 47 | 0x4ba480 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4ba480 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 49 | 0x4ba480 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 50 | 0x4ba480 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ba480 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ba480 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4ba480 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000417, 8), (const, 0x18, 8) | inferred |
| 54 | 0x4ba484 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x4ba488 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4ba488 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4ba488 | (unique, 0x10000427, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4ba488 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4ba48c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4ba490 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4ba490 | (unique, 0x3b500, 8) = phi((unique, 0x1000056f, 8), (unique, 0x10000577, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000056f, 8), (unique, 0x10000577, 8) | inferred |
| 62 | 0x4ba490 | (unique, 0x1000056f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000056f, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x4ba490 | (unique, 0x10000577, 8) = copy((unique, 0x1000059f, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000059f, 8) | inferred |
| 64 | 0x4ba490 | (unique, 0x1000059f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059f, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x4ba494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 66 | 0x4ba494 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x4ba494 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 68 | 0x4ba494 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 69 | 0x4ba498 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000437, 8) | exact |
| 70 | 0x4ba498 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x4ba498 | (unique, 0x10000161, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4ba498 | (unique, 0x10000169, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4ba498 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4ba498 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4ba498 | (unique, 0x10000437, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4ba498 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4ba4a0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 78 | 0x4ba4a0 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x4ba4a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 80 | 0x4ba4a4 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x4ba4a8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x4ba4ac | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x4ba4b0 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x4ba4b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd9, 4) | inferred |
| 85 | 0x4ba4b0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd9, 4) | inferred |
| 86 | 0x4ba4b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | inferred |
| 87 | 0x4ba4c0 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 88 | 0x4ba4c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe4, 4) | inferred |
| 89 | 0x4ba4c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe4, 4) | inferred |
| 90 | 0x4ba4c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe4, 4) | inferred |
| 91 | 0x4ba4c8 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 92 | 0x4ba4e0 | (register, 0x5000, 4) = (ram, 0x4b2e3c, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x5000, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 93 | 0x4ba4e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf9, 4) | inferred |
| 94 | 0x4ba4e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf9, 4) | inferred |
| 95 | 0x4ba4e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf9, 4) | inferred |
| 96 | 0x4ba4ec | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x4ba4f0 | (unique, 0x10000285, 1) = float_less((unique, 0x10000281, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000285, 1) | (unique, 0x10000281, 4), (const, 0xc0490fdb, 4) | inferred |
| 98 | 0x4ba4f4 | if ((unique, 0x10000285, 1)) goto (ram, 0x4ba50c, 1) |  | (ram, 0x4ba50c, 1), (unique, 0x10000285, 1) | inferred |
| 99 | 0x4ba4f4 | (unique, 0x10000281, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x10000281, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 100 | 0x4ba500 | (register, 0x5160, 4) = float_add((unique, 0x10000281, 4), (const, 0x40c90fdb, 4)) | (register, 0x5160, 4) | (unique, 0x10000281, 4), (const, 0x40c90fdb, 4) | inferred |
| 101 | 0x4ba518 | (unique, 0x10000286, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000028b, 4)) | (unique, 0x10000286, 1) | (const, 0x40490fdb, 4), (unique, 0x1000028b, 4) | inferred |
| 102 | 0x4ba518 | if ((unique, 0x10000286, 1)) goto (ram, 0x4ba530, 1) |  | (ram, 0x4ba530, 1), (unique, 0x10000286, 1) | inferred |
| 103 | 0x4ba518 | (unique, 0x1000028b, 4) = phi((register, 0x5160, 4), (unique, 0x10000281, 4)) | (unique, 0x1000028b, 4) | (register, 0x5160, 4), (unique, 0x10000281, 4) | inferred |
| 104 | 0x4ba524 | (register, 0x5160, 4) = float_add((unique, 0x1000028b, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5160, 4) | (unique, 0x1000028b, 4), (const, 0xc0c90fdb, 4) | inferred |
| 105 | 0x4ba530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 106 | 0x4ba530 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x4ba530 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4ba530 | (unique, 0x10000189, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4ba530 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4ba530 | (unique, 0x10000307, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4ba530 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000179, 8), (const, 0x68, 8) | inferred |
| 112 | 0x4ba530 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x68, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000191, 8), (const, 0x68, 8) | inferred |
| 113 | 0x4ba530 | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4ba530 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | inferred |
| 115 | 0x4ba534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x4ba534 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4ba534 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x68, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001a1, 8), (const, 0x68, 8) | inferred |
| 118 | 0x4ba534 | (unique, 0x10000457, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4ba534 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000457, 8), (const, 0x8, 8) | inferred |
| 120 | 0x4ba544 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x4ba550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x4ba550 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4ba550 | (unique, 0x10000337, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4ba550 | (unique, 0x10000467, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4ba550 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000467, 8), (const, 0x18, 8) | inferred |
| 126 | 0x4ba554 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4ba554 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x4ba558 | (register, 0x5020, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 129 | 0x4ba55c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x4ba55c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x4ba560 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x4ba564 | (register, 0x5040, 4) = float_sub((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x4ba56c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 134 | 0x4ba570 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 135 | 0x4ba570 | if ((unique, 0x4100, 1)) goto (ram, 0x4ba574, 1) |  | (ram, 0x4ba574, 1), (unique, 0x4100, 1) | inferred |
| 136 | 0x4ba570 | (unique, 0x1000057f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000057f, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x4ba570 | (unique, 0x10000583, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000583, 4) | (register, 0x5040, 4) | inferred |
| 138 | 0x4ba574 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4ba574 | (register, 0x51e0, 4) = phi((unique, 0x1000057f, 4), (unique, 0x10000583, 4)) | (register, 0x51e0, 4) | (unique, 0x1000057f, 4), (unique, 0x10000583, 4) | inferred |
| 140 | 0x4ba578 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 141 | 0x4ba578 | (unique, 0x3b500, 8) = phi((unique, 0x1000055f, 8), (unique, 0x10000567, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000055f, 8), (unique, 0x10000567, 8) | inferred |
| 142 | 0x4ba578 | (unique, 0x1000055f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000055f, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x4ba578 | (unique, 0x10000567, 8) = copy((unique, 0x100005a7, 8)) | (unique, 0x10000567, 8) | (unique, 0x100005a7, 8) | inferred |
| 144 | 0x4ba578 | (unique, 0x100005a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a7, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x4ba57c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000477, 8) | exact |
| 146 | 0x4ba57c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x4ba57c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4ba57c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4ba57c | (unique, 0x10000347, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4ba57c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4ba57c | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4ba57c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034f, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4ba580 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x4ba584 | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x4ba588 | (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x4ba588 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4) | inferred |
| 157 | 0x4ba588 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4) | inferred |
| 158 | 0x4ba588 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4) | inferred |
| 159 | 0x4ba58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x4ba58c | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4ba58c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4ba58c | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4ba58c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000487, 8), (const, 0x18, 8) | inferred |
| 164 | 0x4ba590 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 165 | 0x4ba594 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4ba598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 167 | 0x4ba598 | (unique, 0x3b500, 8) = phi((unique, 0x1000054f, 8), (unique, 0x10000557, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000054f, 8), (unique, 0x10000557, 8) | inferred |
| 168 | 0x4ba598 | (unique, 0x1000054f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000054f, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x4ba598 | (unique, 0x10000557, 8) = copy((unique, 0x100005af, 8)) | (unique, 0x10000557, 8) | (unique, 0x100005af, 8) | inferred |
| 170 | 0x4ba598 | (unique, 0x100005af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005af, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x4ba59c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000497, 8) | exact |
| 172 | 0x4ba59c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x4ba59c | (unique, 0x100001f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4ba59c | (unique, 0x10000201, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4ba59c | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4ba59c | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4ba59c | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4ba59c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000377, 8), (const, 0x4, 8) | inferred |
| 179 | 0x4ba5a0 | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x4ba5a4 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x4ba5a8 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x4ba5ac | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x4ba5b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 184 | 0x4ba5b0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x4ba5b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x4ba5b4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x4ba5c0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 188 | 0x4ba5c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 189 | 0x4ba5c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba630, 1) |  | (ram, 0x4ba630, 1), (unique, 0x2b00, 1) | inferred |
| 190 | 0x4ba5c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 191 | 0x4ba5c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 192 | 0x4ba5c8 | (unique, 0x10000211, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4ba5c8 | (unique, 0x10000221, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4ba5c8 | (unique, 0x10000229, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4ba5c8 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4ba5c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000211, 8), (const, 0x68, 8) | inferred |
| 197 | 0x4ba5c8 | (unique, 0x10000397, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x68, 8)) | (unique, 0x10000397, 8) | (unique, 0x10000229, 8), (const, 0x68, 8) | inferred |
| 198 | 0x4ba5c8 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4ba5c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a7, 8), (const, 0x4, 8) | inferred |
| 200 | 0x4ba5cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x4ba5cc | (unique, 0x10000239, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4ba5cc | (unique, 0x100003a7, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x68, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000239, 8), (const, 0x68, 8) | inferred |
| 203 | 0x4ba5cc | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4ba5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4ba5d8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 206 | 0x4ba5dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x4ba5dc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x4ba5e0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 209 | 0x4ba5e0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x4ba5e8 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 211 | 0x4ba5ec | (register, 0x100, 1) = float_lessequal((const, 0x41700000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x41700000, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x4ba5f0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 213 | 0x4ba5f4 | if ((register, 0x100, 1)) goto (ram, 0x4ba660, 1) |  | (ram, 0x4ba660, 1), (register, 0x100, 1) | inferred |
| 214 | 0x4ba604 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 215 | 0x4ba60c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbdcccccd, 4) | inferred |
| 216 | 0x4ba614 | (unique, 0x100005b7, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x100005b7, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 217 | 0x4ba614 | (register, 0x5020, 4) = cast((unique, 0x100005b7, 4)) | (register, 0x5020, 4) | (unique, 0x100005b7, 4) | inferred |
| 218 | 0x4ba618 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 219 | 0x4ba61c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x40600000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x40600000, 4) | inferred |
| 220 | 0x4ba624 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x4ba624 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba668, 1) |  | (ram, 0x4ba668, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x4ba624 | (unique, 0x10000587, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000587, 4) | (register, 0x5020, 4) | inferred |
| 223 | 0x4ba62c | branch((ram, 0x4ba668, 1)) |  | (ram, 0x4ba668, 1) | inferred |
| 224 | 0x4ba62c | (unique, 0x1000058b, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000058b, 4) | (register, 0x5080, 4) | inferred |
| 225 | 0x4ba634 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 226 | 0x4ba638 | if ((register, 0x100, 1)) goto (ram, 0x4ba678, 1) |  | (ram, 0x4ba678, 1), (register, 0x100, 1) | inferred |
| 227 | 0x4ba640 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 228 | 0x4ba648 | (register, 0x100, 1) = float_lessequal((const, 0xc0400000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0400000, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x4ba64c | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 230 | 0x4ba650 | if ((register, 0x100, 1)) goto (ram, 0x4ba654, 1) |  | (ram, 0x4ba654, 1), (register, 0x100, 1) | inferred |
| 231 | 0x4ba650 | (unique, 0x1000058f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000058f, 4) | (register, 0x5100, 4) | inferred |
| 232 | 0x4ba650 | (unique, 0x10000593, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000593, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x4ba654 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 234 | 0x4ba654 | (register, 0x5000, 4) = phi((unique, 0x1000058f, 4), (unique, 0x10000593, 4)) | (register, 0x5000, 4) | (unique, 0x1000058f, 4), (unique, 0x10000593, 4) | inferred |
| 235 | 0x4ba658 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 236 | 0x4ba664 | (register, 0x5020, 4) = copy((const, 0x43960000, 4)) | (register, 0x5020, 4) | (const, 0x43960000, 4) | inferred |
| 237 | 0x4ba668 | (register, 0x5020, 4) = phi((unique, 0x10000587, 4), (unique, 0x1000058b, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000587, 4), (unique, 0x1000058b, 4), (register, 0x5020... | inferred |
| 238 | 0x4ba66c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 239 | 0x4ba670 | (unique, 0x100005bb, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100005bb, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 240 | 0x4ba670 | (register, 0x5040, 4) = cast((unique, 0x100005bb, 4)) | (register, 0x5040, 4) | (unique, 0x100005bb, 4) | inferred |
| 241 | 0x4ba674 | branch((ram, 0x4ba67c, 1)) |  | (ram, 0x4ba67c, 1) | inferred |
| 242 | 0x4ba678 | (register, 0x5040, 4) = copy((const, 0x41000000, 4)) | (register, 0x5040, 4) | (const, 0x41000000, 4) | inferred |
| 243 | 0x4ba67c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 244 | 0x4ba67c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 245 | 0x4ba67c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x4ba67c | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4ba67c | (unique, 0x10000259, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4ba67c | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4ba67c | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4ba67c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000249, 8), (const, 0x68, 8) | inferred |
| 251 | 0x4ba67c | (unique, 0x100003c7, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x68, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000261, 8), (const, 0x68, 8) | inferred |
| 252 | 0x4ba67c | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4ba67c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004c7, 8), (const, 0x4, 8) | inferred |
| 254 | 0x4ba680 | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x51e0, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x51e0, 4), (const, 0x3f333333, 4) | inferred |
| 255 | 0x4ba688 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x4ba688 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4ba688 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x68, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000271, 8), (const, 0x68, 8) | inferred |
| 258 | 0x4ba688 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4ba688 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 260 | 0x4ba694 | (unique, 0x100005bf, 4) = (const, 0xa9, 4)((unique, 0x1000028b, 4), (register, 0x5020, 4)) | (unique, 0x100005bf, 4) | (const, 0xa9, 4), (unique, 0x1000028b, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x4ba694 | (register, 0x5020, 4) = cast((unique, 0x100005bf, 4)) | (register, 0x5020, 4) | (unique, 0x100005bf, 4) | inferred |
| 262 | 0x4ba698 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 263 | 0x4ba6a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 264 | 0x4ba6a0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x4ba6a4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 266 | 0x4ba6a4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x4ba6a8 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 268 | 0x4ba6ac | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 269 | 0x4ba6b0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 270 | 0x4ba6b8 | *((register, 0x4020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | exact |
| 271 | 0x4ba6bc | if ((unique, 0x100000a6, 1)) goto (ram, 0x4ba6e0, 1) |  | (ram, 0x4ba6e0, 1), (unique, 0x100000a6, 1) | inferred |
| 272 | 0x4ba6bc | (unique, 0x100000a6, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x100000a6, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 273 | 0x4ba6c4 | (register, 0x100, 1) = float_lessequal((const, 0x41c80000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x41c80000, 4), (register, 0x5060, 4) | inferred |
| 274 | 0x4ba6c8 | if ((register, 0x100, 1)) goto (ram, 0x4ba6f8, 1) |  | (ram, 0x4ba6f8, 1), (register, 0x100, 1) | inferred |
| 275 | 0x4ba6d0 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 276 | 0x4ba6d4 | (unique, 0x100005c7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100005c7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 277 | 0x4ba6d4 | (register, 0x5000, 4) = cast((unique, 0x100005c7, 4)) | (register, 0x5000, 4) | (unique, 0x100005c7, 4) | inferred |
| 278 | 0x4ba6d8 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 279 | 0x4ba6dc | branch((ram, 0x4ba700, 1)) |  | (ram, 0x4ba700, 1) | inferred |
| 280 | 0x4ba6e4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0xc1a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc1a00000, 4) | inferred |
| 281 | 0x4ba6e8 | (unique, 0x100005c3, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x100005c3, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 282 | 0x4ba6e8 | (register, 0x5000, 4) = cast((unique, 0x100005c3, 4)) | (register, 0x5000, 4) | (unique, 0x100005c3, 4) | inferred |
| 283 | 0x4ba6ec | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 284 | 0x4ba6f0 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 285 | 0x4ba6f4 | branch((ram, 0x4ba700, 1)) |  | (ram, 0x4ba700, 1) | inferred |
| 286 | 0x4ba6fc | *((register, 0x4018, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4) | exact |
| 287 | 0x4ba700 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 288 | 0x4ba728 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x4ba728 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba3f0\n0x4ba46c"]
    BB1["Block 1\n0x4ba47c\n0x4ba47c"]
    BB2["Block 2\n0x4ba470\n0x4ba478"]
    BB3["Block 3\n0x4ba480\n0x4ba490"]
    BB4["Block 4\n0x4ba490\n0x4ba490"]
    BB5["Block 5\n0x4ba490\n0x4ba4f4"]
    BB6["Block 6\n0x4ba4f4\n0x4ba4f4"]
    BB7["Block 7\n0x4ba500\n0x4ba508"]
    BB8["Block 8\n0x4ba518\n0x4ba518"]
    BB9["Block 9\n0x4ba524\n0x4ba52c"]
    BB10["Block 10\n0x4ba530\n0x4ba570"]
    BB11["Block 11\n0x4ba570\n0x4ba570"]
    BB12["Block 12\n0x4ba574\n0x4ba578"]
    BB13["Block 13\n0x4ba578\n0x4ba578"]
    BB14["Block 14\n0x4ba578\n0x4ba598"]
    BB15["Block 15\n0x4ba598\n0x4ba598"]
    BB16["Block 16\n0x4ba598\n0x4ba5c4"]
    BB17["Block 17\n0x4ba630\n0x4ba638"]
    BB18["Block 18\n0x4ba63c\n0x4ba650"]
    BB19["Block 19\n0x4ba650\n0x4ba650"]
    BB20["Block 20\n0x4ba654\n0x4ba728"]
    BB21["Block 21\n0x4ba678\n0x4ba678"]
    BB22["Block 22\n0x4ba5c8\n0x4ba5f4"]
    BB23["Block 23\n0x4ba660\n0x4ba664"]
    BB24["Block 24\n0x4ba5f8\n0x4ba624"]
    BB25["Block 25\n0x4ba628\n0x4ba62c"]
    BB26["Block 26\n0x4ba668\n0x4ba674"]
    BB27["Block 27\n0x4ba67c\n0x4ba6bc"]
    BB28["Block 28\n0x4ba6e0\n0x4ba6f4"]
    BB29["Block 29\n0x4ba6c0\n0x4ba6c8"]
    BB30["Block 30\n0x4ba6f8\n0x4ba6fc"]
    BB31["Block 31\n0x4ba6cc\n0x4ba6dc"]
    BB32["Block 32\n0x4ba700\n0x4ba728"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba3f0 | 0x4ba46c | 0 | 2 |
| 1 | 0x4ba47c | 0x4ba47c | 1 | 1 |
| 2 | 0x4ba470 | 0x4ba478 | 1 | 1 |
| 3 | 0x4ba480 | 0x4ba490 | 2 | 2 |
| 4 | 0x4ba490 | 0x4ba490 | 1 | 1 |
| 5 | 0x4ba490 | 0x4ba4f4 | 2 | 1 |
| 6 | 0x4ba4f4 | 0x4ba4f4 | 2 | 2 |
| 7 | 0x4ba500 | 0x4ba508 | 1 | 1 |
| 8 | 0x4ba518 | 0x4ba518 | 2 | 2 |
| 9 | 0x4ba524 | 0x4ba52c | 1 | 1 |
| 10 | 0x4ba530 | 0x4ba570 | 1 | 2 |
| 11 | 0x4ba570 | 0x4ba570 | 1 | 1 |
| 12 | 0x4ba574 | 0x4ba578 | 2 | 2 |
| 13 | 0x4ba578 | 0x4ba578 | 1 | 1 |
| 14 | 0x4ba578 | 0x4ba598 | 2 | 2 |
| 15 | 0x4ba598 | 0x4ba598 | 1 | 1 |
| 16 | 0x4ba598 | 0x4ba5c4 | 2 | 2 |
| 17 | 0x4ba630 | 0x4ba638 | 1 | 2 |
| 18 | 0x4ba63c | 0x4ba650 | 1 | 2 |
| 19 | 0x4ba650 | 0x4ba650 | 1 | 1 |
| 20 | 0x4ba654 | 0x4ba728 | 2 | 0 |
| 21 | 0x4ba678 | 0x4ba678 | 1 | 1 |
| 22 | 0x4ba5c8 | 0x4ba5f4 | 1 | 2 |
| 23 | 0x4ba660 | 0x4ba664 | 1 | 1 |
| 24 | 0x4ba5f8 | 0x4ba624 | 1 | 2 |
| 25 | 0x4ba628 | 0x4ba62c | 1 | 1 |
| 26 | 0x4ba668 | 0x4ba674 | 3 | 1 |
| 27 | 0x4ba67c | 0x4ba6bc | 2 | 2 |
| 28 | 0x4ba6e0 | 0x4ba6f4 | 1 | 1 |
| 29 | 0x4ba6c0 | 0x4ba6c8 | 1 | 2 |
| 30 | 0x4ba6f8 | 0x4ba6fc | 1 | 1 |
| 31 | 0x4ba6cc | 0x4ba6dc | 1 | 1 |
| 32 | 0x4ba700 | 0x4ba728 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba3f0\n0x4ba46f"]
    BB1["Block 1\n0x4ba470\n0x4ba47b"]
    BB2["Block 2\n0x4ba47c\n0x4ba47f"]
    BB3["Block 3\n0x4ba480\n0x4ba4f7"]
    BB4["Block 4\n0x4ba4f8\n0x4ba4ff"]
    BB5["Block 5\n0x4ba500\n0x4ba50b"]
    BB6["Block 6\n0x4ba50c\n0x4ba51b"]
    BB7["Block 7\n0x4ba51c\n0x4ba523"]
    BB8["Block 8\n0x4ba524\n0x4ba52f"]
    BB9["Block 9\n0x4ba530\n0x4ba5c7"]
    BB10["Block 10\n0x4ba5c8\n0x4ba5f7"]
    BB11["Block 11\n0x4ba5f8\n0x4ba627"]
    BB12["Block 12\n0x4ba628\n0x4ba62f"]
    BB13["Block 13\n0x4ba630\n0x4ba63b"]
    BB14["Block 14\n0x4ba63c\n0x4ba65f"]
    BB15["Block 15\n0x4ba660\n0x4ba667"]
    BB16["Block 16\n0x4ba668\n0x4ba677"]
    BB17["Block 17\n0x4ba678\n0x4ba67b"]
    BB18["Block 18\n0x4ba67c\n0x4ba6bf"]
    BB19["Block 19\n0x4ba6c0\n0x4ba6cb"]
    BB20["Block 20\n0x4ba6cc\n0x4ba6df"]
    BB21["Block 21\n0x4ba6e0\n0x4ba6f7"]
    BB22["Block 22\n0x4ba6f8\n0x4ba6ff"]
    BB23["Block 23\n0x4ba700\n0x4ba703"]
    BB24["Block 24\n0x4ba704\n0x4ba72b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba3f0 | 0x4ba46f | 32 |
| 1 | 0x4ba470 | 0x4ba47b | 3 |
| 2 | 0x4ba47c | 0x4ba47f | 1 |
| 3 | 0x4ba480 | 0x4ba4f7 | 30 |
| 4 | 0x4ba4f8 | 0x4ba4ff | 2 |
| 5 | 0x4ba500 | 0x4ba50b | 3 |
| 6 | 0x4ba50c | 0x4ba51b | 4 |
| 7 | 0x4ba51c | 0x4ba523 | 2 |
| 8 | 0x4ba524 | 0x4ba52f | 3 |
| 9 | 0x4ba530 | 0x4ba5c7 | 38 |
| 10 | 0x4ba5c8 | 0x4ba5f7 | 12 |
| 11 | 0x4ba5f8 | 0x4ba627 | 12 |
| 12 | 0x4ba628 | 0x4ba62f | 2 |
| 13 | 0x4ba630 | 0x4ba63b | 3 |
| 14 | 0x4ba63c | 0x4ba65f | 9 |
| 15 | 0x4ba660 | 0x4ba667 | 2 |
| 16 | 0x4ba668 | 0x4ba677 | 4 |
| 17 | 0x4ba678 | 0x4ba67b | 1 |
| 18 | 0x4ba67c | 0x4ba6bf | 17 |
| 19 | 0x4ba6c0 | 0x4ba6cb | 3 |
| 20 | 0x4ba6cc | 0x4ba6df | 5 |
| 21 | 0x4ba6e0 | 0x4ba6f7 | 6 |
| 22 | 0x4ba6f8 | 0x4ba6ff | 2 |
| 23 | 0x4ba700 | 0x4ba703 | 1 |
| 24 | 0x4ba704 | 0x4ba72b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 16 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 22 | 26 |
| 16 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 27 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | OffsetX | float |
| parameter | pTargetCar | CVehicle * |
| parameter | pSteerAngle | float * |
| parameter | OffsetY | float |
| parameter | pBrakePedal | float * |
| parameter | pGasPedal | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4b2e3c, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarTowardsPointInEscort["SteerAICarTowardsPointInEscort"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarTowardsPointInEscort
    operator__callee["operator*"]
    SteerAICarTowardsPointInEscort -->|"call"| operator__callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarTowardsPointInEscort -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarTowardsPointInEscort -->|"call"| GetATanOfXY_callee
    FindAngleToWeaveThroughTraffic_callee["FindAngleToWeaveThroughTraffic"]
    SteerAICarTowardsPointInEscort -->|"call"| FindAngleToWeaveThroughTraffic_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarTowardsPointInEscort -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAICarTowardsPointInEscort -->|"call"| None_callee
    None_callee[""]
    SteerAICarTowardsPointInEscort -->|"call"| None_callee
    None_callee[""]
    SteerAICarTowardsPointInEscort -->|"call"| None_callee
    None_callee[""]
    SteerAICarTowardsPointInEscort -->|"call"| None_callee
    None_callee[""]
    SteerAICarTowardsPointInEscort -->|"call"| None_callee
    None_callee[""]
    SteerAICarTowardsPointInEscort -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x4ba440` | No | Yes | operator* |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba4b0` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba4c0` | No | Yes | GetATanOfXY |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` | `0x4ba4e0` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba588` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba614` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba670` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba680` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba694` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba6d4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba6e8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714a0` | — | — | INDIRECTION | No | Yes |
| `0x8b30b8` | — | — | DATA | No | Yes |
| `0x4b6f60` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

