# Function: `ProcessControl`

> **Qualified Name:** `CQuadBike::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79db44` |
| **Signature** | `void ProcessControl(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x79db44` .. `0x79ddc3` |

## Function Metadata

**Comment:**

QuadBike.cpp:111
DWARF DIE: 11769c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79db44
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void ProcessControl(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: ProcessControl @ 0x31ff20 | CAutomobile
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:111
   DWARF DIE: 11769c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CQuadBike * this) */

void __thiscall CQuadBike::ProcessControl(CQuadBike *this)

{
  CVector *v;
  RwReal RVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector vecForce;
  CVector vecOffset;
  CVector vecOffset_00;
  
  RVar2 = vecQuadResistance.super_RwV3d.y;
  RVar1 = vecQuadResistance.super_RwV3d.x;
  if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8) &&
     (bDoQuadDamping)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fSpeedMultX@[???]
                       Unresolved local var: float fSpeedMultY@[???]
                       Unresolved local var: CVector TurnResistance@[???]
                       Unresolved local var: CVector m_vecTurnSpeedTemp@[???]
                       Unresolved local var: float fTempTurnForceY@[???]
                       Unresolved local var: float fTempTurnForceX@[???]
                       Unresolved local var: CVector TurnOffset@[???] */
    CVar11 = Multiply3x3(&(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed,
                         (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         super_CPlaceable.m_pMat);
    fVar5 = CTimer::ms_fTimeStep;
    fVar6 = CVar11.super_RwV3d.y;
    fVar10 = CVar11.super_RwV3d.x;
    if (((this->super_CAutomobile).m_aWheelRatios[0] == 1.0) &&
       ((this->super_CAutomobile).m_aWheelRatios[2] == 1.0)) {
      if (((this->super_CAutomobile).m_aWheelRatios[1] < 1.0) ||
         ((this->super_CAutomobile).m_aWheelRatios[3] < 1.0)) {
        fVar7 = ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat)->zy;
        fVar4 = 0.995;
        fVar8 = fVar4;
        if (0.0 < fVar7) {
          fVar8 = (float)NEON_fminnm(ABS(this->pBikeHandling->fWheelieBalancePoint - fVar7) * 0.25,
                                     0x3d8f5c29);
          fVar8 = RVar1 - fVar8;
        }
      }
      else {
        fVar4 = 0.995;
        fVar8 = fVar4;
      }
    }
    else {
      fVar4 = 0.5;
      fVar8 = RVar1;
      if (((this->super_CAutomobile).m_aWheelCounts[1] == 1.0) &&
         ((this->super_CAutomobile).m_aWheelCounts[3] == 1.0)) {
        fVar7 = ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat)->zy;
        fVar4 = 0.995;
        if (fVar7 < 0.0) {
          fVar7 = ABS(this->pBikeHandling->fStoppieBalancePoint - fVar7) * 0.3;
          fVar8 = 1.0;
          if (fVar7 <= 0.1) {
            fVar8 = fVar7 + 0.9;
          }
          fVar8 = RVar1 * fVar8;
        }
      }
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar8 = powf(fVar8 * (1.0 / (fVar10 * fVar4 * fVar10 + 1.0)),CTimer::ms_fTimeStep);
                    /* Begin: inline float Pow(float x, float y) */
    fVar5 = powf(RVar2 * (1.0 / (fVar6 * fVar6 + 1.0)),fVar5);
    pCVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    fVar9 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass;
    fVar6 = fVar6 * fVar5 - fVar6;
    v = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar5 = pCVar3->xz;
    fVar4 = pCVar3->yz;
    fVar7 = pCVar3->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar10 = fVar10 * fVar8 - fVar10;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar11 = Multiply3x3(pCVar3,v);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset.super_RwV3d.x = pCVar3->xx + CVar11.super_RwV3d.x;
    vecOffset.super_RwV3d.y = pCVar3->yx + CVar11.super_RwV3d.y;
    vecOffset.super_RwV3d.z = CVar11.super_RwV3d.z + pCVar3->zx;
    CVar11.super_RwV3d.y = -(fVar6 * fVar4 * fVar9);
    CVar11.super_RwV3d.x = -(fVar5 * fVar6 * fVar9);
    CVar11.super_RwV3d.z = -(fVar6 * fVar7 * fVar9);
    CPhysical::ApplyTurnForce((CPhysical *)this,CVar11,vecOffset);
    pCVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    fVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar5 = pCVar3->xz;
    fVar6 = pCVar3->yz;
    fVar8 = pCVar3->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar11 = Multiply3x3(pCVar3,v);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_00.super_RwV3d.x = pCVar3->xy + CVar11.super_RwV3d.x;
    vecOffset_00.super_RwV3d.y = pCVar3->yy + CVar11.super_RwV3d.y;
    vecOffset_00.super_RwV3d.z = CVar11.super_RwV3d.z + pCVar3->zy;
    vecForce.super_RwV3d.y = fVar10 * fVar6 * fVar4;
    vecForce.super_RwV3d.x = fVar10 * fVar5 * fVar4;
    vecForce.super_RwV3d.z = fVar10 * fVar8 * fVar4;
    CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset_00);
  }
  CAutomobile::ProcessControl(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79db44` | **COPY** | `(unique, 0x1000053c, 4)` | `(ram, 0x98dc50, 4)` | Direct copy/assignment of a value |
| 1 | `0x79db44` | **COPY** | `(unique, 0x10000540, 4)` | `(ram, 0x98dc54, 4)` | Direct copy/assignment of a value |
| 2 | `0x79db64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x79db64` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79db64` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79db64` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79db64` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79db64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79db6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000056c, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 9 | `0x79db6c` | **CBRANCH** | `` | `(ram, 0x79dda4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x79db6c` | **CAST** | `(unique, 0x1000056c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x79db7c` | **CBRANCH** | `` | `(ram, 0x79dda4, 1), (ram, 0x98dc5c, 1)` | Conditional branch based on boolean condition |
| 12 | `0x79db88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x79db88` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79db88` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79db88` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79db88` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79db88` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79db88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79db8c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79db8c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79db8c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79db8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000394, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79db94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x79db94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x79db94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x79db94` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x79db94` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x79db94` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x79db94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x79db94` | **COPY** | `(unique, 0x10000544, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 31 | `0x79db9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x79db9c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79db9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79dba0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x79dba8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 36 | `0x79dbac` | **CBRANCH** | `` | `(ram, 0x79dc18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x79dbb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x79dbb0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x79dbb0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000129, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79dbb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x79dbb4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 42 | `0x79dbb8` | **CBRANCH** | `` | `(ram, 0x79dc18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 43 | `0x79dbbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x79dbbc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79dbbc` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000139, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79dbbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x79dbc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 48 | `0x79dbc4` | **CBRANCH** | `` | `(ram, 0x79dbd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x79dbc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x79dbc8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79dbc8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000149, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79dbc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x79dbcc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 54 | `0x79dbd0` | **CBRANCH** | `` | `(ram, 0x79dc94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x79dbd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x79dbd4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79dbd4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79dbd4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79dbd4` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79dbd4` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x79dbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79dbd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x79dbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79dbe0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f7eb852, 4)` | Direct copy/assignment of a value |
| 65 | `0x79dbe8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 66 | `0x79dbe8` | **CBRANCH** | `` | `(ram, 0x79dc8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x79dbe8` | **COPY** | `(unique, 0x10000560, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 68 | `0x79dbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x79dbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79dbf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x79dbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79dbfc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 73 | `0x79dc00` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 74 | `0x79dc08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 75 | `0x79dc0c` | **CALLOTHER** | `(unique, 0x1000056d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3d8f5c29, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x79dc0c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| 77 | `0x79dc10` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x1000053c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x79dc14` | **BRANCH** | `` | `(ram, 0x79dca0, 1)` | Unconditional jump to target address |
| 79 | `0x79dc14` | **COPY** | `(unique, 0x10000548, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 80 | `0x79dc18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x79dc18` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79dc18` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000181, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79dc18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x79dc1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 85 | `0x79dc20` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 86 | `0x79dc24` | **CBRANCH** | `` | `(ram, 0x79dca0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 87 | `0x79dc24` | **COPY** | `(unique, 0x10000550, 4)` | `(unique, 0x1000053c, 4)` | Direct copy/assignment of a value |
| 88 | `0x79dc28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x79dc28` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x79dc28` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000191, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79dc28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x79dc2c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 93 | `0x79dc30` | **CBRANCH** | `` | `(ram, 0x79dca0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 94 | `0x79dc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x79dc34` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x79dc34` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x79dc34` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x79dc34` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x79dc34` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79dc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79dc38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x79dc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x79dc40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f7eb852, 4)` | Direct copy/assignment of a value |
| 104 | `0x79dc44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 105 | `0x79dc48` | **CBRANCH** | `` | `(ram, 0x79dca0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x79dc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x79dc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x79dc5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x79dc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x79dc6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 111 | `0x79dc70` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 112 | `0x79dc74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 113 | `0x79dc78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 114 | `0x79dc80` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 115 | `0x79dc80` | **CBRANCH** | `` | `(ram, 0x79dc84, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x79dc80` | **COPY** | `(unique, 0x10000564, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 117 | `0x79dc80` | **COPY** | `(unique, 0x10000568, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 118 | `0x79dc84` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x1000053c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x79dc84` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000564, 4), (unique, 0x10000568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x79dc88` | **BRANCH** | `` | `(ram, 0x79dca0, 1)` | Unconditional jump to target address |
| 121 | `0x79dc88` | **COPY** | `(unique, 0x1000055c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 122 | `0x79dc98` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f7eb852, 4)` | Direct copy/assignment of a value |
| 123 | `0x79dc9c` | **COPY** | `(unique, 0x1000054c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 124 | `0x79dca0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000548, 4), (unique, 0x1000054c, 4), (unique, 0x10000550...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x79dca0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x79dca8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x79dcac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 128 | `0x79dcac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 129 | `0x79dcb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x79dcb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 131 | `0x79dcb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 132 | `0x79dcbc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 133 | `0x79dcc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 134 | `0x79dcc4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x10000540, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 135 | `0x79dccc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 136 | `0x79dccc` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x79dccc` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x79dccc` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x79dccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x79dcdc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5160, 4), (unique, 0x10000544, 4)` | Direct function call |
| 141 | `0x79dcdc` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x79dcdc` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x79dcdc` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x79dcdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79dce0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x79dce0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x79dce0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x79dce0` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x79dce0` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x79dce0` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x79dce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x79dce4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x79dce4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x79dce4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x79dce4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x79dce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79dce8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x79dce8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 159 | `0x79dcec` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x79dcec` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x79dcec` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x79dcec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040c, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x79dcf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 164 | `0x79dcf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x79dcf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x79dcf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x79dcf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x79dcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x79dd00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 170 | `0x79dd04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 171 | `0x79dd08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 172 | `0x79dd0c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 173 | `0x79dd0c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 174 | `0x79dd10` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 175 | `0x79dd10` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 176 | `0x79dd14` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 177 | `0x79dd14` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 178 | `0x79dd18` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 179 | `0x79dd18` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 180 | `0x79dd1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 181 | `0x79dd1c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x79dd1c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x79dd1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x79dd1c` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x79dd1c` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x79dd1c` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x79dd1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x79dd20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 189 | `0x79dd20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x79dd20` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x79dd20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79dd24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x79dd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79dd2c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 195 | `0x79dd30` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 196 | `0x79dd34` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 197 | `0x79dd44` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000571, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 198 | `0x79dd44` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 199 | `0x79dd44` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 200 | `0x79dd44` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 201 | `0x79dd44` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 202 | `0x79dd44` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x79dd44` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x79dd44` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x79dd44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x79dd44` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 207 | `0x79dd44` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 208 | `0x79dd44` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 209 | `0x79dd44` | **CAST** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 210 | `0x79dd48` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x79dd48` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x79dd48` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x79dd48` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x79dd48` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x79dd48` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79dd48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x79dd4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x79dd4c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79dd4c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79dd4c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x79dd4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042c, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x79dd54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x79dd54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x79dd54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79dd54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x79dd58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x79dd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79dd60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 229 | `0x79dd64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 230 | `0x79dd68` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 231 | `0x79dd6c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 232 | `0x79dd70` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 233 | `0x79dd74` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 234 | `0x79dd78` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 235 | `0x79dd78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x79dd78` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x79dd78` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x79dd78` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x79dd78` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x79dd78` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x79dd78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x79dd7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 243 | `0x79dd7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 244 | `0x79dd7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79dd7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79dd80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x79dd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79dd88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 249 | `0x79dd8c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 250 | `0x79dd90` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 251 | `0x79dda0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000579, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 252 | `0x79dda0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 253 | `0x79dda0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 254 | `0x79dda0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 255 | `0x79dda0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 256 | `0x79dda0` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x79dda0` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x79dda0` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x79dda0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x79dda0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 261 | `0x79dda0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 262 | `0x79dda0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 263 | `0x79dda0` | **CAST** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 264 | `0x79dda4` | **MULTIEQUAL** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (ram, 0x98dc50, 4), (ram, 0x98dc50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x79dda4` | **MULTIEQUAL** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (ram, 0x98dc54, 4), (ram, 0x98dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x79dda4` | **MULTIEQUAL** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (ram, 0x98dc5c, 1), (ram, 0x98dc5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x79dda4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x79ddc0` | **CALL** | `` | `(ram, 0x31ff20, 8), (unique, 0x10000581, 8)` | Direct function call |
| 269 | `0x79ddc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x79ddc0` | **INDIRECT** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x79ddc0` | **COPY** | `(ram, 0x98dc50, 4)` | `(ram, 0x98dc50, 4)` | Direct copy/assignment of a value |
| 272 | `0x79ddc0` | **INDIRECT** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x79ddc0` | **COPY** | `(ram, 0x98dc54, 4)` | `(ram, 0x98dc54, 4)` | Direct copy/assignment of a value |
| 274 | `0x79ddc0` | **INDIRECT** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x79ddc0` | **COPY** | `(ram, 0x98dc5c, 1)` | `(ram, 0x98dc5c, 1)` | Direct copy/assignment of a value |
| 276 | `0x79ddc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x79ddc0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 278 | `0x79ddc0` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5080, 4) | ? | — | 303 | 374 | 71 |
| fVar10 | (register, 0x5000, 4) | ? | — | 249 | 765 | 516 |
| fVar10 | (register, 0x5160, 4) | ? | — | 357 | 465 | 108 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 81 | 765 | 684 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 381 | 769 | 388 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 426 | 774 | 348 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 486 | 773 | 287 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 531 | 780 | 249 |
| fVar5 | (unique, 0x10000544, 4) | ? | — | 299 | 2397 | 2098 |
| fVar5 | (register, 0x5000, 4) | ? | — | 299 | 308 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 437 | 455 | 18 |
| fVar5 | (register, 0x5020, 4) | ? | — | 322 | 341 | 19 |
| fVar6 | (register, 0x5000, 4) | ? | — | 309 | 351 | 42 |
| fVar6 | (register, 0x5020, 4) | ? | — | 254 | 764 | 510 |
| fVar6 | (register, 0x5020, 4) | ? | — | 443 | 460 | 17 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 426 | 786 | 360 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 531 | 792 | 261 |
| fVar7 | (register, 0x5020, 4) | ? | — | 637 | 1992 | 1355 |
| fVar7 | (register, 0x5020, 4) | ? | — | 703 | 727 | 24 |
| fVar7 | (register, 0x5020, 4) | ? | — | 176 | 219 | 43 |
| fVar7 | (register, 0x5060, 4) | ? | — | 334 | 351 | 17 |
| fVar8 | (unique, 0x10000548, 4) | ? | — | 1908 | 2398 | 490 |
| fVar8 | (unique, 0x1000054c, 4) | ? | — | 1908 | 2399 | 491 |
| fVar8 | (unique, 0x10000550, 4) | ? | — | 1908 | 2400 | 492 |
| fVar8 | (unique, 0x1000055c, 4) | ? | — | 1908 | 2403 | 495 |
| fVar8 | (unique, 0x10000560, 4) | ? | — | 1908 | 2404 | 496 |
| fVar8 | (unique, 0x10000564, 4) | ? | — | 2008 | 2405 | 397 |
| fVar8 | (unique, 0x10000568, 4) | ? | — | 2008 | 2406 | 398 |
| fVar8 | (register, 0x5000, 4) | ? | — | 288 | 356 | 68 |
| fVar8 | (register, 0x5020, 4) | ? | — | 740 | 2008 | 1268 |
| fVar8 | (register, 0x5020, 4) | ? | — | 240 | 2408 | 2168 |
| fVar8 | (register, 0x5040, 4) | ? | — | 449 | 465 | 16 |
| fVar8 | (register, 0x5180, 4) | ? | — | 274 | 1908 | 1634 |
| v | (unique, 0x23700, 8) | ? | — | 381 | 2369 | 1988 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 301 | 2287 | 1986 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 428 | 2297 | 1869 |
| fVar4 | (register, 0x5000, 4) | ? | — | 249 | 1912 | 1663 |
| fVar4 | (register, 0x5000, 4) | ? | — | 183 | 2404 | 2221 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1912 | 1914 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 644 | 1912 | 1268 |
| fVar4 | (register, 0x5040, 4) | ? | — | 328 | 346 | 18 |
| fVar4 | (register, 0x5060, 4) | ? | — | 430 | 480 | 50 |
| fVar4 | (register, 0x5180, 4) | ? | — | 581 | 2399 | 1818 |
| RVar1 | (unique, 0x1000053c, 4) | ? | — | 240 | 2400 | 2160 |
| RVar2 | (unique, 0x10000540, 4) | ? | — | 279 | 2396 | 2117 |
| this | (register, 0x4000, 8) | ? | — | 2248 | 2411 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5020, 4) | 0x79dc84 | FLOAT_MULT@0x79dc84 |
| fVar8 | (register, 0x5180, 4) | 0x79dca0 | FLOAT_MULT@0x79dcc0 |
| fVar4 | (register, 0x5000, 4) | 0x79dca0 | FLOAT_MULT@0x79dca8 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 155

## Decompiler AST

Nodes: 576 | Edges: 575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79db44 | — |
| block_1 | BlockNode | B1 | 0x79db70 | — |
| block_2 | BlockNode | B2 | 0x79db80 | — |
| block_3 | BlockNode | B3 | 0x79dbb0 | — |
| block_4 | BlockNode | B4 | 0x79dc18 | — |
| block_5 | BlockNode | B5 | 0x79dc28 | — |
| block_6 | BlockNode | B6 | 0x79dc34 | — |
| block_7 | BlockNode | B7 | 0x79dc4c | — |
| block_8 | BlockNode | B8 | 0x79dc80 | — |
| block_9 | BlockNode | B9 | 0x79dc84 | — |
| block_10 | BlockNode | B10 | 0x79dbbc | — |
| block_11 | BlockNode | B11 | 0x79dbc8 | — |
| block_12 | BlockNode | B12 | 0x79dbd4 | — |
| block_13 | BlockNode | B13 | 0x79dbec | — |
| block_14 | BlockNode | B14 | 0x79dc94 | — |
| block_15 | BlockNode | B15 | 0x79dca0 | — |
| block_16 | BlockNode | B16 | 0x79dda4 | — |
| stmt_0 | StmtNode | assignment | 0x79db44 | 0 |
| expr_1 | ExprNode | (unique, 0x1000053c, 4) (ram, 0x98dc50, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x79db44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000540, 4) (ram, 0x98dc54, 4) | — | — |
| stmt_4 | StmtNode | load | 0x79db64 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79db64 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79db64 | 4 |
| expr_9 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79db64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79db64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79db64 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043c, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79db6c | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000056c, 1), (const, 0x8, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x79db6c | 9 |
| expr_19 | ExprNode | None (ram, 0x79dda4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x79db6c | 10 |
| expr_21 | ExprNode | (unique, 0x1000056c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x79db7c | 11 |
| expr_23 | ExprNode | None (ram, 0x79dda4, 1), (ram, 0x98dc5c, 1) | — | — |
| stmt_24 | StmtNode | load | 0x79db88 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79db88 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79db88 | 14 |
| expr_29 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79db88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79db88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79db88 | 17 |
| expr_35 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79db88 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c4, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79db8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79db8c | 20 |
| expr_41 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79db8c | 21 |
| expr_43 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79db8c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000394, 8), (const, 0x74, 8) | — | — |
| stmt_46 | StmtNode | call | 0x79db94 | 23 |
| expr_47 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x40... | — | — |
| stmt_48 | StmtNode | assignment | 0x79db94 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79db94 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79db94 | 26 |
| expr_53 | ExprNode | (ram, 0x98dc50, 4) (ram, 0x98dc50, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x79db94 | 27 |
| expr_55 | ExprNode | (ram, 0x98dc54, 4) (ram, 0x98dc54, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x79db94 | 28 |
| expr_57 | ExprNode | (ram, 0x98dc5c, 1) (ram, 0x98dc5c, 1), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79db94 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79db94 | 30 |
| expr_61 | ExprNode | (unique, 0x10000544, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_62 | StmtNode | load | 0x79db9c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79db9c | 32 |
| expr_65 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79db9c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x9f0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79dba0 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79dba8 | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x79dbac | 36 |
| expr_73 | ExprNode | None (ram, 0x79dc18, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | load | 0x79dbb0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79dbb0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79dbb0 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000129, 8), (const, 0x9f0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79dbb0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79dbb4 | 41 |
| expr_83 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x79dbb8 | 42 |
| expr_85 | ExprNode | None (ram, 0x79dc18, 1), (register, 0x101, 1) | — | — |
| stmt_86 | StmtNode | load | 0x79dbbc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79dbbc | 44 |
| expr_89 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79dbbc | 45 |
| expr_91 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000139, 8), (const, 0x9f0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79dbbc | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79dbc0 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x79dbc4 | 48 |
| expr_97 | ExprNode | None (ram, 0x79dbd4, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x79dbc8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79dbc8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79dbc8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000149, 8), (const, 0x9f0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x79dbc8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79dbcc | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x79dbd0 | 54 |
| expr_109 | ExprNode | None (ram, 0x79dc94, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x79dbd4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79dbd4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79dbd4 | 57 |
| expr_115 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79dbd4 | 58 |
| expr_117 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79dbd4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000464, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79dbd4 | 60 |
| expr_121 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79dbd4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d4, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x79dbd8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79dbd8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79dbe0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x3f7eb852, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79dbe8 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x79dbe8 | 66 |
| expr_133 | ExprNode | None (ram, 0x79dc8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x79dbe8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000560, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | load | 0x79dbec | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79dbec | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x79dbf0 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79dbf0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79dbfc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x79dc00 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x79dc08 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x79dc0c | 75 |
| expr_151 | ExprNode | (unique, 0x1000056d, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3d... | — | — |
| stmt_152 | StmtNode | assignment | 0x79dc0c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (unique, 0x1000056d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x79dc10 | 77 |
| expr_155 | ExprNode | (register, 0x5180, 4) (unique, 0x1000053c, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x79dc14 | 78 |
| expr_157 | ExprNode | None (ram, 0x79dca0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x79dc14 | 79 |
| expr_159 | ExprNode | (unique, 0x10000548, 4) (register, 0x5180, 4) | — | — |
| stmt_160 | StmtNode | load | 0x79dc18 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79dc18 | 81 |
| expr_163 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79dc18 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000181, 8), (const, 0xa10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79dc18 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79dc1c | 84 |
| expr_169 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79dc20 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x79dc24 | 86 |
| expr_173 | ExprNode | None (ram, 0x79dca0, 1), (register, 0x101, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x79dc24 | 87 |
| expr_175 | ExprNode | (unique, 0x10000550, 4) (unique, 0x1000053c, 4) | — | — |
| stmt_176 | StmtNode | load | 0x79dc28 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79dc28 | 89 |
| expr_179 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x79dc28 | 90 |
| expr_181 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000191, 8), (const, 0xa10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79dc28 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79dc2c | 92 |
| expr_185 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x79dc30 | 93 |
| expr_187 | ExprNode | None (ram, 0x79dca0, 1), (register, 0x101, 1) | — | — |
| stmt_188 | StmtNode | load | 0x79dc34 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79dc34 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79dc34 | 96 |
| expr_193 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x79dc34 | 97 |
| expr_195 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x79dc34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79dc34 | 99 |
| expr_199 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79dc34 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e4, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | load | 0x79dc38 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79dc38 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x79dc40 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x3f7eb852, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79dc44 | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x79dc48 | 105 |
| expr_211 | ExprNode | None (ram, 0x79dca0, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | load | 0x79dc4c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79dc4c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x79dc5c | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x79dc5c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x79dc6c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79dc70 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x79dc74 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x79dc78 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79dc80 | 114 |
| expr_229 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x79dc80 | 115 |
| expr_231 | ExprNode | None (ram, 0x79dc84, 1), (unique, 0x4100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x79dc80 | 116 |
| expr_233 | ExprNode | (unique, 0x10000564, 4) (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x79dc80 | 117 |
| expr_235 | ExprNode | (unique, 0x10000568, 4) (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x79dc84 | 118 |
| expr_237 | ExprNode | (register, 0x5180, 4) (unique, 0x1000053c, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79dc84 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x10000564, 4), (unique, 0x10000568, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x79dc88 | 120 |
| expr_241 | ExprNode | None (ram, 0x79dca0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x79dc88 | 121 |
| expr_243 | ExprNode | (unique, 0x1000055c, 4) (register, 0x5180, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79dc98 | 122 |
| expr_245 | ExprNode | (register, 0x5180, 4) (const, 0x3f7eb852, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79dc9c | 123 |
| expr_247 | ExprNode | (unique, 0x1000054c, 4) (register, 0x5180, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79dca0 | 124 |
| expr_249 | ExprNode | (register, 0x5180, 4) (unique, 0x10000548, 4), (unique, 0x1000054c, 4), (uniq... | — | — |
| stmt_250 | StmtNode | assignment | 0x79dca0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x79dca8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x79dcac | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x79dcac | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x79dcb0 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x79dcb0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x79dcb8 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x79dcbc | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79dcc0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79dcc4 | 134 |
| expr_269 | ExprNode | (register, 0x5160, 4) (unique, 0x10000540, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | call | 0x79dccc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc5... | — | — |
| stmt_272 | StmtNode | assignment | 0x79dccc | 136 |
| expr_273 | ExprNode | (ram, 0x98dc50, 4) (ram, 0x98dc50, 4), (const, 0x120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79dccc | 137 |
| expr_275 | ExprNode | (ram, 0x98dc54, 4) (ram, 0x98dc54, 4), (const, 0x120, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x79dccc | 138 |
| expr_277 | ExprNode | (ram, 0x98dc5c, 1) (ram, 0x98dc5c, 1), (const, 0x120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x79dccc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x120, 4) | — | — |
| stmt_280 | StmtNode | call | 0x79dcdc | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5160, 4), (unique, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x79dcdc | 141 |
| expr_283 | ExprNode | (ram, 0x98dc50, 4) (ram, 0x98dc50, 4), (const, 0x12b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79dcdc | 142 |
| expr_285 | ExprNode | (ram, 0x98dc54, 4) (ram, 0x98dc54, 4), (const, 0x12b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79dcdc | 143 |
| expr_287 | ExprNode | (ram, 0x98dc5c, 1) (ram, 0x98dc5c, 1), (const, 0x12b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79dcdc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12b, 4) | — | — |
| stmt_290 | StmtNode | load | 0x79dce0 | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79dce0 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79dce0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x79dce0 | 148 |
| expr_297 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79dce0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x79dce0 | 150 |
| expr_301 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x79dce0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f4, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | load | 0x79dce4 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x79dce4 | 153 |
| expr_307 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x79dce4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x79dce4 | 155 |
| expr_311 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79dce4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fc, 8), (const, 0xb4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79dce8 | 157 |
| expr_315 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79dce8 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x79dcec | 159 |
| expr_319 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79dcec | 160 |
| expr_321 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x79dcec | 161 |
| expr_323 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x79dcec | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040c, 8), (const, 0xc8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x79dcf0 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_328 | StmtNode | load | 0x79dcf0 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x79dcf0 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79dcf0 | 166 |
| expr_333 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x24, 8) | — | — |
| stmt_334 | StmtNode | load | 0x79dcf4 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79dcf4 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79dd00 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x79dd04 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79dd08 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79dd0c | 172 |
| expr_345 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x79dd0c | 173 |
| expr_347 | ExprNode | (register, 0x5160, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x79dd10 | 174 |
| expr_349 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x79dd10 | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (unique, 0x19a400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x79dd14 | 176 |
| expr_353 | ExprNode | (unique, 0x19a400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79dd14 | 177 |
| expr_355 | ExprNode | (register, 0x5120, 4) (unique, 0x19a400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x79dd18 | 178 |
| expr_357 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x79dd18 | 179 |
| expr_359 | ExprNode | (register, 0x5140, 4) (unique, 0x19a400, 4) | — | — |
| stmt_360 | StmtNode | call | 0x79dd1c | 180 |
| expr_361 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x237... | — | — |
| stmt_362 | StmtNode | assignment | 0x79dd1c | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x79dd1c | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79dd1c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x79dd1c | 184 |
| expr_369 | ExprNode | (ram, 0x98dc50, 4) (ram, 0x98dc50, 4), (const, 0x17d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x79dd1c | 185 |
| expr_371 | ExprNode | (ram, 0x98dc54, 4) (ram, 0x98dc54, 4), (const, 0x17d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x79dd1c | 186 |
| expr_373 | ExprNode | (ram, 0x98dc5c, 1) (ram, 0x98dc5c, 1), (const, 0x17d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x79dd1c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17d, 4) | — | — |
| stmt_376 | StmtNode | load | 0x79dd20 | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_378 | StmtNode | load | 0x79dd20 | 189 |
| expr_379 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79dd20 | 190 |
| expr_381 | ExprNode | (unique, 0x10000211, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79dd20 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x79dd24 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79dd24 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79dd2c | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x79dd30 | 195 |
| expr_391 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x79dd34 | 196 |
| expr_393 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_394 | StmtNode | call | 0x79dd44 | 197 |
| expr_395 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x10000571, 8), (VARIABLE, 0x0, 12), (VARIA... | — | — |
| stmt_396 | StmtNode | assignment | 0x79dd44 | 198 |
| expr_397 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79dd44 | 199 |
| expr_399 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x79dd44 | 200 |
| expr_401 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79dd44 | 201 |
| expr_403 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x79dd44 | 202 |
| expr_405 | ExprNode | (ram, 0x98dc50, 4) (ram, 0x98dc50, 4), (const, 0x1aa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x79dd44 | 203 |
| expr_407 | ExprNode | (ram, 0x98dc54, 4) (ram, 0x98dc54, 4), (const, 0x1aa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x79dd44 | 204 |
| expr_409 | ExprNode | (ram, 0x98dc5c, 1) (ram, 0x98dc5c, 1), (const, 0x1aa, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x79dd44 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1aa, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x79dd44 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x79dd44 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x79dd44 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x79dd44 | 209 |
| expr_419 | ExprNode | (unique, 0x10000571, 8) (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | load | 0x79dd48 | 210 |
| expr_421 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x79dd48 | 211 |
| expr_423 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x79dd48 | 212 |
| expr_425 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79dd48 | 213 |
| expr_427 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x79dd48 | 214 |
| expr_429 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79dd48 | 215 |
| expr_431 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79dd48 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000504, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | load | 0x79dd4c | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x79dd4c | 218 |
| expr_437 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79dd4c | 219 |
| expr_439 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x79dd4c | 220 |
| expr_441 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x79dd4c | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042c, 8), (const, 0xb4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x79dd54 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x79dd54 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x79dd54 | 224 |
| expr_449 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x79dd54 | 225 |
| expr_451 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x24, 8) | — | — |
| stmt_452 | StmtNode | load | 0x79dd58 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x79dd58 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x79dd60 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x79dd64 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x79dd68 | 230 |
| expr_461 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x79dd6c | 231 |
| expr_463 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x79dd70 | 232 |
| expr_465 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x79dd74 | 233 |
| expr_467 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_468 | StmtNode | call | 0x79dd78 | 234 |
| expr_469 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x237... | — | — |
| stmt_470 | StmtNode | assignment | 0x79dd78 | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x79dd78 | 236 |
| expr_473 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x79dd78 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x79dd78 | 238 |
| expr_477 | ExprNode | (ram, 0x98dc50, 4) (ram, 0x98dc50, 4), (const, 0x1e6, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x79dd78 | 239 |
| expr_479 | ExprNode | (ram, 0x98dc54, 4) (ram, 0x98dc54, 4), (const, 0x1e6, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x79dd78 | 240 |
| expr_481 | ExprNode | (ram, 0x98dc5c, 1) (ram, 0x98dc5c, 1), (const, 0x1e6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79db44 | (unique, 0x1000053c, 4) = copy((ram, 0x98dc50, 4)) | (unique, 0x1000053c, 4) | (ram, 0x98dc50, 4) | inferred |
| 1 | 0x79db44 | (unique, 0x10000540, 4) = copy((ram, 0x98dc54, 4)) | (unique, 0x10000540, 4) | (ram, 0x98dc54, 4) | inferred |
| 2 | 0x79db64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x79db64 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79db64 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79db64 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79db64 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79db64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043c, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x79db6c | (unique, 0x1d00, 1) = int_less((unique, 0x1000056c, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000056c, 1), (const, 0x8, 1) | inferred |
| 9 | 0x79db6c | if ((unique, 0x1d00, 1)) goto (ram, 0x79dda4, 1) |  | (ram, 0x79dda4, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x79db6c | (unique, 0x1000056c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056c, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x79db7c | if ((ram, 0x98dc5c, 1)) goto (ram, 0x79dda4, 1) |  | (ram, 0x79dda4, 1), (ram, 0x98dc5c, 1) | inferred |
| 12 | 0x79db88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x79db88 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79db88 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79db88 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79db88 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79db88 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x79db88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c4, 8), (const, 0x18, 8) | inferred |
| 19 | 0x79db8c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x79db8c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 21 | 0x79db8c | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x79db8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (unique, 0x10000394, 8), (const, 0x74, 8) | inferred |
| 23 | 0x79db94 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x79db94 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 25 | 0x79db94 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 26 | 0x79db94 | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x51, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x51, 4) | inferred |
| 27 | 0x79db94 | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x51, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x51, 4) | inferred |
| 28 | 0x79db94 | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x51, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x51, 4) | inferred |
| 29 | 0x79db94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 30 | 0x79db94 | (unique, 0x10000544, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000544, 4) | (ram, 0xcdc580, 4) | inferred |
| 31 | 0x79db9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x79db9c | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79db9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x9f0, 8) | inferred |
| 34 | 0x79dba0 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x79dba8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 36 | 0x79dbac | if ((register, 0x101, 1)) goto (ram, 0x79dc18, 1) |  | (ram, 0x79dc18, 1), (register, 0x101, 1) | inferred |
| 37 | 0x79dbb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x79dbb0 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x79dbb0 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x9f0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000129, 8), (const, 0x9f0, 8) | inferred |
| 40 | 0x79dbb0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x79dbb4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 42 | 0x79dbb8 | if ((register, 0x101, 1)) goto (ram, 0x79dc18, 1) |  | (ram, 0x79dc18, 1), (register, 0x101, 1) | inferred |
| 43 | 0x79dbbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x79dbbc | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x79dbbc | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x9f0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000139, 8), (const, 0x9f0, 8) | inferred |
| 46 | 0x79dbbc | (unique, 0xc000, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x79dbc0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 48 | 0x79dbc4 | if ((register, 0x100, 1)) goto (ram, 0x79dbd4, 1) |  | (ram, 0x79dbd4, 1), (register, 0x100, 1) | inferred |
| 49 | 0x79dbc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x79dbc8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x79dbc8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x9f0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000149, 8), (const, 0x9f0, 8) | inferred |
| 52 | 0x79dbc8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x79dbcc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 54 | 0x79dbd0 | if ((register, 0x100, 1)) goto (ram, 0x79dc94, 1) |  | (ram, 0x79dc94, 1), (register, 0x100, 1) | inferred |
| 55 | 0x79dbd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x79dbd4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79dbd4 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79dbd4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x79dbd4 | (unique, 0x10000464, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x79dbd4 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 61 | 0x79dbd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d4, 8), (const, 0x18, 8) | inferred |
| 62 | 0x79dbd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x79dbd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 64 | 0x79dbe0 | (register, 0x5000, 4) = copy((const, 0x3f7eb852, 4)) | (register, 0x5000, 4) | (const, 0x3f7eb852, 4) | inferred |
| 65 | 0x79dbe8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x79dbe8 | if ((unique, 0x2b00, 1)) goto (ram, 0x79dc8c, 1) |  | (ram, 0x79dc8c, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x79dbe8 | (unique, 0x10000560, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000560, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x79dbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x79dbec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 70 | 0x79dbf0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x79dbf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x79dbfc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x79dc00 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x79dc08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 75 | 0x79dc0c | (unique, 0x1000056d, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3d8f5c29, 4)) | (unique, 0x1000056d, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3d8f5c29, 4) | inferred |
| 76 | 0x79dc0c | (register, 0x5020, 4) = cast((unique, 0x1000056d, 4)) | (register, 0x5020, 4) | (unique, 0x1000056d, 4) | inferred |
| 77 | 0x79dc10 | (register, 0x5180, 4) = float_sub((unique, 0x1000053c, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (unique, 0x1000053c, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x79dc14 | branch((ram, 0x79dca0, 1)) |  | (ram, 0x79dca0, 1) | inferred |
| 79 | 0x79dc14 | (unique, 0x10000548, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000548, 4) | (register, 0x5180, 4) | inferred |
| 80 | 0x79dc18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x79dc18 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x79dc18 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000181, 8), (const, 0xa10, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000181, 8), (const, 0xa10, 8) | inferred |
| 83 | 0x79dc18 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x79dc1c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 85 | 0x79dc20 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 86 | 0x79dc24 | if ((register, 0x101, 1)) goto (ram, 0x79dca0, 1) |  | (ram, 0x79dca0, 1), (register, 0x101, 1) | inferred |
| 87 | 0x79dc24 | (unique, 0x10000550, 4) = copy((unique, 0x1000053c, 4)) | (unique, 0x10000550, 4) | (unique, 0x1000053c, 4) | inferred |
| 88 | 0x79dc28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x79dc28 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x79dc28 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000191, 8), (const, 0xa10, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000191, 8), (const, 0xa10, 8) | inferred |
| 91 | 0x79dc28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 92 | 0x79dc2c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 93 | 0x79dc30 | if ((register, 0x101, 1)) goto (ram, 0x79dca0, 1) |  | (ram, 0x79dca0, 1), (register, 0x101, 1) | inferred |
| 94 | 0x79dc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x79dc34 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x79dc34 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 97 | 0x79dc34 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 98 | 0x79dc34 | (unique, 0x10000474, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 99 | 0x79dc34 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 100 | 0x79dc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e4, 8), (const, 0x18, 8) | inferred |
| 101 | 0x79dc38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x79dc38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 103 | 0x79dc40 | (register, 0x5000, 4) = copy((const, 0x3f7eb852, 4)) | (register, 0x5000, 4) | (const, 0x3f7eb852, 4) | inferred |
| 104 | 0x79dc44 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 105 | 0x79dc48 | if ((register, 0x100, 1)) goto (ram, 0x79dca0, 1) |  | (ram, 0x79dca0, 1), (register, 0x100, 1) | inferred |
| 106 | 0x79dc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x79dc4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 108 | 0x79dc5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x79dc5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 110 | 0x79dc6c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x79dc70 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 112 | 0x79dc74 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 113 | 0x79dc78 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 114 | 0x79dc80 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 115 | 0x79dc80 | if ((unique, 0x4100, 1)) goto (ram, 0x79dc84, 1) |  | (ram, 0x79dc84, 1), (unique, 0x4100, 1) | inferred |
| 116 | 0x79dc80 | (unique, 0x10000564, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000564, 4) | (register, 0x5040, 4) | inferred |
| 117 | 0x79dc80 | (unique, 0x10000568, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000568, 4) | (register, 0x5060, 4) | inferred |
| 118 | 0x79dc84 | (register, 0x5180, 4) = float_mult((unique, 0x1000053c, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (unique, 0x1000053c, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x79dc84 | (register, 0x5020, 4) = phi((unique, 0x10000564, 4), (unique, 0x10000568, 4)) | (register, 0x5020, 4) | (unique, 0x10000564, 4), (unique, 0x10000568, 4) | inferred |
| 120 | 0x79dc88 | branch((ram, 0x79dca0, 1)) |  | (ram, 0x79dca0, 1) | inferred |
| 121 | 0x79dc88 | (unique, 0x1000055c, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000055c, 4) | (register, 0x5180, 4) | inferred |
| 122 | 0x79dc98 | (register, 0x5180, 4) = copy((const, 0x3f7eb852, 4)) | (register, 0x5180, 4) | (const, 0x3f7eb852, 4) | inferred |
| 123 | 0x79dc9c | (unique, 0x1000054c, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000054c, 4) | (register, 0x5180, 4) | inferred |
| 124 | 0x79dca0 | (register, 0x5180, 4) = phi((unique, 0x10000548, 4), (unique, 0x1000054c, 4), (unique, 0x10000550, 4), (unique, 0x10000550, 4), (unique, 0x10000550, 4), (unique, 0x1000055c, 4), (unique, 0x10000560, 4)) | (register, 0x5180, 4) | (unique, 0x10000548, 4), (unique, 0x1000054c, 4), (unique, 0x100005... | inferred |
| 125 | 0x79dca0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5180, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4), (register, 0x5000, 4)... | inferred |
| 126 | 0x79dca8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x79dcac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x79dcac | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 129 | 0x79dcb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x79dcb0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 131 | 0x79dcb8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x79dcbc | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x79dcc0 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x79dcc4 | (register, 0x5160, 4) = float_mult((unique, 0x10000540, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (unique, 0x10000540, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x79dccc | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 136 | 0x79dccc | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x120, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x120, 4) | inferred |
| 137 | 0x79dccc | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x120, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x120, 4) | inferred |
| 138 | 0x79dccc | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x120, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x120, 4) | inferred |
| 139 | 0x79dccc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x120, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x120, 4) | inferred |
| 140 | 0x79dcdc | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5160, 4), (unique, 0x10000544, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5160, 4), (unique, 0x10000544, 4) | inferred |
| 141 | 0x79dcdc | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x12b, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x12b, 4) | inferred |
| 142 | 0x79dcdc | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x12b, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x12b, 4) | inferred |
| 143 | 0x79dcdc | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x12b, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x12b, 4) | inferred |
| 144 | 0x79dcdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12b, 4) | inferred |
| 145 | 0x79dce0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x79dce0 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x79dce0 | (unique, 0x10000322, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 148 | 0x79dce0 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 149 | 0x79dce0 | (unique, 0x10000484, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 150 | 0x79dce0 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 151 | 0x79dce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f4, 8), (const, 0x18, 8) | inferred |
| 152 | 0x79dce4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x79dce4 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x79dce4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 155 | 0x79dce4 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 156 | 0x79dce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fc, 8), (const, 0xb4, 8) | inferred |
| 157 | 0x79dce8 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x79dce8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x79dcec | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x79dcec | (unique, 0x10000342, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 161 | 0x79dcec | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 162 | 0x79dcec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040c, 8), (const, 0xc8, 8) | inferred |
| 163 | 0x79dcf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 164 | 0x79dcf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x79dcf0 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 166 | 0x79dcf0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 167 | 0x79dcf4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x79dcf4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 169 | 0x79dd00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x79dd04 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x79dd08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x79dd0c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x79dd0c | (register, 0x5160, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x79dd10 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 175 | 0x79dd10 | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 176 | 0x79dd14 | (unique, 0x19a400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 177 | 0x79dd14 | (register, 0x5120, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5120, 4) | (unique, 0x19a400, 4) | inferred |
| 178 | 0x79dd18 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x79dd18 | (register, 0x5140, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5140, 4) | (unique, 0x19a400, 4) | inferred |
| 180 | 0x79dd1c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x40a0, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 181 | 0x79dd1c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 182 | 0x79dd1c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 183 | 0x79dd1c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 184 | 0x79dd1c | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x17d, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x17d, 4) | inferred |
| 185 | 0x79dd1c | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x17d, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x17d, 4) | inferred |
| 186 | 0x79dd1c | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x17d, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x17d, 4) | inferred |
| 187 | 0x79dd1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17d, 4) | inferred |
| 188 | 0x79dd20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 189 | 0x79dd20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x79dd20 | (unique, 0x10000211, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 191 | 0x79dd20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 192 | 0x79dd24 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x79dd24 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 194 | 0x79dd2c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x79dd30 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x79dd34 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 197 | 0x79dd44 | (ram, 0x31c000, 8)((unique, 0x10000571, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000571, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 198 | 0x79dd44 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 199 | 0x79dd44 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x79dd44 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 201 | 0x79dd44 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x79dd44 | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x1aa, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x1aa, 4) | inferred |
| 203 | 0x79dd44 | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x1aa, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x1aa, 4) | inferred |
| 204 | 0x79dd44 | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x1aa, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x1aa, 4) | inferred |
| 205 | 0x79dd44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1aa, 4) | inferred |
| 206 | 0x79dd44 | (register, 0x5040, 4) = copy((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 207 | 0x79dd44 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 208 | 0x79dd44 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 209 | 0x79dd44 | (unique, 0x10000571, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8) | inferred |
| 210 | 0x79dd48 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x79dd48 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x79dd48 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 213 | 0x79dd48 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 214 | 0x79dd48 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 215 | 0x79dd48 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 216 | 0x79dd48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000504, 8), (const, 0x18, 8) | inferred |
| 217 | 0x79dd4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x79dd4c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x79dd4c | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 220 | 0x79dd4c | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 221 | 0x79dd4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042c, 8), (const, 0xb4, 8) | inferred |
| 222 | 0x79dd54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x79dd54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x79dd54 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 225 | 0x79dd54 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 226 | 0x79dd58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x79dd58 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 228 | 0x79dd60 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x79dd64 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x79dd68 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x79dd6c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 232 | 0x79dd70 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 233 | 0x79dd74 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x79dd78 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x40a0, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 235 | 0x79dd78 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 236 | 0x79dd78 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 237 | 0x79dd78 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 238 | 0x79dd78 | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x1e6, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x1e6, 4) | inferred |
| 239 | 0x79dd78 | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x1e6, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x1e6, 4) | inferred |
| 240 | 0x79dd78 | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x1e6, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x1e6, 4) | inferred |
| 241 | 0x79dd78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e6, 4) | inferred |
| 242 | 0x79dd7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 243 | 0x79dd7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 244 | 0x79dd7c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 245 | 0x79dd7c | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 246 | 0x79dd80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x79dd80 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 248 | 0x79dd88 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x79dd8c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 250 | 0x79dd90 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 251 | 0x79dda0 | (ram, 0x31c000, 8)((unique, 0x10000579, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000579, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 252 | 0x79dda0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 253 | 0x79dda0 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x79dda0 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 255 | 0x79dda0 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x79dda0 | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x213, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x213, 4) | inferred |
| 257 | 0x79dda0 | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x213, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x213, 4) | inferred |
| 258 | 0x79dda0 | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x213, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x213, 4) | inferred |
| 259 | 0x79dda0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x213, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x213, 4) | inferred |
| 260 | 0x79dda0 | (register, 0x5040, 4) = copy((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 261 | 0x79dda0 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 262 | 0x79dda0 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 263 | 0x79dda0 | (unique, 0x10000579, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000579, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x79dda4 | (ram, 0x98dc50, 4) = phi((ram, 0x98dc50, 4), (ram, 0x98dc50, 4), (ram, 0x98dc50, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (ram, 0x98dc50, 4), (ram, 0x98dc50, 4) | inferred |
| 265 | 0x79dda4 | (ram, 0x98dc54, 4) = phi((ram, 0x98dc54, 4), (ram, 0x98dc54, 4), (ram, 0x98dc54, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (ram, 0x98dc54, 4), (ram, 0x98dc54, 4) | inferred |
| 266 | 0x79dda4 | (ram, 0x98dc5c, 1) = phi((ram, 0x98dc5c, 1), (ram, 0x98dc5c, 1), (ram, 0x98dc5c, 1)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (ram, 0x98dc5c, 1), (ram, 0x98dc5c, 1) | inferred |
| 267 | 0x79dda4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 268 | 0x79ddc0 | (ram, 0x31ff20, 8)((unique, 0x10000581, 8)) |  | (ram, 0x31ff20, 8), (unique, 0x10000581, 8) | inferred |
| 269 | 0x79ddc0 | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x79ddc0 | (ram, 0x98dc50, 4) = indirect((ram, 0x98dc50, 4), (const, 0x23d, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4), (const, 0x23d, 4) | inferred |
| 271 | 0x79ddc0 | (ram, 0x98dc50, 4) = copy((ram, 0x98dc50, 4)) | (ram, 0x98dc50, 4) | (ram, 0x98dc50, 4) | inferred |
| 272 | 0x79ddc0 | (ram, 0x98dc54, 4) = indirect((ram, 0x98dc54, 4), (const, 0x23d, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4), (const, 0x23d, 4) | inferred |
| 273 | 0x79ddc0 | (ram, 0x98dc54, 4) = copy((ram, 0x98dc54, 4)) | (ram, 0x98dc54, 4) | (ram, 0x98dc54, 4) | inferred |
| 274 | 0x79ddc0 | (ram, 0x98dc5c, 1) = indirect((ram, 0x98dc5c, 1), (const, 0x23d, 4)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1), (const, 0x23d, 4) | inferred |
| 275 | 0x79ddc0 | (ram, 0x98dc5c, 1) = copy((ram, 0x98dc5c, 1)) | (ram, 0x98dc5c, 1) | (ram, 0x98dc5c, 1) | inferred |
| 276 | 0x79ddc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 277 | 0x79ddc0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 278 | 0x79ddc0 | (unique, 0x10000581, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000581, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x79db44\n0x79db6c"]
    BB1["Block 1\n0x79db70\n0x79db7c"]
    BB2["Block 2\n0x79db80\n0x79dbac"]
    BB3["Block 3\n0x79dbb0\n0x79dbb8"]
    BB4["Block 4\n0x79dc18\n0x79dc24"]
    BB5["Block 5\n0x79dc28\n0x79dc30"]
    BB6["Block 6\n0x79dc34\n0x79dc48"]
    BB7["Block 7\n0x79dc4c\n0x79dc80"]
    BB8["Block 8\n0x79dc80\n0x79dc80"]
    BB9["Block 9\n0x79dc84\n0x79dc88"]
    BB10["Block 10\n0x79dbbc\n0x79dbc4"]
    BB11["Block 11\n0x79dbc8\n0x79dbd0"]
    BB12["Block 12\n0x79dbd4\n0x79dbe8"]
    BB13["Block 13\n0x79dbec\n0x79dc14"]
    BB14["Block 14\n0x79dc94\n0x79dc9c"]
    BB15["Block 15\n0x79dca0\n0x79dda0"]
    BB16["Block 16\n0x79dda4\n0x79ddc0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79db44 | 0x79db6c | 0 | 2 |
| 1 | 0x79db70 | 0x79db7c | 1 | 2 |
| 2 | 0x79db80 | 0x79dbac | 1 | 2 |
| 3 | 0x79dbb0 | 0x79dbb8 | 1 | 2 |
| 4 | 0x79dc18 | 0x79dc24 | 2 | 2 |
| 5 | 0x79dc28 | 0x79dc30 | 1 | 2 |
| 6 | 0x79dc34 | 0x79dc48 | 1 | 2 |
| 7 | 0x79dc4c | 0x79dc80 | 1 | 2 |
| 8 | 0x79dc80 | 0x79dc80 | 1 | 1 |
| 9 | 0x79dc84 | 0x79dc88 | 2 | 1 |
| 10 | 0x79dbbc | 0x79dbc4 | 1 | 2 |
| 11 | 0x79dbc8 | 0x79dbd0 | 1 | 2 |
| 12 | 0x79dbd4 | 0x79dbe8 | 2 | 2 |
| 13 | 0x79dbec | 0x79dc14 | 1 | 1 |
| 14 | 0x79dc94 | 0x79dc9c | 1 | 1 |
| 15 | 0x79dca0 | 0x79dda0 | 7 | 1 |
| 16 | 0x79dda4 | 0x79ddc0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x79db44\n0x79db6f"]
    BB1["Block 1\n0x79db70\n0x79db7f"]
    BB2["Block 2\n0x79db80\n0x79dbaf"]
    BB3["Block 3\n0x79dbb0\n0x79dbbb"]
    BB4["Block 4\n0x79dbbc\n0x79dbc7"]
    BB5["Block 5\n0x79dbc8\n0x79dbd3"]
    BB6["Block 6\n0x79dbd4\n0x79dbeb"]
    BB7["Block 7\n0x79dbec\n0x79dc17"]
    BB8["Block 8\n0x79dc18\n0x79dc27"]
    BB9["Block 9\n0x79dc28\n0x79dc33"]
    BB10["Block 10\n0x79dc34\n0x79dc4b"]
    BB11["Block 11\n0x79dc4c\n0x79dc8b"]
    BB12["Block 12\n0x79dc8c\n0x79dc93"]
    BB13["Block 13\n0x79dc94\n0x79dc9f"]
    BB14["Block 14\n0x79dca0\n0x79dda3"]
    BB15["Block 15\n0x79dda4\n0x79ddc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79db44 | 0x79db6f | 11 |
| 1 | 0x79db70 | 0x79db7f | 4 |
| 2 | 0x79db80 | 0x79dbaf | 12 |
| 3 | 0x79dbb0 | 0x79dbbb | 3 |
| 4 | 0x79dbbc | 0x79dbc7 | 3 |
| 5 | 0x79dbc8 | 0x79dbd3 | 3 |
| 6 | 0x79dbd4 | 0x79dbeb | 6 |
| 7 | 0x79dbec | 0x79dc17 | 11 |
| 8 | 0x79dc18 | 0x79dc27 | 4 |
| 9 | 0x79dc28 | 0x79dc33 | 3 |
| 10 | 0x79dc34 | 0x79dc4b | 6 |
| 11 | 0x79dc4c | 0x79dc8b | 16 |
| 12 | 0x79dc8c | 0x79dc93 | 2 |
| 13 | 0x79dc94 | 0x79dc9f | 3 |
| 14 | 0x79dca0 | 0x79dda3 | 65 |
| 15 | 0x79dda4 | 0x79ddc3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 11 | 14 |
| 2 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x31ff20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    Multiply3x3_callee["Multiply3x3"]
    ProcessControl -->|"call"| Multiply3x3_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessControl -->|"call"| Multiply3x3_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessControl -->|"call"| ApplyTurnForce_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessControl -->|"call"| Multiply3x3_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessControl -->|"call"| ApplyTurnForce_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31f960` | `0x79db94` | No | Yes | Multiply3x3 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79dc0c` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x79dccc` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x79dcdc` | No | Yes | powf |
| `Multiply3x3` | `—` | `0x31b400` | `0x79dd1c` | No | Yes | Multiply3x3 |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x79dd44` | No | Yes | ApplyTurnForce |
| `Multiply3x3` | `—` | `0x31b400` | `0x79dd78` | No | Yes | Multiply3x3 |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x79dda0` | No | Yes | ApplyTurnForce |
| `ProcessControl` | `CAutomobile` | `0x31ff20` | `0x79ddc0` | No | Yes | ProcessControl |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854a8` | — | — | INDIRECTION | No | Yes |
| `0x905ad0` | — | — | DATA | No | Yes |
| `0x93cc10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuadBike::ProcessControl | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
