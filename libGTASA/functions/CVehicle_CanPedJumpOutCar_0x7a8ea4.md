# Function: `CanPedJumpOutCar`

> **Qualified Name:** `CVehicle::CanPedJumpOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8ea4` |
| **Signature** | `bool CanPedJumpOutCar(CVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x7a8ea4` .. `0x7a90bf` |

## Function Metadata

**Comment:**

Vehicle.cpp:3034
DWARF DIE: 11c259d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanPedJumpOutCar(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8ea4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanPedJumpOutCar(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3034
   DWARF DIE: 11c259d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanPedJumpOutCar(CVehicle * this, CPed * pPed) */

bool __thiscall CVehicle::CanPedJumpOutCar(CVehicle *this,CPed *pPed)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar9;
  undefined8 uVar8;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (this->m_baseVehicleType == 9) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fSpeedSqr@[???] */
    if ((this->pPassengers[0] != (CPed *)0x0) && (this->pPassengers[0] != pPed)) {
      return false;
    }
    fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    if (fVar3 * fVar3 + fVar2 * fVar2 < 0.07) {
      uVar6 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
      uVar9 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      uVar5 = *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      uVar5 = CONCAT44((float)((ulong)uVar5 >> 0x20) * 0.9,(float)uVar5 * 0.9);
      uVar8 = CONCAT44((float)uVar9 * 0.9,(float)uVar6 * 0.9);
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar2 * 0.9;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar3 * 0.9;
LAB_007a9074:
      (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = (RwReal)(int)uVar8;
      (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = (RwReal)(int)((ulong)uVar8 >> 0x20);
      *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = uVar5;
      return false;
    }
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fSpeedSqr@[???] */
    fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = fVar2 * fVar2 + fVar3 * fVar3;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((this->m_vehicleType - 3U < 2) ||
       (((this->m_baseVehicleType == 0 &&
         (((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz < 0.3)) &&
        (CTimer::m_snTimeInMilliseconds - 1000 < (this->super_CPhysical).m_LastCollisionTime)))) {
      if (fVar4 < 0.1) {
        uVar1 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3a])
                          (this,0);
        if ((uVar1 & 1) != 0) {
          return false;
        }
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: float fTempVelMag@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar12 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
        fVar13 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
        fVar11 = 0.9;
                    /* Begin: inline float GetTimeStep(void) */
        fVar4 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x =
             (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x * 0.9;
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar12 * 0.9;
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar13 * 0.9;
        fVar12 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
                    /* Begin: inline float Max(float v1, float v2) */
        if ((fVar12 * 0.01 <= CTimer::ms_fTimeStep * CTimer::ms_fTimeStep * 0.008 * 0.008) &&
           (fVar11 = (CTimer::ms_fTimeStep * -0.016) / SQRT(fVar12) + 1.0, fVar11 <= 0.0)) {
          fVar11 = 0.0;
        }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar4 * fVar11;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar3 * fVar11;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar2 * fVar11;
        return false;
      }
    }
    else if ((fVar4 < 0.1) || (0.5 < fVar4)) {
      uVar7 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
      uVar10 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      uVar5 = *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      uVar5 = CONCAT44((float)((ulong)uVar5 >> 0x20) * 0.9,(float)uVar5 * 0.9);
      uVar8 = CONCAT44((float)uVar10 * 0.9,(float)uVar7 * 0.9);
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar3 * 0.9;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar2 * 0.9;
      goto LAB_007a9074;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7a8eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x7a8ebc` | **CBRANCH** | `` | `(ram, 0x7a8ed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a8ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7a8ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a8ec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7a8ec4` | **CBRANCH** | `` | `(ram, 0x7a8fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a8ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7a8ecc` | **CBRANCH** | `` | `(ram, 0x7a8fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a8ed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8)` | Load value from memory address |
| 11 | `0x7a8ed8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a8ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a8ed8` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a8edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7a8edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a8ee0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x7a8ee4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 24 | `0x7a8ee8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 25 | `0x7a8eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x7a8eec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x7a8ef0` | **CBRANCH** | `` | `(ram, 0x7a8fec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a8efc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 29 | `0x7a8f00` | **CBRANCH** | `` | `(ram, 0x7a9040, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a8f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8)` | Load value from memory address |
| 31 | `0x7a8f04` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a8f04` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a8f04` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a8f04` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a8f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7a8f10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7a8f14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x7a8f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7a8f14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7a8f20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7a8f20` | **CBRANCH** | `` | `(ram, 0x7a90b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7a8f20` | **INT_AND** | `(unique, 0x10000059, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x7a8f28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x7a8f28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8)` | Load value from memory address |
| 45 | `0x7a8f28` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a8f28` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a8f28` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a8f28` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000f8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a8f28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000108, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a8f28` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a8f28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a8f28` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a8f2c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x7a8f2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000150, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000160, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a8f2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7a8f2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7a8f30` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 64 | `0x7a8f40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 65 | `0x7a8f40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x7a8f40` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a8f40` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a8f40` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7a8f40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a8f40` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001d8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a8f40` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a8f40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a8f40` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a8f48` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 75 | `0x7a8f4c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 76 | `0x7a8f50` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 77 | `0x7a8f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000608, 8), (register, 0x5080, 4)` | Store value to memory address |
| 78 | `0x7a8f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 79 | `0x7a8f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a8f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7a8f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7a8f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7a8f54` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a8f54` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a8f54` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a8f54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000218, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a8f54` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000230, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7a8f54` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7a8f54` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a8f54` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a8f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 92 | `0x7a8f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7a8f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a8f58` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a8f58` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000270, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a8f58` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a8f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a8f68` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x7a8f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 100 | `0x7a8f6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7a8f70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x7a8f70` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7a8f74` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 104 | `0x7a8f78` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 105 | `0x7a8f7c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 106 | `0x7a8f80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 107 | `0x7a8f8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 108 | `0x7a8f8c` | **CBRANCH** | `` | `(ram, 0x7a907c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7a8f90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 110 | `0x7a8f94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 111 | `0x7a8f98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 112 | `0x7a8fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000610, 8)` | Load value from memory address |
| 113 | `0x7a8fa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a8fa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a8fa0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a8fac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x7a8fb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x7a8fb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x7a8fb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3d8f5c29, 4)` | Floating-point less-than |
| 126 | `0x7a8fb8` | **CBRANCH** | `` | `(ram, 0x7a9040, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7a8fc4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8)` | Load value from memory address |
| 128 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000300, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7a8fc4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7a8fc4` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000067c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7a8fc4` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 141 | `0x7a8fc4` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 142 | `0x7a8fc4` | **CAST** | `(unique, 0x1000073c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 143 | `0x7a8fd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 144 | `0x7a8fd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 145 | `0x7a8fe0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 146 | `0x7a8fe0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 147 | `0x7a8fe0` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(unique, 0x1000074c, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 148 | `0x7a8fe0` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(unique, 0x10000750, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 149 | `0x7a8fe0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x7a8fe0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000068c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x7a8fe0` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 152 | `0x7a8fe0` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 153 | `0x7a8fe0` | **INT_RIGHT** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000744, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x7a8fe0` | **CAST** | `(unique, 0x10000744, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 155 | `0x7a8fe0` | **CAST** | `(unique, 0x1000074c, 4)` | `(register, 0x5048, 4)` | Type cast without changing bit representation |
| 156 | `0x7a8fe0` | **CAST** | `(unique, 0x10000750, 4)` | `(register, 0x504c, 4)` | Type cast without changing bit representation |
| 157 | `0x7a8fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (register, 0x5000, 4)` | Store value to memory address |
| 158 | `0x7a8fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 159 | `0x7a8fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7a8fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7a8fe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7a8fe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7a8fe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000370, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000388, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7a8fe4` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7a8fe8` | **BRANCH** | `` | `(ram, 0x7a9074, 1)` | Unconditional jump to target address |
| 172 | `0x7a8fec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x7a8fec` | **CBRANCH** | `` | `(ram, 0x7a9024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7a8ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x7a8ff0` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7a8ff0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7a8ff0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7a8ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7a8ffc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x7a8ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7a9000` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 182 | `0x7a9004` | **CBRANCH** | `` | `(ram, 0x7a9024, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x7a9010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x7a9010` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7a9010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000408, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7a9018` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer subtraction |
| 187 | `0x7a9020` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 188 | `0x7a9020` | **CBRANCH** | `` | `(ram, 0x7a8ef4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7a902c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 190 | `0x7a9030` | **CBRANCH** | `` | `(ram, 0x7a9048, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7a903c` | **CBRANCH** | `` | `(ram, 0x7a9048, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7a903c` | **FLOAT_LESS** | `(unique, 0x10000065, 1)` | `(const, 0x3f000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 193 | `0x7a904c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 194 | `0x7a904c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7a904c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000420, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a904c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a904c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000460, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a904c` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a904c` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7a904c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7a904c` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7a904c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7a904c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7a904c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7a904c` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7a904c` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 207 | `0x7a904c` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 208 | `0x7a904c` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 209 | `0x7a9064` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 210 | `0x7a9064` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 211 | `0x7a9064` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(unique, 0x10000734, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 212 | `0x7a9064` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(unique, 0x10000738, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 213 | `0x7a9064` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x7a9064` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100006d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x7a9064` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 216 | `0x7a9064` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 217 | `0x7a9064` | **INT_RIGHT** | `(unique, 0x100006d4, 8)` | `(unique, 0x1000072c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x7a9064` | **CAST** | `(unique, 0x1000072c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 219 | `0x7a9064` | **CAST** | `(unique, 0x10000734, 4)` | `(register, 0x5048, 4)` | Type cast without changing bit representation |
| 220 | `0x7a9064` | **CAST** | `(unique, 0x10000738, 4)` | `(register, 0x504c, 4)` | Type cast without changing bit representation |
| 221 | `0x7a9068` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 222 | `0x7a906c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 223 | `0x7a9070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000620, 8), (register, 0x5020, 4)` | Store value to memory address |
| 224 | `0x7a9070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 225 | `0x7a9070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7a9070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7a9070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7a9070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7a9070` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7a9070` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7a9070` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a9070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000490, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7a9070` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7a9070` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7a9070` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7a9070` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a9074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8), (unique, 0x1000075c, 4)` | Store value to memory address |
| 238 | `0x7a9074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000764, 8), (register, 0x5040, 8)` | Store value to memory address |
| 239 | `0x7a9074` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7a9074` | **MULTIEQUAL** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7a9074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7a9074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7a9074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7a9074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7a9074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7a9074` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7a9074` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7a9074` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100004e8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7a9074` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7a9074` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7a9074` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x7a9074` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000071c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x7a9074` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a9074` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a9074` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a9074` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7a9074` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7a9074` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7a9074` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7a9074` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7a9074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000714, 8), (unique, 0x10000760, 4)` | Store value to memory address |
| 262 | `0x7a9074` | **INT_RIGHT** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000754, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x7a9074` | **CAST** | `(unique, 0x10000754, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 264 | `0x7a9074` | **CAST** | `(unique, 0x1000075c, 4)` | `(register, 0x5048, 4)` | Type cast without changing bit representation |
| 265 | `0x7a9074` | **CAST** | `(unique, 0x10000760, 4)` | `(register, 0x504c, 4)` | Type cast without changing bit representation |
| 266 | `0x7a9074` | **CAST** | `(unique, 0x10000764, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 267 | `0x7a9084` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 268 | `0x7a9088` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc83126f, 4)` | Floating-point multiplication |
| 269 | `0x7a9090` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point division |
| 270 | `0x7a9098` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 271 | `0x7a909c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 272 | `0x7a909c` | **CBRANCH** | `` | `(ram, 0x7a90a0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7a909c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x7a90ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000628, 8), (register, 0x5040, 4)` | Store value to memory address |
| 275 | `0x7a90ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 276 | `0x7a90ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7a90ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7a90ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7a90ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7a90ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7a90ac` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7a90ac` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7a90ac` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7a90ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000558, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7a90ac` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000570, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7a90ac` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7a90ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7a90ac` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7a90b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 290 | `0x7a90b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7a90b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7a90b0` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7a90b0` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7a90b0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a90b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7a90b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 297 | `0x7a90b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 298 | `0x7a90bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 299 | `0x7a90bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 300 | `0x7a90bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 301 | `0x7a90bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 302 | `0x7a90bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 303 | `0x7a90bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 304 | `0x7a90bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 305 | `0x7a90bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 306 | `0x7a90bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x7a90bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 308 | `0x7a90bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 309 | `0x7a90bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 310 | `0x7a90bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 311 | `0x7a90bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 312 | `0x7a90bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 313 | `0x7a90bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 314 | `0x7a90bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 315 | `0x7a90bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 316 | `0x7a90bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 317 | `0x7a90bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 40 | 40 | 0 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 243 | 286 | 43 |
| this | (register, 0x4000, 8) | ? | — | 214 | 1526 | 1312 |
| uVar8 | (register, 0x5048, 8) | ? | — | 980 | 1540 | 560 |
| uVar8 | (register, 0x5048, 8) | ? | — | 974 | 980 | 6 |
| uVar8 | (register, 0x5048, 8) | ? | — | 976 | 980 | 4 |
| uVar7 | (register, 0x5048, 4) | ? | — | 1517 | 1534 | 17 |
| uVar6 | (register, 0x5048, 4) | ? | — | 1505 | 1538 | 33 |
| uVar5 | (register, 0x5040, 8) | ? | — | 589 | 1533 | 944 |
| uVar5 | (register, 0x5040, 8) | ? | — | 592 | 963 | 371 |
| uVar5 | (register, 0x5040, 8) | ? | — | 955 | 963 | 8 |
| uVar5 | (register, 0x5040, 8) | ? | — | 957 | 963 | 6 |
| uVar5 | (register, 0x5040, 8) | ? | — | 586 | 1537 | 951 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 237 | 281 | 44 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 318 | 385 | 67 |
| fVar11 | (register, 0x5060, 4) | ? | — | 356 | 1198 | 842 |
| fVar11 | (register, 0x5060, 4) | ? | — | 411 | 1198 | 787 |
| fVar11 | (register, 0x5060, 4) | ? | — | 423 | 1198 | 775 |
| fVar11 | (register, 0x5060, 4) | ? | — | 249 | 1198 | 949 |
| uVar10 | (register, 0x504c, 4) | ? | — | 1518 | 1535 | 17 |
| uVar9 | (register, 0x504c, 4) | ? | — | 1506 | 1539 | 33 |
| fVar4 | (register, 0x5040, 4) | ? | — | 182 | 1208 | 1026 |
| fVar4 | (register, 0x5040, 4) | ? | — | 263 | 356 | 93 |
| fVar3 | (register, 0x5020, 4) | ? | — | 150 | 568 | 418 |
| fVar3 | (register, 0x5020, 4) | ? | — | 269 | 361 | 92 |
| fVar3 | (register, 0x5020, 4) | ? | — | 67 | 126 | 59 |
| fVar2 | (register, 0x5000, 4) | ? | — | 156 | 573 | 417 |
| fVar2 | (register, 0x5000, 4) | ? | — | 225 | 366 | 141 |
| fVar2 | (register, 0x5000, 4) | ? | — | 61 | 121 | 60 |
| uVar1 | (register, 0x4000, 4) | ? | — | 214 | 1199 | 985 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x5048, 8) | 0x7a9074 | SUBPIECE@0x7a9074, CAST@0x7a9074 |
| uVar5 | (register, 0x5040, 8) | 0x7a9074 | STORE@0x7a9074 |
| fVar11 | (register, 0x5060, 4) | 0x7a90ac | FLOAT_MULT@0x7a8f90, FLOAT_MULT@0x7a8f94, FLOAT_MULT@0x7a8f98 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 116

## Decompiler AST

Nodes: 659 | Edges: 658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8ea4 | — |
| block_1 | BlockNode | B1 | 0x7a8ed8 | — |
| block_2 | BlockNode | B2 | 0x7a8fec | — |
| block_3 | BlockNode | B3 | 0x7a8ff0 | — |
| block_4 | BlockNode | B4 | 0x7a9008 | — |
| block_5 | BlockNode | B5 | 0x7a8ef4 | — |
| block_6 | BlockNode | B6 | 0x7a8f04 | — |
| block_7 | BlockNode | B7 | 0x7a8f24 | — |
| block_8 | BlockNode | B8 | 0x7a907c | — |
| block_9 | BlockNode | B9 | 0x7a909c | — |
| block_10 | BlockNode | B10 | 0x7a90ac | — |
| block_11 | BlockNode | B11 | 0x7a90b4 | — |
| block_12 | BlockNode | B12 | 0x7a9024 | — |
| block_13 | BlockNode | B13 | 0x7a9034 | — |
| block_14 | BlockNode | B14 | 0x7a9048 | — |
| block_15 | BlockNode | B15 | 0x7a8ec0 | — |
| block_16 | BlockNode | B16 | 0x7a8ec8 | — |
| block_17 | BlockNode | B17 | 0x7a8ed0 | — |
| block_18 | BlockNode | B18 | 0x7a8fa0 | — |
| block_19 | BlockNode | B19 | 0x7a8fbc | — |
| block_20 | BlockNode | B20 | 0x7a9074 | — |
| block_21 | BlockNode | B21 | 0x7a9040 | — |
| stmt_0 | StmtNode | load | 0x7a8eb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8eb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8eb8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a8ebc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a8ed8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a8ec0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a8ec0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8ec4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7a8ec4 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a8fa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8ec8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7a8ecc | 9 |
| expr_19 | ExprNode | None (ram, 0x7a8fa0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7a8ed8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7a8ed8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8ed8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8ed8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8ed8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a8ed8 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8ed8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000a8, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8ed8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8ed8 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8ed8 | 19 |
| expr_39 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a8edc | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8edc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8ee0 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8ee4 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a8ee8 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a8eec | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8eec | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7a8ef0 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a8fec, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8efc | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a8f00 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a9040, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7a8f04 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000063b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8f04 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8f04 | 32 |
| expr_65 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8f04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000633, 8) (unique, 0x100005f0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8f04 | 34 |
| expr_69 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000633, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7a8f10 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a8f10 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7a8f14 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8f14 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a8f14 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a8f20 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7a8f20 | 41 |
| expr_83 | ExprNode | None (ram, 0x7a90b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a8f20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000059, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7a8f28 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7a8f28 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a8f28 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a8f28 | 46 |
| expr_93 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a8f28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000118, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a8f28 | 48 |
| expr_97 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000f8, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a8f28 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000108, 8), (const, 0x74, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a8f28 | 50 |
| expr_101 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a8f28 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a8f28 | 52 |
| expr_105 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7a8f2c | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7a8f2c | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a8f2c | 55 |
| expr_111 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a8f2c | 56 |
| expr_113 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a8f2c | 57 |
| expr_115 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000150, 8), (const, 0x74, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a8f2c | 58 |
| expr_117 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000160, 8), (const, 0x74, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a8f2c | 59 |
| expr_119 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a8f2c | 60 |
| expr_121 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a8f2c | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a8f2c | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a8f30 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x3f666666, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7a8f40 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000600, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7a8f40 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a8f40 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a8f40 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a8f40 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a8f40 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c0, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a8f40 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001d8, 8), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a8f40 | 71 |
| expr_143 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a8f40 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a8f40 | 73 |
| expr_147 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a8f48 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f666666, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a8f4c | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f666666, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a8f50 | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f666666, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7a8f54 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000608, 8), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | store | 0x7a8f54 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a8f54 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a8f54 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a8f54 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a8f54 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x126, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a8f54 | 83 |
| expr_167 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8f54 | 84 |
| expr_169 | ExprNode | (unique, 0x10000228, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a8f54 | 85 |
| expr_171 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8f54 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000218, 8), (const, 0x74, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a8f54 | 87 |
| expr_175 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000230, 8), (const, 0x74, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a8f54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a8f54 | 89 |
| expr_179 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a8f54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7a8f58 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a8f58 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8f58 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x128, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a8f58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a8f58 | 95 |
| expr_191 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000270, 8), (const, 0x74, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8f58 | 96 |
| expr_193 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a8f58 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a8f68 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a8f6c | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a8f6c | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a8f70 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a8f70 | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a8f74 | 103 |
| expr_207 | ExprNode | (register, 0x5200, 4) (ram, 0xcdc580, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a8f78 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a8f7c | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a8f80 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (ram, 0xcdc580, 4), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a8f8c | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7a8f8c | 108 |
| expr_217 | ExprNode | None (ram, 0x7a907c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a8f90 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a8f94 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a8f98 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7a8fa0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000610, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7a8fa0 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a8fa0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a8fa0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a8fa0 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a8fa0 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a8, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a8fa0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c0, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a8fa0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a8fa0 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a8fa0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000610, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a8fac | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a8fb0 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a8fb0 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a8fb4 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7a8fb8 | 126 |
| expr_253 | ExprNode | None (ram, 0x7a9040, 1), (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | load | 0x7a8fc4 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000073c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a8fc4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a8fc4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000300, 8), (const, 0x68, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a8fc4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a8fc4 | 131 |
| expr_263 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000340, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a8fc4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a8fc4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000654, 8) (unique, 0x1000064c, 8), (const, 0x74, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a8fc4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000654, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a8fc4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a8fc4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a8fc4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000674, 8) (unique, 0x1000066c, 8), (const, 0x74, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a8fc4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a8fc4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000684, 8) (unique, 0x1000067c, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7a8fc4 | 140 |
| expr_281 | ExprNode | (register, 0x5048, 4) (const, 0x1b1, 4), (unique, 0x10000664, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7a8fc4 | 141 |
| expr_283 | ExprNode | (register, 0x504c, 4) (const, 0x1b1, 4), (unique, 0x10000684, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a8fc4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000073c, 8) (unique, 0xc400, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a8fd4 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a8fd8 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a8fe0 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f666666, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a8fe0 | 146 |
| expr_293 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x3f666666, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a8fe0 | 147 |
| expr_295 | ExprNode | (register, 0x5048, 4) (unique, 0x1000074c, 4), (const, 0x3f666666, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a8fe0 | 148 |
| expr_297 | ExprNode | (register, 0x504c, 4) (unique, 0x10000750, 4), (const, 0x3f666666, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a8fe0 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a8fe0 | 150 |
| expr_301 | ExprNode | (register, 0x5044, 4) (unique, 0x1000068c, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a8fe0 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a8fe0 | 152 |
| expr_305 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a8fe0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x10000744, 8), (const, 0x20, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a8fe0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000744, 8) (register, 0x5040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a8fe0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000074c, 4) (register, 0x5048, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a8fe0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000750, 4) (register, 0x504c, 4) | — | — |
| stmt_314 | StmtNode | store | 0x7a8fe4 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000618, 8), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7a8fe4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a8fe4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a8fe4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a8fe4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a8fe4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a8fe4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a8fe4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000380, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a8fe4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a8fe4 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000370, 8), (const, 0x68, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a8fe4 | 167 |
| expr_335 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000388, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a8fe4 | 168 |
| expr_337 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a8fe4 | 169 |
| expr_339 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b0, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a8fe4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x7a8fe8 | 171 |
| expr_343 | ExprNode | None (ram, 0x7a9074, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a8fec | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7a8fec | 173 |
| expr_347 | ExprNode | None (ram, 0x7a9024, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | load | 0x7a8ff0 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a8ff0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a8ff0 | 176 |
| expr_353 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a8ff0 | 177 |
| expr_355 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a8ff0 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7a8ffc | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a8ffc | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a9000 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x7a9004 | 182 |
| expr_365 | ExprNode | None (ram, 0x7a9024, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | load | 0x7a9010 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a9010 | 184 |
| expr_369 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a9010 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000408, 8), (const, 0x60, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a9018 | 186 |
| expr_373 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc558, 4), (const, 0x3e8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a9020 | 187 |
| expr_375 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x7a9020 | 188 |
| expr_377 | ExprNode | None (ram, 0x7a8ef4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a902c | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7a9030 | 190 |
| expr_381 | ExprNode | None (ram, 0x7a9048, 1), (register, 0x100, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x7a903c | 191 |
| expr_383 | ExprNode | None (ram, 0x7a9048, 1), (unique, 0x10000065, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a903c | 192 |
| expr_385 | ExprNode | (unique, 0x10000065, 1) (const, 0x3f000000, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | load | 0x7a904c | 193 |
| expr_387 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a904c | 194 |
| expr_389 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a904c | 195 |
| expr_391 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000420, 8), (const, 0x68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a904c | 196 |
| expr_393 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a904c | 197 |
| expr_395 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000460, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a904c | 198 |
| expr_397 | ExprNode | (unique, 0x10000694, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a904c | 199 |
| expr_399 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x10000694, 8), (const, 0x74, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a904c | 200 |
| expr_401 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x1000069c, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a904c | 201 |
| expr_403 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100006a4, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a904c | 202 |
| expr_405 | ExprNode | (unique, 0x100006b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a904c | 203 |
| expr_407 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x100006b4, 8), (const, 0x74, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a904c | 204 |
| expr_409 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100006bc, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a904c | 205 |
| expr_411 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x100006c4, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x7a904c | 206 |
| expr_413 | ExprNode | (register, 0x5048, 4) (const, 0x1b1, 4), (unique, 0x100006ac, 8) | — | — |
| stmt_414 | StmtNode | load | 0x7a904c | 207 |
| expr_415 | ExprNode | (register, 0x504c, 4) (const, 0x1b1, 4), (unique, 0x100006cc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a904c | 208 |
| expr_417 | ExprNode | (unique, 0x10000724, 8) (unique, 0xc400, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a9064 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f666666, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a9064 | 210 |
| expr_421 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x3f666666, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a9064 | 211 |
| expr_423 | ExprNode | (register, 0x5048, 4) (unique, 0x10000734, 4), (const, 0x3f666666, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a9064 | 212 |
| expr_425 | ExprNode | (register, 0x504c, 4) (unique, 0x10000738, 4), (const, 0x3f666666, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a9064 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a9064 | 214 |
| expr_429 | ExprNode | (register, 0x5044, 4) (unique, 0x100006d4, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a9064 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a9064 | 216 |
| expr_433 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a9064 | 217 |
| expr_435 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x1000072c, 8), (const, 0x20, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a9064 | 218 |
| expr_437 | ExprNode | (unique, 0x1000072c, 8) (register, 0x5040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a9064 | 219 |
| expr_439 | ExprNode | (unique, 0x10000734, 4) (register, 0x5048, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a9064 | 220 |
| expr_441 | ExprNode | (unique, 0x10000738, 4) (register, 0x504c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a9068 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a906c | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_446 | StmtNode | store | 0x7a9070 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000620, 8), (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | store | 0x7a9070 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a9070 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x243, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a9070 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x245, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7a9070 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x243, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a9070 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x245, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7a9070 | 229 |
| expr_459 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7a9070 | 230 |
| expr_461 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7a9070 | 231 |
| expr_463 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7a9070 | 232 |
| expr_465 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000490, 8), (const, 0x68, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7a9070 | 233 |
| expr_467 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004a8, 8), (const, 0x68, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7a9070 | 234 |
| expr_469 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c0, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7a9070 | 235 |
| expr_471 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004d0, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7a9070 | 236 |
| expr_473 | ExprNode | (unique, 0x10000620, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | store | 0x7a9074 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f4, 8), (unique, 0x1000075c, 4) | — | — |
| stmt_476 | StmtNode | store | 0x7a9074 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7a8eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x7a8eb8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 3 | 0x7a8ebc | if ((register, 0x108, 1)) goto (ram, 0x7a8ed8, 1) |  | (ram, 0x7a8ed8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a8ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7a8ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 6 | 0x7a8ec4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a8ec4 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8fa0, 1) |  | (ram, 0x7a8fa0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7a8ec8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x7a8ecc | if ((register, 0x108, 1)) goto (ram, 0x7a8fa0, 1) |  | (ram, 0x7a8fa0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7a8ed8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005e8, 8) | exact |
| 11 | 0x7a8ed8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x7a8ed8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a8ed8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a8ed8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a8ed8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8), (const, 0x68, 8) | inferred |
| 16 | 0x7a8ed8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x68, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000a8, 8), (const, 0x68, 8) | inferred |
| 17 | 0x7a8ed8 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a8ed8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7a8ed8 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a8edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7a8edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 22 | 0x7a8ee0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x7a8ee4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 24 | 0x7a8ee8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 25 | 0x7a8eec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x7a8eec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x7a8ef0 | if ((register, 0x105, 1)) goto (ram, 0x7a8fec, 1) |  | (ram, 0x7a8fec, 1), (register, 0x105, 1) | inferred |
| 28 | 0x7a8efc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 29 | 0x7a8f00 | if ((register, 0x100, 1)) goto (ram, 0x7a9040, 1) |  | (ram, 0x7a9040, 1), (register, 0x100, 1) | inferred |
| 30 | 0x7a8f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000063b, 8) | exact |
| 31 | 0x7a8f04 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7a8f04 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7a8f04 | (unique, 0x10000633, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a8f04 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000633, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a8f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7a8f10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7a8f14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a8f14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 39 | 0x7a8f14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd6, 4) | inferred |
| 40 | 0x7a8f20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000059, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7a8f20 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a90b4, 1) |  | (ram, 0x7a90b4, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x7a8f20 | (unique, 0x10000059, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000059, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 43 | 0x7a8f28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x7a8f28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005f8, 8) | exact |
| 45 | 0x7a8f28 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a8f28 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a8f28 | (unique, 0x10000118, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a8f28 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x68, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000f8, 8), (const, 0x68, 8) | inferred |
| 49 | 0x7a8f28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000108, 8), (const, 0x74, 8) | inferred |
| 50 | 0x7a8f28 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7a8f28 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 52 | 0x7a8f28 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a8f2c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x7a8f2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x7a8f2c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a8f2c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a8f2c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x74, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000150, 8), (const, 0x74, 8) | inferred |
| 58 | 0x7a8f2c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x74, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000160, 8), (const, 0x74, 8) | inferred |
| 59 | 0x7a8f2c | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7a8f2c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7a8f2c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7a8f2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7a8f30 | (register, 0x5060, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5060, 4) | (const, 0x3f666666, 4) | inferred |
| 64 | 0x7a8f40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000600, 8) | exact |
| 65 | 0x7a8f40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x7a8f40 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7a8f40 | (unique, 0x100001d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7a8f40 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7a8f40 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c0, 8), (const, 0x68, 8) | inferred |
| 70 | 0x7a8f40 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x68, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001d8, 8), (const, 0x68, 8) | inferred |
| 71 | 0x7a8f40 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a8f40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7a8f40 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a8f48 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f666666, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f666666, 4) | inferred |
| 75 | 0x7a8f4c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f666666, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f666666, 4) | inferred |
| 76 | 0x7a8f50 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f666666, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f666666, 4) | inferred |
| 77 | 0x7a8f54 | *((unique, 0x10000608, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000608, 8), (register, 0x5080, 4) | exact |
| 78 | 0x7a8f54 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 79 | 0x7a8f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 80 | 0x7a8f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 81 | 0x7a8f54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 82 | 0x7a8f54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 83 | 0x7a8f54 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7a8f54 | (unique, 0x10000228, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a8f54 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7a8f54 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x10000218, 8), (const, 0x74, 8) | inferred |
| 87 | 0x7a8f54 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x74, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000230, 8), (const, 0x74, 8) | inferred |
| 88 | 0x7a8f54 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7a8f54 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7a8f54 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a8f58 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 92 | 0x7a8f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 93 | 0x7a8f58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 94 | 0x7a8f58 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7a8f58 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x74, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000270, 8), (const, 0x74, 8) | inferred |
| 96 | 0x7a8f58 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7a8f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7a8f68 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x7a8f6c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x7a8f6c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7a8f70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x7a8f70 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7a8f74 | (register, 0x5200, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c03126f, 4)) | (register, 0x5200, 4) | (ram, 0xcdc580, 4), (const, 0x3c03126f, 4) | inferred |
| 104 | 0x7a8f78 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (const, 0x3c03126f, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (const, 0x3c03126f, 4) | inferred |
| 105 | 0x7a8f7c | (register, 0x50e0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 106 | 0x7a8f80 | (register, 0x50c0, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (ram, 0xcdc580, 4), (register, 0x50c0, 4) | inferred |
| 107 | 0x7a8f8c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 108 | 0x7a8f8c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a907c, 1) |  | (ram, 0x7a907c, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x7a8f90 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x7a8f94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x7a8f98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x7a8fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000610, 8) | exact |
| 113 | 0x7a8fa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x7a8fa0 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7a8fa0 | (unique, 0x100002b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7a8fa0 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7a8fa0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a8, 8), (const, 0x68, 8) | inferred |
| 118 | 0x7a8fa0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x68, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002c0, 8), (const, 0x68, 8) | inferred |
| 119 | 0x7a8fa0 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7a8fa0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | inferred |
| 121 | 0x7a8fa0 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7a8fac | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x7a8fb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x7a8fb0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x7a8fb4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3d8f5c29, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3d8f5c29, 4) | inferred |
| 126 | 0x7a8fb8 | if ((register, 0x100, 1)) goto (ram, 0x7a9040, 1) |  | (ram, 0x7a9040, 1), (register, 0x100, 1) | inferred |
| 127 | 0x7a8fc4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000073c, 8) | exact |
| 128 | 0x7a8fc4 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7a8fc4 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x68, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000300, 8), (const, 0x68, 8) | inferred |
| 130 | 0x7a8fc4 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7a8fc4 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000340, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7a8fc4 | (unique, 0x1000064c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7a8fc4 | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x74, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x74, 8) | inferred |
| 134 | 0x7a8fc4 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000654, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7a8fc4 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x4, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7a8fc4 | (unique, 0x1000066c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7a8fc4 | (unique, 0x10000674, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x74, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8), (const, 0x74, 8) | inferred |
| 138 | 0x7a8fc4 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7a8fc4 | (unique, 0x10000684, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x8, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000067c, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7a8fc4 | (register, 0x5048, 4) = *((const, 0x1b1, 4)) | (register, 0x5048, 4) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 141 | 0x7a8fc4 | (register, 0x504c, 4) = *((const, 0x1b1, 4)) | (register, 0x504c, 4) | (const, 0x1b1, 4), (unique, 0x10000684, 8) | exact |
| 142 | 0x7a8fc4 | (unique, 0x1000073c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000073c, 8) | (unique, 0xc400, 8) | inferred |
| 143 | 0x7a8fd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 144 | 0x7a8fd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 145 | 0x7a8fe0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 146 | 0x7a8fe0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (const, 0x3f666666, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x3f666666, 4) | inferred |
| 147 | 0x7a8fe0 | (register, 0x5048, 4) = float_mult((unique, 0x1000074c, 4), (const, 0x3f666666, 4)) | (register, 0x5048, 4) | (unique, 0x1000074c, 4), (const, 0x3f666666, 4) | inferred |
| 148 | 0x7a8fe0 | (register, 0x504c, 4) = float_mult((unique, 0x10000750, 4), (const, 0x3f666666, 4)) | (register, 0x504c, 4) | (unique, 0x10000750, 4), (const, 0x3f666666, 4) | inferred |
| 149 | 0x7a8fe0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 150 | 0x7a8fe0 | (register, 0x5044, 4) = subpiece((unique, 0x1000068c, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000068c, 8), (const, 0x0, 4) | inferred |
| 151 | 0x7a8fe0 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x7a8fe0 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 153 | 0x7a8fe0 | (unique, 0x1000068c, 8) = int_right((unique, 0x10000744, 8), (const, 0x20, 4)) | (unique, 0x1000068c, 8) | (unique, 0x10000744, 8), (const, 0x20, 4) | inferred |
| 154 | 0x7a8fe0 | (unique, 0x10000744, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000744, 8) | (register, 0x5040, 8) | inferred |
| 155 | 0x7a8fe0 | (unique, 0x1000074c, 4) = cast((register, 0x5048, 4)) | (unique, 0x1000074c, 4) | (register, 0x5048, 4) | inferred |
| 156 | 0x7a8fe0 | (unique, 0x10000750, 4) = cast((register, 0x504c, 4)) | (unique, 0x10000750, 4) | (register, 0x504c, 4) | inferred |
| 157 | 0x7a8fe4 | *((unique, 0x10000618, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (register, 0x5000, 4) | exact |
| 158 | 0x7a8fe4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 159 | 0x7a8fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 160 | 0x7a8fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 161 | 0x7a8fe4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c, 4) | inferred |
| 162 | 0x7a8fe4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 163 | 0x7a8fe4 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7a8fe4 | (unique, 0x10000380, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7a8fe4 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7a8fe4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000370, 8), (const, 0x68, 8) | inferred |
| 167 | 0x7a8fe4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x68, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000388, 8), (const, 0x68, 8) | inferred |
| 168 | 0x7a8fe4 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7a8fe4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b0, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7a8fe4 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7a8fe8 | branch((ram, 0x7a9074, 1)) |  | (ram, 0x7a9074, 1) | inferred |
| 172 | 0x7a8fec | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 173 | 0x7a8fec | if ((unique, 0x31300, 1)) goto (ram, 0x7a9024, 1) |  | (ram, 0x7a9024, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x7a8ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x7a8ff0 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7a8ff0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7a8ff0 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7a8ff0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x18, 8) | inferred |
| 179 | 0x7a8ffc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x7a8ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 181 | 0x7a9000 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3e99999a, 4) | inferred |
| 182 | 0x7a9004 | if ((register, 0x100, 1)) goto (ram, 0x7a9024, 1) |  | (ram, 0x7a9024, 1), (register, 0x100, 1) | inferred |
| 183 | 0x7a9010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x7a9010 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7a9010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x10000408, 8), (const, 0x60, 8) | inferred |
| 186 | 0x7a9018 | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0x3e8, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | exact |
| 187 | 0x7a9020 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 188 | 0x7a9020 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8ef4, 1) |  | (ram, 0x7a8ef4, 1), (unique, 0x1d00, 1) | inferred |
| 189 | 0x7a902c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 190 | 0x7a9030 | if ((register, 0x100, 1)) goto (ram, 0x7a9048, 1) |  | (ram, 0x7a9048, 1), (register, 0x100, 1) | inferred |
| 191 | 0x7a903c | if ((unique, 0x10000065, 1)) goto (ram, 0x7a9048, 1) |  | (ram, 0x7a9048, 1), (unique, 0x10000065, 1) | inferred |
| 192 | 0x7a903c | (unique, 0x10000065, 1) = float_less((const, 0x3f000000, 4), (register, 0x5040, 4)) | (unique, 0x10000065, 1) | (const, 0x3f000000, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x7a904c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 194 | 0x7a904c | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7a904c | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x68, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000420, 8), (const, 0x68, 8) | inferred |
| 196 | 0x7a904c | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7a904c | (unique, 0xc400, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000460, 8), (const, 0x8, 8) | inferred |
| 198 | 0x7a904c | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7a904c | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x74, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x74, 8) | inferred |
| 200 | 0x7a904c | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7a904c | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x4, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x4, 8) | inferred |
| 202 | 0x7a904c | (unique, 0x100006b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7a904c | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x74, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100006b4, 8), (const, 0x74, 8) | inferred |
| 204 | 0x7a904c | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7a904c | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x8, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100006c4, 8), (const, 0x8, 8) | inferred |
| 206 | 0x7a904c | (register, 0x5048, 4) = *((const, 0x1b1, 4)) | (register, 0x5048, 4) | (const, 0x1b1, 4), (unique, 0x100006ac, 8) | exact |
| 207 | 0x7a904c | (register, 0x504c, 4) = *((const, 0x1b1, 4)) | (register, 0x504c, 4) | (const, 0x1b1, 4), (unique, 0x100006cc, 8) | exact |
| 208 | 0x7a904c | (unique, 0x10000724, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000724, 8) | (unique, 0xc400, 8) | inferred |
| 209 | 0x7a9064 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 210 | 0x7a9064 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (const, 0x3f666666, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x3f666666, 4) | inferred |
| 211 | 0x7a9064 | (register, 0x5048, 4) = float_mult((unique, 0x10000734, 4), (const, 0x3f666666, 4)) | (register, 0x5048, 4) | (unique, 0x10000734, 4), (const, 0x3f666666, 4) | inferred |
| 212 | 0x7a9064 | (register, 0x504c, 4) = float_mult((unique, 0x10000738, 4), (const, 0x3f666666, 4)) | (register, 0x504c, 4) | (unique, 0x10000738, 4), (const, 0x3f666666, 4) | inferred |
| 213 | 0x7a9064 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 214 | 0x7a9064 | (register, 0x5044, 4) = subpiece((unique, 0x100006d4, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100006d4, 8), (const, 0x0, 4) | inferred |
| 215 | 0x7a9064 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x7a9064 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 217 | 0x7a9064 | (unique, 0x100006d4, 8) = int_right((unique, 0x1000072c, 8), (const, 0x20, 4)) | (unique, 0x100006d4, 8) | (unique, 0x1000072c, 8), (const, 0x20, 4) | inferred |
| 218 | 0x7a9064 | (unique, 0x1000072c, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000072c, 8) | (register, 0x5040, 8) | inferred |
| 219 | 0x7a9064 | (unique, 0x10000734, 4) = cast((register, 0x5048, 4)) | (unique, 0x10000734, 4) | (register, 0x5048, 4) | inferred |
| 220 | 0x7a9064 | (unique, 0x10000738, 4) = cast((register, 0x504c, 4)) | (unique, 0x10000738, 4) | (register, 0x504c, 4) | inferred |
| 221 | 0x7a9068 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 222 | 0x7a906c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 223 | 0x7a9070 | *((unique, 0x10000620, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000620, 8), (register, 0x5020, 4) | exact |
| 224 | 0x7a9070 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 225 | 0x7a9070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 226 | 0x7a9070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x245, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x245, 4) | inferred |
| 227 | 0x7a9070 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x243, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x243, 4) | inferred |
| 228 | 0x7a9070 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x245, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x245, 4) | inferred |
| 229 | 0x7a9070 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7a9070 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7a9070 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7a9070 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000490, 8), (const, 0x68, 8) | inferred |
| 233 | 0x7a9070 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x68, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004a8, 8), (const, 0x68, 8) | inferred |
| 234 | 0x7a9070 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7a9070 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004d0, 8), (const, 0x4, 8) | inferred |
| 236 | 0x7a9070 | (unique, 0x10000620, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7a9074 | *((unique, 0x100006f4, 8)) = (unique, 0x1000075c, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f4, 8), (unique, 0x1000075c, 4) | exact |
| 238 | 0x7a9074 | *((unique, 0x10000764, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000764, 8), (register, 0x5040, 8) | exact |
| 239 | 0x7a9074 | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 240 | 0x7a9074 | (register, 0x5048, 8) = phi((register, 0x5048, 8), (register, 0x5048, 8)) | (register, 0x5048, 8) | (register, 0x5048, 8), (register, 0x5048, 8) | inferred |
| 241 | 0x7a9074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 242 | 0x7a9074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 243 | 0x7a9074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 244 | 0x7a9074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24f, 4) | inferred |
| 245 | 0x7a9074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x250, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x250, 4) | inferred |
| 246 | 0x7a9074 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 247 | 0x7a9074 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7a9074 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x68, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004e8, 8), (const, 0x68, 8) | inferred |
| 249 | 0x7a9074 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7a9074 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000528, 8), (const, 0x8, 8) | inferred |
| 251 | 0x7a9074 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 252 | 0x7a9074 | (register, 0x504c, 4) = subpiece((unique, 0x1000071c, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x1000071c, 8), (const, 0x0, 4) | inferred |
| 253 | 0x7a9074 | (unique, 0x100006dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a9074 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x74, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x74, 8) | inferred |
| 255 | 0x7a9074 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7a9074 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x4, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7a9074 | (unique, 0x100006fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x7a9074 | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x74, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0x74, 8) | inferred |
| 259 | 0x7a9074 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7a9074 | (unique, 0x10000714, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x8, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (const, 0x8, 8) | inferred |
| 261 | 0x7a9074 | *((unique, 0x10000714, 8)) = (unique, 0x10000760, 4) |  | (const, 0x1b1, 4), (unique, 0x10000714, 8), (unique, 0x10000760, 4) | exact |
| 262 | 0x7a9074 | (unique, 0x1000071c, 8) = int_right((unique, 0x10000754, 8), (const, 0x20, 4)) | (unique, 0x1000071c, 8) | (unique, 0x10000754, 8), (const, 0x20, 4) | inferred |
| 263 | 0x7a9074 | (unique, 0x10000754, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000754, 8) | (register, 0x5048, 8) | inferred |
| 264 | 0x7a9074 | (unique, 0x1000075c, 4) = cast((register, 0x5048, 4)) | (unique, 0x1000075c, 4) | (register, 0x5048, 4) | inferred |
| 265 | 0x7a9074 | (unique, 0x10000760, 4) = cast((register, 0x504c, 4)) | (unique, 0x10000760, 4) | (register, 0x504c, 4) | inferred |
| 266 | 0x7a9074 | (unique, 0x10000764, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000764, 8) | (unique, 0xc400, 8) | inferred |
| 267 | 0x7a9084 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 268 | 0x7a9088 | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc83126f, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (const, 0xbc83126f, 4) | inferred |
| 269 | 0x7a9090 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 270 | 0x7a9098 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 271 | 0x7a909c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 272 | 0x7a909c | if ((unique, 0x177b00, 1)) goto (ram, 0x7a90a0, 1) |  | (ram, 0x7a90a0, 1), (unique, 0x177b00, 1) | inferred |
| 273 | 0x7a909c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x7a90ac | *((unique, 0x10000628, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000628, 8), (register, 0x5040, 4) | exact |
| 275 | 0x7a90ac | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 276 | 0x7a90ac | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 277 | 0x7a90ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 278 | 0x7a90ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 279 | 0x7a90ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 280 | 0x7a90ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x177, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x177, 4) | inferred |
| 281 | 0x7a90ac | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7a90ac | (unique, 0x10000568, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7a90ac | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7a90ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000558, 8), (const, 0x68, 8) | inferred |
| 285 | 0x7a90ac | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x68, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000570, 8), (const, 0x68, 8) | inferred |
| 286 | 0x7a90ac | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7a90ac | (unique, 0x282500, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 288 | 0x7a90ac | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7a90b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 290 | 0x7a90b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 291 | 0x7a90b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x179, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x179, 4) | inferred |
| 292 | 0x7a90b0 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7a90b0 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x68, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b0, 8), (const, 0x68, 8) | inferred |
| 294 | 0x7a90b0 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7a90b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 296 | 0x7a90b4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 297 | 0x7a90b4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 298 | 0x7a90bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 299 | 0x7a90bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 300 | 0x7a90bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 301 | 0x7a90bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 302 | 0x7a90bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 303 | 0x7a90bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 304 | 0x7a90bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 305 | 0x7a90bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 306 | 0x7a90bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x7a90bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 308 | 0x7a90bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 309 | 0x7a90bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 310 | 0x7a90bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 311 | 0x7a90bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 312 | 0x7a90bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 313 | 0x7a90bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 314 | 0x7a90bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 315 | 0x7a90bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 316 | 0x7a90bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 317 | 0x7a90bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8ea4\n0x7a8ebc"]
    BB1["Block 1\n0x7a8ed8\n0x7a8ef0"]
    BB2["Block 2\n0x7a8fec\n0x7a8fec"]
    BB3["Block 3\n0x7a8ff0\n0x7a9004"]
    BB4["Block 4\n0x7a9008\n0x7a9020"]
    BB5["Block 5\n0x7a8ef4\n0x7a8f00"]
    BB6["Block 6\n0x7a8f04\n0x7a8f20"]
    BB7["Block 7\n0x7a8f24\n0x7a8f8c"]
    BB8["Block 8\n0x7a907c\n0x7a909c"]
    BB9["Block 9\n0x7a909c\n0x7a909c"]
    BB10["Block 10\n0x7a90ac\n0x7a90bc"]
    BB11["Block 11\n0x7a90b4\n0x7a90bc"]
    BB12["Block 12\n0x7a9024\n0x7a9030"]
    BB13["Block 13\n0x7a9034\n0x7a903c"]
    BB14["Block 14\n0x7a9048\n0x7a9070"]
    BB15["Block 15\n0x7a8ec0\n0x7a8ec4"]
    BB16["Block 16\n0x7a8ec8\n0x7a8ecc"]
    BB17["Block 17\n0x7a8ed0\n0x7a90bc"]
    BB18["Block 18\n0x7a8fa0\n0x7a8fb8"]
    BB19["Block 19\n0x7a8fbc\n0x7a8fe8"]
    BB20["Block 20\n0x7a9074\n0x7a90bc"]
    BB21["Block 21\n0x7a9040\n0x7a90bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8ea4 | 0x7a8ebc | 0 | 2 |
| 1 | 0x7a8ed8 | 0x7a8ef0 | 1 | 2 |
| 2 | 0x7a8fec | 0x7a8fec | 1 | 2 |
| 3 | 0x7a8ff0 | 0x7a9004 | 1 | 2 |
| 4 | 0x7a9008 | 0x7a9020 | 1 | 2 |
| 5 | 0x7a8ef4 | 0x7a8f00 | 2 | 2 |
| 6 | 0x7a8f04 | 0x7a8f20 | 1 | 2 |
| 7 | 0x7a8f24 | 0x7a8f8c | 1 | 2 |
| 8 | 0x7a907c | 0x7a909c | 1 | 2 |
| 9 | 0x7a909c | 0x7a909c | 1 | 1 |
| 10 | 0x7a90ac | 0x7a90bc | 3 | 0 |
| 11 | 0x7a90b4 | 0x7a90bc | 1 | 0 |
| 12 | 0x7a9024 | 0x7a9030 | 3 | 2 |
| 13 | 0x7a9034 | 0x7a903c | 1 | 2 |
| 14 | 0x7a9048 | 0x7a9070 | 2 | 1 |
| 15 | 0x7a8ec0 | 0x7a8ec4 | 1 | 2 |
| 16 | 0x7a8ec8 | 0x7a8ecc | 1 | 2 |
| 17 | 0x7a8ed0 | 0x7a90bc | 1 | 0 |
| 18 | 0x7a8fa0 | 0x7a8fb8 | 2 | 2 |
| 19 | 0x7a8fbc | 0x7a8fe8 | 1 | 1 |
| 20 | 0x7a9074 | 0x7a90bc | 2 | 0 |
| 21 | 0x7a9040 | 0x7a90bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8ea4\n0x7a8ebf"]
    BB1["Block 1\n0x7a8ec0\n0x7a8ec7"]
    BB2["Block 2\n0x7a8ec8\n0x7a8ecf"]
    BB3["Block 3\n0x7a8ed0\n0x7a8ed7"]
    BB4["Block 4\n0x7a8ed8\n0x7a8ef3"]
    BB5["Block 5\n0x7a8ef4\n0x7a8f03"]
    BB6["Block 6\n0x7a8f04\n0x7a8f23"]
    BB7["Block 7\n0x7a8f24\n0x7a8f8f"]
    BB8["Block 8\n0x7a8f90\n0x7a8f9f"]
    BB9["Block 9\n0x7a8fa0\n0x7a8fbb"]
    BB10["Block 10\n0x7a8fbc\n0x7a8feb"]
    BB11["Block 11\n0x7a8fec\n0x7a8fef"]
    BB12["Block 12\n0x7a8ff0\n0x7a9007"]
    BB13["Block 13\n0x7a9008\n0x7a9023"]
    BB14["Block 14\n0x7a9024\n0x7a9033"]
    BB15["Block 15\n0x7a9034\n0x7a903f"]
    BB16["Block 16\n0x7a9040\n0x7a9047"]
    BB17["Block 17\n0x7a9048\n0x7a9073"]
    BB18["Block 18\n0x7a9074\n0x7a907b"]
    BB19["Block 19\n0x7a907c\n0x7a90ab"]
    BB20["Block 20\n0x7a90ac\n0x7a90b3"]
    BB21["Block 21\n0x7a90b4\n0x7a90bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB21
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8ea4 | 0x7a8ebf | 7 |
| 1 | 0x7a8ec0 | 0x7a8ec7 | 2 |
| 2 | 0x7a8ec8 | 0x7a8ecf | 2 |
| 3 | 0x7a8ed0 | 0x7a8ed7 | 2 |
| 4 | 0x7a8ed8 | 0x7a8ef3 | 7 |
| 5 | 0x7a8ef4 | 0x7a8f03 | 4 |
| 6 | 0x7a8f04 | 0x7a8f23 | 8 |
| 7 | 0x7a8f24 | 0x7a8f8f | 27 |
| 8 | 0x7a8f90 | 0x7a8f9f | 4 |
| 9 | 0x7a8fa0 | 0x7a8fbb | 7 |
| 10 | 0x7a8fbc | 0x7a8feb | 12 |
| 11 | 0x7a8fec | 0x7a8fef | 1 |
| 12 | 0x7a8ff0 | 0x7a9007 | 6 |
| 13 | 0x7a9008 | 0x7a9023 | 7 |
| 14 | 0x7a9024 | 0x7a9033 | 4 |
| 15 | 0x7a9034 | 0x7a903f | 3 |
| 16 | 0x7a9040 | 0x7a9047 | 2 |
| 17 | 0x7a9048 | 0x7a9073 | 11 |
| 18 | 0x7a9074 | 0x7a907b | 2 |
| 19 | 0x7a907c | 0x7a90ab | 12 |
| 20 | 0x7a90ac | 0x7a90b3 | 2 |
| 21 | 0x7a90b4 | 0x7a90bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 0 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000608, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000618, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000620, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100006f4, 8) |
| global_write | addr: (unique, 0x10000764, 8) |
| global_write | addr: (unique, 0x10000714, 8) |
| global_write | addr: (unique, 0x10000628, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedJumpOutCar["CanPedJumpOutCar"]
    None_callee[""]
    CanPedJumpOutCar --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a8f14` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885928` | — | — | INDIRECTION | No | Yes |
| `0x906d18` | — | — | DATA | No | Yes |
| `0x93bd28` | — | — | DATA | No | Yes |
| `0x93c018` | — | — | DATA | No | Yes |
| `0x93c248` | — | — | DATA | No | Yes |
| `0x93c478` | — | — | DATA | No | Yes |
| `0x93c6a0` | — | — | DATA | No | Yes |
| `0x93c8f0` | — | — | DATA | No | Yes |
| `0x93cb40` | — | — | DATA | No | Yes |
| `0x93cd90` | — | — | DATA | No | Yes |
| `0x93cfe0` | — | — | DATA | No | Yes |
| `0x93d230` | — | — | DATA | No | Yes |
| `0x93d458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::CanPedJumpOutCar | CVehicle | WRITE | Yes | Yes |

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
