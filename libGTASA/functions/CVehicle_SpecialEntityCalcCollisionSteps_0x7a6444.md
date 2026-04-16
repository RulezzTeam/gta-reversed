# Function: `SpecialEntityCalcCollisionSteps`

> **Qualified Name:** `CVehicle::SpecialEntityCalcCollisionSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6444` |
| **Signature** | `uint8 SpecialEntityCalcCollisionSteps(CVehicle * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x7a6444` .. `0x7a65db` |

## Function Metadata

**Comment:**

Vehicle.cpp:1112
DWARF DIE: 11bc001
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CVehicle * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a6444
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: uint8 SpecialEntityCalcCollisionSteps(CVehicle * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool * | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1112
   DWARF DIE: 11bc001
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CVehicle * this, bool *
   bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed) */

uint8 __thiscall
CVehicle::SpecialEntityCalcCollisionSteps
          (CVehicle *this,bool *bDoPreCheckAtFullSpeed,bool *bDoPreCheckAtHalfSpeed)

{
  bool bVar1;
  CColModel *pCVar2;
  CMatrix *pCVar3;
  undefined4 *puVar4;
  uint8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* Unresolved local var: uint8 nNumChecks@[???]
                       Unresolved local var: float fStepDistSqr@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((*(byte *)&(this->super_CPhysical).m_nPhysicalFlags >> 2 & 1) != 0) ||
     (fVar6 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
     fVar7 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     fVar9 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
     fVar6 = CTimer::ms_fTimeStep *
             CTimer::ms_fTimeStep * (fVar7 * fVar7 + fVar6 * fVar6 + fVar9 * fVar9),
     fVar6 < 0.16000001)) {
    uVar5 = '\x01';
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fStepDist@[???] */
    if ((byte)(this->super_CPhysical).super_CEntity.m_info < 8) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      puVar4 = (undefined4 *)&DAT_00862390;
      bVar1 = this->m_baseVehicleType == 9;
    }
    else {
      puVar4 = &DAT_00862388;
      bVar1 = 0.32000002 < fVar6;
    }
                    /* Begin: lexical_block_2_3
                       Unresolved local var: CColModel * CarCol@[???]
                       Unresolved local var: float fDivisor@[???] */
    uVar5 = (uint8)(int)(SQRT(fVar6) / (float)puVar4[bVar1]);
    pCVar2 = CEntity::GetColModel((CEntity *)this);
    pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar7 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar8 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar10 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    uVar11 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar9 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar6 = (ABS(pCVar3->yy * fVar8 + pCVar3->xy * fVar7 + pCVar3->zy * fVar9) *
            CTimer::ms_fTimeStep) / ((float)uVar10 - (float)uVar11);
    fVar7 = (CTimer::ms_fTimeStep *
            ABS(fVar8 * pCVar3->yz + pCVar3->xz * fVar7 + pCVar3->zz * fVar9)) /
            ((pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
            (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z);
    if (fVar6 <= fVar7) {
      fVar6 = fVar7;
    }
    fVar7 = fVar6 * 1.5;
    if (this->m_baseVehicleType != 9) {
      fVar7 = fVar6;
    }
    if ((fVar7 < 1.0) || (bDoPreCheckAtFullSpeed = bDoPreCheckAtHalfSpeed, fVar7 < 2.0)) {
      *bDoPreCheckAtFullSpeed = true;
    }
  }
  return uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a645c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 1 | `0x7a645c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a645c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a645c` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4 | `0x7a6468` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7a6468` | **CBRANCH** | `` | `(ram, 0x7a64a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a6468` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7a6468` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x7a6470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 9 | `0x7a6470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x7a6470` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a6470` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a6470` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a6470` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a6470` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a6470` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000063, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a6470` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a6470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a6474` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7a6474` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a6474` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000073, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a6474` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a6474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a6480` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 24 | `0x7a6484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x7a6484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x7a6490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 27 | `0x7a6490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x7a6494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x7a6498` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x7a649c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e23d70b, 4)` | Floating-point less-than |
| 31 | `0x7a64a0` | **CBRANCH** | `` | `(ram, 0x7a64c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a64a4` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x7a64a8` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7a64a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a64bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x7a64bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7a64bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 38 | `0x7a64c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7a64c0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a64c0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a64c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a64c4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 43 | `0x7a64cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003af, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 44 | `0x7a64cc` | **CBRANCH** | `` | `(ram, 0x7a64e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7a64cc` | **CAST** | `(unique, 0x100003af, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 46 | `0x7a64d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7a64d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a64d8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0x862390, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a64d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 50 | `0x7a64dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 51 | `0x7a64e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7a64e4` | **BRANCH** | `` | `(ram, 0x7a6500, 1)` | Unconditional jump to target address |
| 53 | `0x7a64f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x862388, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a64fc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ea3d70b, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 55 | `0x7a6500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 56 | `0x7a6500` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7a6500` | **MULTIEQUAL** | `(unique, 0x1000001a, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a6500` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7a6508` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100003b8, 4)` | Floating-point division |
| 60 | `0x7a6508` | **CAST** | `(unique, 0x100003b8, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 61 | `0x7a650c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x7a650c` | **SUBPIECE** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x7a6510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100003bc, 8)` | Direct function call |
| 64 | `0x7a6510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a6510` | **CAST** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x7a6514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7a6514` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a6514` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7a6514` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a6514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a6518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 72 | `0x7a6518` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x7a6518` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a6518` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a6518` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a6518` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a6518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a6518` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a6518` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a6518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7a651c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a651c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a651c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000032f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a651c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a651c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a651c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 87 | `0x7a6520` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7a6520` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7a6520` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a6520` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a6520` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a6520` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 93 | `0x7a6528` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x7a6528` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x7a6528` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a6528` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a652c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a6530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a6534` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 100 | `0x7a6538` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 101 | `0x7a653c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x7a653c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7a6540` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x7a6540` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a6540` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7a6540` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001f3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7a6540` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a6540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a6544` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x50a4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x7a6548` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x7a6548` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7a6548` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a6548` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a6548` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a6548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a654c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 117 | `0x7a6550` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c8, 4)` | Floating-point subtraction |
| 118 | `0x7a6550` | **CAST** | `(unique, 0x100003c4, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 119 | `0x7a6550` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 120 | `0x7a6554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x7a6554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a6558` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 123 | `0x7a6560` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x7a6560` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 125 | `0x7a6564` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x7a6564` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7a6564` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000013b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a6564` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7a6564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a6568` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x7a6568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a656c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7a6570` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 134 | `0x7a6574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 135 | `0x7a6578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x7a6578` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x7a6580` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 138 | `0x7a6580` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 139 | `0x7a6584` | **FLOAT_ABS** | `(register, 0x5004, 4)` | `(register, 0x5024, 4)` | Floating-point absolute value |
| 140 | `0x7a6588` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 141 | `0x7a658c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 142 | `0x7a6590` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point division |
| 143 | `0x7a6594` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 144 | `0x7a659c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 145 | `0x7a65a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5004, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 146 | `0x7a65a8` | **CBRANCH** | `` | `(ram, 0x7a65ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7a65a8` | **COPY** | `(unique, 0x1000039f, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 148 | `0x7a65a8` | **COPY** | `(unique, 0x100003a3, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 149 | `0x7a65ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 150 | `0x7a65ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000039f, 4), (unique, 0x100003a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7a65b0` | **CBRANCH** | `` | `(ram, 0x7a65b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7a65b0` | **COPY** | `(unique, 0x10000397, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 153 | `0x7a65b0` | **COPY** | `(unique, 0x1000039b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 154 | `0x7a65b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000397, 4), (unique, 0x1000039b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7a65b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 156 | `0x7a65bc` | **CBRANCH** | `` | `(ram, 0x7a65d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7a65c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 158 | `0x7a65cc` | **CBRANCH** | `` | `(ram, 0x7a64a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7a65cc` | **COPY** | `(unique, 0x1000038f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 160 | `0x7a65d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x1000038f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7a65d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1)` | Store value to memory address |
| 162 | `0x7a65d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7a65d8` | **BRANCH** | `` | `(ram, 0x7a64a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x5064, 4) | ? | — | 1035 | 1047 | 12 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1024 | 1046 | 22 |
| fVar9 | (register, 0x5000, 4) | ? | — | 314 | 355 | 41 |
| fVar9 | (register, 0x5040, 4) | ? | — | 53 | 80 | 27 |
| this | (register, 0x4000, 8) | ? | — | 920 | 1045 | 125 |
| fVar8 | (register, 0x5020, 4) | ? | — | 202 | 273 | 71 |
| fVar7 | (unique, 0x10000397, 4) | ? | — | 677 | 1037 | 360 |
| fVar7 | (unique, 0x1000039b, 4) | ? | — | 677 | 1038 | 361 |
| fVar7 | (register, 0x5000, 4) | ? | — | 196 | 307 | 111 |
| fVar7 | (register, 0x5000, 4) | ? | — | 677 | 879 | 202 |
| fVar7 | (register, 0x5020, 4) | ? | — | 47 | 61 | 14 |
| fVar7 | (register, 0x5060, 4) | ? | — | 392 | 1040 | 648 |
| fVar6 | (unique, 0x1000039f, 4) | ? | — | 679 | 1039 | 360 |
| fVar6 | (unique, 0x100003a3, 4) | ? | — | 679 | 1040 | 361 |
| fVar6 | (register, 0x5000, 4) | ? | — | 41 | 66 | 25 |
| fVar6 | (register, 0x5000, 4) | ? | — | 426 | 1038 | 612 |
| fVar6 | (register, 0x5004, 4) | ? | — | 378 | 1039 | 661 |
| fVar6 | (register, 0x5020, 4) | ? | — | 87 | 845 | 758 |
| uVar5 | (register, 0x40b0, 1) | ? | — | 634 | 907 | 273 |
| uVar5 | (register, 0x40b0, 1) | ? | — | 905 | 907 | 2 |
| uVar5 | (register, 0x40b0, 1) | ? | — | 906 | 907 | 1 |
| bDoPreCheckAtHalfSpeed | (register, 0x4010, 8) | ? | — | 1036 | 1036 | 0 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 658 | 1043 | 385 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 498 | 658 | 160 |
| puVar4 | (register, 0x4048, 8) | ? | — | 658 | 965 | 307 |
| bDoPreCheckAtFullSpeed | (unique, 0x1000038f, 8) | ? | — | 662 | 1036 | 374 |
| bDoPreCheckAtFullSpeed | (register, 0x4008, 8) | ? | — | 662 | 662 | 0 |
| bDoPreCheckAtFullSpeed | (register, 0x40a0, 8) | ? | — | 485 | 662 | 177 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 194 | 955 | 761 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 192 | 949 | 757 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 516 | 861 | 345 |
| bVar1 | (unique, 0x1000001a, 1) | ? | — | 173 | 861 | 688 |
| bVar1 | (register, 0x108, 1) | ? | — | 168 | 861 | 693 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| bDoPreCheckAtHalfSpeed | bool * | 1 |
| bDoPreCheckAtFullSpeed | bool * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x7a65b4 | FLOAT_LESS@0x7a65b8, FLOAT_LESS@0x7a65c4 |
| fVar6 | (register, 0x5000, 4) | 0x7a65ac | FLOAT_MULT@0x7a65ac, COPY@0x7a65b0 |
| uVar5 | (register, 0x40b0, 1) | 0x7a64a8 | COPY@0x7a64bc |
| puVar4 | (register, 0x4048, 8) | 0x7a6500 | PTRADD@0x7a6500 |
| bDoPreCheckAtFullSpeed | (register, 0x40a0, 8) | 0x7a65d0 | STORE@0x7a65d4 |
| bVar1 | (unique, 0x1000001a, 1) | 0x7a6500 | INT_ZEXT@0x7a64e0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 95

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a6444 | — |
| block_1 | BlockNode | B1 | 0x7a646c | — |
| block_2 | BlockNode | B2 | 0x7a64c0 | — |
| block_3 | BlockNode | B3 | 0x7a64e8 | — |
| block_4 | BlockNode | B4 | 0x7a64d0 | — |
| block_5 | BlockNode | B5 | 0x7a6500 | — |
| block_6 | BlockNode | B6 | 0x7a65a8 | — |
| block_7 | BlockNode | B7 | 0x7a65ac | — |
| block_8 | BlockNode | B8 | 0x7a65b0 | — |
| block_9 | BlockNode | B9 | 0x7a65b4 | — |
| block_10 | BlockNode | B10 | 0x7a65c0 | — |
| block_11 | BlockNode | B11 | 0x7a65d0 | — |
| block_12 | BlockNode | B12 | 0x7a64a4 | — |
| block_13 | BlockNode | B13 | 0x7a64a8 | — |
| stmt_0 | StmtNode | load | 0x7a645c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003a7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a645c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a645c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a645c | 3 |
| expr_7 | ExprNode | (unique, 0x100003a7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a6468 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7a6468 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a64a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a6468 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a6468 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a6470 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a6470 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a6470 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a6470 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a6470 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a6470 | 13 |
| expr_27 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a6470 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004b, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a6470 | 15 |
| expr_31 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000063, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a6470 | 16 |
| expr_33 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a6470 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a6474 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a6474 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a6474 | 20 |
| expr_41 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000073, 8), (const, 0x68, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a6474 | 21 |
| expr_43 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a6474 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a6480 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a6484 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a6484 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a6490 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a6490 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a6494 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a6498 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a649c | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3e23d70b, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7a64a0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7a64c0, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a64a4 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a64a8 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a64a8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_70 | StmtNode | return | 0x7a64bc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a64bc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x40b0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a64bc | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_76 | StmtNode | load | 0x7a64c0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a64c0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a64c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a64c0 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0x5a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a64c4 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a64cc | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003af, 1), (const, 0x8, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7a64cc | 44 |
| expr_89 | ExprNode | None (ram, 0x7a64e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a64cc | 45 |
| expr_91 | ExprNode | (unique, 0x100003af, 1) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7a64d0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a64d0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a64d8 | 48 |
| expr_97 | ExprNode | (unique, 0x100003b0, 8) (const, 0x0, 8), (const, 0x862390, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a64d8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a64dc | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a64e0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x7a64e4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a6500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a64f4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x862388, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a64fc | 54 |
| expr_109 | ExprNode | (unique, 0x5a00, 1) (const, 0x3ea3d70b, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | load | 0x7a6500 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a6500 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a6500 | 57 |
| expr_115 | ExprNode | (unique, 0x1000001a, 1) (register, 0x108, 1), (unique, 0x5a00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a6500 | 58 |
| expr_117 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x7a6508 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100003b8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a6508 | 60 |
| expr_121 | ExprNode | (unique, 0x100003b8, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a650c | 61 |
| expr_123 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a650c | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7a6510 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100003bc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a6510 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a6510 | 65 |
| expr_131 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7a6514 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a6514 | 67 |
| expr_135 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a6514 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a6514 | 69 |
| expr_139 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a6514 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7a6518 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7a6518 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a6518 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a6518 | 74 |
| expr_149 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a6518 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a6518 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a6518 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ab, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a6518 | 78 |
| expr_157 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000c3, 8), (const, 0x68, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a6518 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a6518 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a651c | 81 |
| expr_163 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a651c | 82 |
| expr_165 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a651c | 83 |
| expr_167 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000032f, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a651c | 84 |
| expr_169 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a651c | 85 |
| expr_171 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7a651c | 86 |
| expr_173 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000347, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a6520 | 87 |
| expr_175 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a6520 | 88 |
| expr_177 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a6520 | 89 |
| expr_179 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a6520 | 90 |
| expr_181 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a6520 | 91 |
| expr_183 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000037f, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7a6520 | 92 |
| expr_185 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7a6528 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7a6528 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a6528 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a6528 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a652c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a6530 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7a6534 | 99 |
| expr_199 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a6538 | 100 |
| expr_201 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a653c | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a653c | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7a6540 | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a6540 | 104 |
| expr_209 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a6540 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a6540 | 106 |
| expr_213 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001f3, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a6540 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a6540 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a6544 | 109 |
| expr_219 | ExprNode | (register, 0x5024, 4) (register, 0x50a4, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | load | 0x7a6548 | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a6548 | 111 |
| expr_223 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a6548 | 112 |
| expr_225 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a6548 | 113 |
| expr_227 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a6548 | 114 |
| expr_229 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a6548 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7a654c | 116 |
| expr_233 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a6550 | 117 |
| expr_235 | ExprNode | (register, 0x5044, 4) (unique, 0x100003c4, 4), (unique, 0x100003c8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a6550 | 118 |
| expr_237 | ExprNode | (unique, 0x100003c4, 4) (register, 0x5044, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a6550 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c8, 4) (register, 0x5064, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7a6554 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a6554 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a6558 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a6560 | 123 |
| expr_247 | ExprNode | (register, 0x4804, 4) (register, 0x5084, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a6560 | 124 |
| expr_249 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_250 | StmtNode | load | 0x7a6564 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a6564 | 126 |
| expr_253 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a6564 | 127 |
| expr_255 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000013b, 8), (const, 0x68, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a6564 | 128 |
| expr_257 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a6564 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7a6568 | 130 |
| expr_261 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a6568 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a656c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7a6570 | 133 |
| expr_267 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a6574 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a6578 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a6578 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a6580 | 137 |
| expr_275 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a6580 | 138 |
| expr_277 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a6584 | 139 |
| expr_279 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a6588 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a658c | 141 |
| expr_283 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a6590 | 142 |
| expr_285 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a6594 | 143 |
| expr_287 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (register, 0x5080, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a659c | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a65a8 | 145 |
| expr_291 | ExprNode | (unique, 0x177b00, 1) (register, 0x5004, 4), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7a65a8 | 146 |
| expr_293 | ExprNode | None (ram, 0x7a65ac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a65a8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000039f, 4) (register, 0x5004, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a65a8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003a3, 4) (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a65ac | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a65ac | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (unique, 0x1000039f, 4), (unique, 0x100003a3, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x7a65b0 | 151 |
| expr_303 | ExprNode | None (ram, 0x7a65b4, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a65b0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000397, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a65b0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000039b, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a65b4 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (unique, 0x10000397, 4), (unique, 0x1000039b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a65b8 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7a65bc | 156 |
| expr_313 | ExprNode | None (ram, 0x7a65d0, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a65c4 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7a65cc | 158 |
| expr_317 | ExprNode | None (ram, 0x7a64a8, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a65cc | 159 |
| expr_319 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4010, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a65d0 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x1000038f, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7a65d4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a65d4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e5, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7a65d8 | 163 |
| expr_327 | ExprNode | None (ram, 0x7a64a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a645c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 1 | 0x7a645c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a645c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x64, 8) | inferred |
| 3 | 0x7a645c | (unique, 0x100003a7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003a7, 8) | (unique, 0xbc00, 8) | inferred |
| 4 | 0x7a6468 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7a6468 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a64a4, 1) |  | (ram, 0x7a64a4, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7a6468 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 7 | 0x7a6468 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 8 | 0x7a6470 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 9 | 0x7a6470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x7a6470 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a6470 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a6470 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a6470 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a6470 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004b, 8), (const, 0x68, 8) | inferred |
| 15 | 0x7a6470 | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x68, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000063, 8), (const, 0x68, 8) | inferred |
| 16 | 0x7a6470 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a6470 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7a6474 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7a6474 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a6474 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x68, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000073, 8), (const, 0x68, 8) | inferred |
| 21 | 0x7a6474 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a6474 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7a6480 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x7a6484 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7a6484 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x7a6490 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x7a6490 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x7a6494 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x7a6498 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x7a649c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e23d70b, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e23d70b, 4) | inferred |
| 31 | 0x7a64a0 | if ((register, 0x100, 1)) goto (ram, 0x7a64c0, 1) |  | (ram, 0x7a64c0, 1), (register, 0x100, 1) | inferred |
| 32 | 0x7a64a4 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x7a64a8 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 34 | 0x7a64a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 35 | 0x7a64bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x7a64bc | (register, 0x4000, 1) = copy((register, 0x40b0, 1)) | (register, 0x4000, 1) | (register, 0x40b0, 1) | inferred |
| 37 | 0x7a64bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 38 | 0x7a64c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7a64c0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a64c0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a64c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0x5a, 8) | inferred |
| 42 | 0x7a64c4 | (register, 0x5000, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x7a64cc | (unique, 0x1d00, 1) = int_less((unique, 0x100003af, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x100003af, 1), (const, 0x8, 1) | inferred |
| 44 | 0x7a64cc | if ((unique, 0x1d00, 1)) goto (ram, 0x7a64e8, 1) |  | (ram, 0x7a64e8, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x7a64cc | (unique, 0x100003af, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003af, 1) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x7a64d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7a64d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 48 | 0x7a64d8 | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0x862390, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0x862390, 8) | inferred |
| 49 | 0x7a64d8 | (unique, 0x23700, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b0, 8) | inferred |
| 50 | 0x7a64dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 51 | 0x7a64e0 | (register, 0x4040, 8) = int_zext((unique, 0x1000001a, 1)) | (register, 0x4040, 8) | (unique, 0x1000001a, 1) | inferred |
| 52 | 0x7a64e4 | branch((ram, 0x7a6500, 1)) |  | (ram, 0x7a6500, 1) | inferred |
| 53 | 0x7a64f4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x862388, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x862388, 8) | inferred |
| 54 | 0x7a64fc | (unique, 0x5a00, 1) = float_less((const, 0x3ea3d70b, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x3ea3d70b, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x7a6500 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 56 | 0x7a6500 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x7a6500 | (unique, 0x1000001a, 1) = phi((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x1000001a, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 58 | 0x7a6500 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7a6508 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (unique, 0x100003b8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100003b8, 4) | inferred |
| 60 | 0x7a6508 | (unique, 0x100003b8, 4) = cast((register, 0x5020, 4)) | (unique, 0x100003b8, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x7a650c | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x7a650c | (register, 0x40b0, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x40b0, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 63 | 0x7a6510 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100003bc, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100003bc, 8) | inferred |
| 64 | 0x7a6510 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc0, 4) | inferred |
| 65 | 0x7a6510 | (unique, 0x100003bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x7a6514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7a6514 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7a6514 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7a6514 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7a6514 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7a6518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 72 | 0x7a6518 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x7a6518 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a6518 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a6518 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a6518 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7a6518 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ab, 8), (const, 0x68, 8) | inferred |
| 78 | 0x7a6518 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x68, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000c3, 8), (const, 0x68, 8) | inferred |
| 79 | 0x7a6518 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7a6518 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7a651c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7a651c | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7a651c | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0xc, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000032f, 8), (const, 0xc, 8) | inferred |
| 84 | 0x7a651c | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a651c | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x4, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7a651c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 87 | 0x7a6520 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7a6520 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7a6520 | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7a6520 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a6520 | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x4, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7a6520 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 93 | 0x7a6528 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 94 | 0x7a6528 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x7a6528 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7a6528 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 97 | 0x7a652c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 98 | 0x7a6530 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 99 | 0x7a6534 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 100 | 0x7a6538 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 101 | 0x7a653c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x7a653c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7a6540 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x7a6540 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7a6540 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7a6540 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0xc, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001f3, 8), (const, 0xc, 8) | inferred |
| 107 | 0x7a6540 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7a6540 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7a6544 | (register, 0x5024, 4) = float_mult((register, 0x50a4, 4), (register, 0x5020, 4)) | (register, 0x5024, 4) | (register, 0x50a4, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x7a6548 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x7a6548 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7a6548 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7a6548 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7a6548 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7a6548 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7a654c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 117 | 0x7a6550 | (register, 0x5044, 4) = float_sub((unique, 0x100003c4, 4), (unique, 0x100003c8, 4)) | (register, 0x5044, 4) | (unique, 0x100003c4, 4), (unique, 0x100003c8, 4) | inferred |
| 118 | 0x7a6550 | (unique, 0x100003c4, 4) = cast((register, 0x5044, 4)) | (unique, 0x100003c4, 4) | (register, 0x5044, 4) | inferred |
| 119 | 0x7a6550 | (unique, 0x100003c8, 4) = cast((register, 0x5064, 4)) | (unique, 0x100003c8, 4) | (register, 0x5064, 4) | inferred |
| 120 | 0x7a6554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x7a6554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 122 | 0x7a6558 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 123 | 0x7a6560 | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x7a6560 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 125 | 0x7a6564 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x7a6564 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7a6564 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x68, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000013b, 8), (const, 0x68, 8) | inferred |
| 128 | 0x7a6564 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7a6564 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7a6568 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x7a6568 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 132 | 0x7a656c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 133 | 0x7a6570 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 134 | 0x7a6574 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 135 | 0x7a6578 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x7a6578 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x7a6580 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x7a6580 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 139 | 0x7a6584 | (register, 0x5004, 4) = float_abs((register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4) | inferred |
| 140 | 0x7a6588 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 141 | 0x7a658c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (ram, 0xcdc580, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (ram, 0xcdc580, 4) | inferred |
| 142 | 0x7a6590 | (register, 0x5004, 4) = float_div((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 143 | 0x7a6594 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5080, 4) | inferred |
| 144 | 0x7a659c | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x7a65a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5004, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5004, 4), (register, 0x5060, 4) | inferred |
| 146 | 0x7a65a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7a65ac, 1) |  | (ram, 0x7a65ac, 1), (unique, 0x177b00, 1) | inferred |
| 147 | 0x7a65a8 | (unique, 0x1000039f, 4) = copy((register, 0x5004, 4)) | (unique, 0x1000039f, 4) | (register, 0x5004, 4) | inferred |
| 148 | 0x7a65a8 | (unique, 0x100003a3, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003a3, 4) | (register, 0x5060, 4) | inferred |
| 149 | 0x7a65ac | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 150 | 0x7a65ac | (register, 0x5000, 4) = phi((unique, 0x1000039f, 4), (unique, 0x100003a3, 4)) | (register, 0x5000, 4) | (unique, 0x1000039f, 4), (unique, 0x100003a3, 4) | inferred |
| 151 | 0x7a65b0 | if ((register, 0x108, 1)) goto (ram, 0x7a65b4, 1) |  | (ram, 0x7a65b4, 1), (register, 0x108, 1) | inferred |
| 152 | 0x7a65b0 | (unique, 0x10000397, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000397, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x7a65b0 | (unique, 0x1000039b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000039b, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x7a65b4 | (register, 0x5000, 4) = phi((unique, 0x10000397, 4), (unique, 0x1000039b, 4)) | (register, 0x5000, 4) | (unique, 0x10000397, 4), (unique, 0x1000039b, 4) | inferred |
| 155 | 0x7a65b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 156 | 0x7a65bc | if ((register, 0x100, 1)) goto (ram, 0x7a65d0, 1) |  | (ram, 0x7a65d0, 1), (register, 0x100, 1) | inferred |
| 157 | 0x7a65c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 158 | 0x7a65cc | if ((register, 0x100, 1)) goto (ram, 0x7a64a8, 1) |  | (ram, 0x7a64a8, 1), (register, 0x100, 1) | inferred |
| 159 | 0x7a65cc | (unique, 0x1000038f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000038f, 8) | (register, 0x4010, 8) | inferred |
| 160 | 0x7a65d0 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x1000038f, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x1000038f, 8) | inferred |
| 161 | 0x7a65d4 | *((register, 0x40a0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1) | exact |
| 162 | 0x7a65d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e5, 4) | inferred |
| 163 | 0x7a65d8 | branch((ram, 0x7a64a8, 1)) |  | (ram, 0x7a64a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6444\n0x7a6468"]
    BB1["Block 1\n0x7a646c\n0x7a64a0"]
    BB2["Block 2\n0x7a64c0\n0x7a64cc"]
    BB3["Block 3\n0x7a64e8\n0x7a64fc"]
    BB4["Block 4\n0x7a64d0\n0x7a64e4"]
    BB5["Block 5\n0x7a6500\n0x7a65a8"]
    BB6["Block 6\n0x7a65a8\n0x7a65a8"]
    BB7["Block 7\n0x7a65ac\n0x7a65b0"]
    BB8["Block 8\n0x7a65b0\n0x7a65b0"]
    BB9["Block 9\n0x7a65b4\n0x7a65bc"]
    BB10["Block 10\n0x7a65c0\n0x7a65cc"]
    BB11["Block 11\n0x7a65d0\n0x7a65d8"]
    BB12["Block 12\n0x7a64a4\n0x7a64a4"]
    BB13["Block 13\n0x7a64a8\n0x7a64bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6444 | 0x7a6468 | 0 | 2 |
| 1 | 0x7a646c | 0x7a64a0 | 1 | 2 |
| 2 | 0x7a64c0 | 0x7a64cc | 1 | 2 |
| 3 | 0x7a64e8 | 0x7a64fc | 1 | 1 |
| 4 | 0x7a64d0 | 0x7a64e4 | 1 | 1 |
| 5 | 0x7a6500 | 0x7a65a8 | 2 | 2 |
| 6 | 0x7a65a8 | 0x7a65a8 | 1 | 1 |
| 7 | 0x7a65ac | 0x7a65b0 | 2 | 2 |
| 8 | 0x7a65b0 | 0x7a65b0 | 1 | 1 |
| 9 | 0x7a65b4 | 0x7a65bc | 2 | 2 |
| 10 | 0x7a65c0 | 0x7a65cc | 1 | 2 |
| 11 | 0x7a65d0 | 0x7a65d8 | 2 | 1 |
| 12 | 0x7a64a4 | 0x7a64a4 | 2 | 1 |
| 13 | 0x7a64a8 | 0x7a64bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6444\n0x7a646b"]
    BB1["Block 1\n0x7a646c\n0x7a64a3"]
    BB2["Block 2\n0x7a64a4\n0x7a64a7"]
    BB3["Block 3\n0x7a64a8\n0x7a64bf"]
    BB4["Block 4\n0x7a64c0\n0x7a64cf"]
    BB5["Block 5\n0x7a64d0\n0x7a64e7"]
    BB6["Block 6\n0x7a64e8\n0x7a64ff"]
    BB7["Block 7\n0x7a6500\n0x7a65bf"]
    BB8["Block 8\n0x7a65c0\n0x7a65cf"]
    BB9["Block 9\n0x7a65d0\n0x7a65db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a6444 | 0x7a646b | 10 |
| 1 | 0x7a646c | 0x7a64a3 | 14 |
| 2 | 0x7a64a4 | 0x7a64a7 | 1 |
| 3 | 0x7a64a8 | 0x7a64bf | 6 |
| 4 | 0x7a64c0 | 0x7a64cf | 4 |
| 5 | 0x7a64d0 | 0x7a64e7 | 6 |
| 6 | 0x7a64e8 | 0x7a64ff | 6 |
| 7 | 0x7a6500 | 0x7a65bf | 48 |
| 8 | 0x7a65c0 | 0x7a65cf | 4 |
| 9 | 0x7a65d0 | 0x7a65db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | bDoPreCheckAtHalfSpeed | bool * |
| parameter | bDoPreCheckAtFullSpeed | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (register, 0x40a0, 8) |

## Call Graph

```mermaid
flowchart LR
    SpecialEntityCalcCollisionSteps["SpecialEntityCalcCollisionSteps"]
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x7a6510` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885810` | — | — | INDIRECTION | No | Yes |
| `0x9068b8` | — | — | DATA | No | Yes |
| `0x93bbd8` | — | — | DATA | No | Yes |
| `0x93bec8` | — | — | DATA | No | Yes |
| `0x93c0f8` | — | — | DATA | No | Yes |
| `0x93c328` | — | — | DATA | No | Yes |
| `0x93c550` | — | — | DATA | No | Yes |
| `0x93c7a0` | — | — | DATA | No | Yes |
| `0x93c9f0` | — | — | DATA | No | Yes |
| `0x93cc40` | — | — | DATA | No | Yes |
| `0x93ce90` | — | — | DATA | No | Yes |
| `0x93d0e0` | — | — | DATA | No | Yes |
| `0x93d308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::SpecialEntityCalcCollisionSteps | CVehicle | WRITE | Yes | Yes |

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
