# Function: `CanPedStepOutCar`

> **Qualified Name:** `CVehicle::CanPedStepOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8d78` |
| **Signature** | `bool CanPedStepOutCar(CVehicle * this, bool bIgnoreSpeedCheck)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x7a8d78` .. `0x7a8ea3` |

## Function Metadata

**Comment:**

Vehicle.cpp:3003
DWARF DIE: 11c2406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanPedStepOutCar(CVehicle * this, bool bIgnoreSpeedCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8d78
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanPedStepOutCar(CVehicle * this, bool bIgnoreSpeedCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3003
   DWARF DIE: 11c2406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanPedStepOutCar(CVehicle * this, bool bIgnoreSpeedCheck) */

bool __thiscall CVehicle::CanPedStepOutCar(CVehicle *this,bool bIgnoreSpeedCheck)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: CVector vecCarUp@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  fVar1 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz;
  if ((fVar1 <= 0.1) && (-0.1 <= fVar1)) {
    if (0.05 < ABS((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z)) {
      return false;
    }
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar1 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    if (0.01 < SQRT(fVar1 * fVar1 + fVar2 * fVar2)) {
      return false;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar1 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
    fVar2 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    fVar3 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
    if (0.0004 < fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) {
      return false;
    }
    return true;
  }
  if (this->m_baseVehicleType == 5) {
    return true;
  }
  if (!bIgnoreSpeedCheck) {
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar1 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    if (0.01 < SQRT(fVar1 * fVar1 + fVar2 * fVar2)) {
      return false;
    }
    if (0.05 < ABS((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z)) {
      return false;
    }
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar1 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
  fVar2 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
  fVar3 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
  return fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 <= 0.0004;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8d78` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8d78` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8d78` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a8d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7a8d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a8d8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 8 | `0x7a8d8c` | **CBRANCH** | `` | `(ram, 0x7a8dc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a8d98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbdcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x7a8d9c` | **CBRANCH** | `` | `(ram, 0x7a8dc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a8da0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7a8da0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a8da0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000072, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a8da0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a8da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a8dac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 17 | `0x7a8db4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 18 | `0x7a8db4` | **CBRANCH** | `` | `(ram, 0x7a8dd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7a8dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x7a8dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7a8dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7a8dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a8dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 24 | `0x7a8dc8` | **CBRANCH** | `` | `(ram, 0x7a8dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a8dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x7a8dd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x7a8dd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 28 | `0x7a8dd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a8dd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000a2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a8dd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a8de0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x7a8de4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x7a8de4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x7a8de8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 41 | `0x7a8df0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x7a8df0` | **CBRANCH** | `` | `(ram, 0x7a8e28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a8df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x7a8df8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x7a8dfc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 46 | `0x7a8dfc` | **CBRANCH** | `` | `(ram, 0x7a8e54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a8e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 48 | `0x7a8e00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x7a8e00` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a8e00` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a8e00` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a8e00` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a8e00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b2, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a8e00` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000ca, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a8e00` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a8e00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a8e04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7a8e04` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a8e04` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000da, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a8e04` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a8e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7a8e10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x7a8e14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x7a8e14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x7a8e18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x7a8e18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x7a8e20` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x39d1b717, 4)` | Floating-point less-than-or-equal |
| 68 | `0x7a8e24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x7a8e24` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 70 | `0x7a8e28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 71 | `0x7a8e28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x7a8e28` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a8e28` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a8e28` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a8e28` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a8e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ea, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a8e28` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000102, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a8e28` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a8e28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000027e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a8e2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x7a8e2c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a8e2c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000112, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a8e2c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a8e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a8e38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x7a8e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x7a8e3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x7a8e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 89 | `0x7a8e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x7a8e48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x39d1b717, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 91 | `0x7a8e48` | **CBRANCH** | `` | `(ram, 0x7a8e7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7a8e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x7a8e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x7a8e54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 95 | `0x7a8e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x7a8e54` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a8e54` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a8e54` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a8e54` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a8e54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000122, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7a8e54` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000013a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a8e54` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7a8e54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7a8e60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x7a8e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x7a8e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x7a8e68` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 108 | `0x7a8e70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 109 | `0x7a8e70` | **CBRANCH** | `` | `(ram, 0x7a8e84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7a8e78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x7a8e78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x7a8e80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x7a8e80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x7a8e84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x7a8e84` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a8e84` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000014a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a8e84` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7a8e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7a8e90` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 120 | `0x7a8e98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 121 | `0x7a8e98` | **CBRANCH** | `` | `(ram, 0x7a8e00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7a8ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x7a8ea0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreSpeedCheck | (register, 0x4008, 1) | ? | — | 215 | 215 | 0 |
| fVar3 | (register, 0x5040, 4) | ? | — | 152 | 171 | 19 |
| fVar3 | (register, 0x5040, 4) | ? | — | 231 | 250 | 19 |
| fVar2 | (register, 0x5020, 4) | ? | — | 90 | 113 | 23 |
| fVar2 | (register, 0x5020, 4) | ? | — | 146 | 164 | 18 |
| fVar2 | (register, 0x5020, 4) | ? | — | 270 | 293 | 23 |
| fVar2 | (register, 0x5020, 4) | ? | — | 225 | 243 | 18 |
| fVar1 | (register, 0x5000, 4) | ? | — | 10 | 455 | 445 |
| fVar1 | (register, 0x5000, 4) | ? | — | 96 | 108 | 12 |
| fVar1 | (register, 0x5000, 4) | ? | — | 140 | 169 | 29 |
| fVar1 | (register, 0x5000, 4) | ? | — | 276 | 288 | 12 |
| fVar1 | (register, 0x5000, 4) | ? | — | 219 | 248 | 29 |
| this | (register, 0x4000, 8) | ? | — | 548 | 578 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreSpeedCheck | bool | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 48

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8d78 | — |
| block_1 | BlockNode | B1 | 0x7a8d90 | — |
| block_2 | BlockNode | B2 | 0x7a8da0 | — |
| block_3 | BlockNode | B3 | 0x7a8db8 | — |
| block_4 | BlockNode | B4 | 0x7a8dd4 | — |
| block_5 | BlockNode | B5 | 0x7a8e28 | — |
| block_6 | BlockNode | B6 | 0x7a8e7c | — |
| block_7 | BlockNode | B7 | 0x7a8e4c | — |
| block_8 | BlockNode | B8 | 0x7a8df4 | — |
| block_9 | BlockNode | B9 | 0x7a8dc0 | — |
| block_10 | BlockNode | B10 | 0x7a8dcc | — |
| block_11 | BlockNode | B11 | 0x7a8dfc | — |
| block_12 | BlockNode | B12 | 0x7a8e54 | — |
| block_13 | BlockNode | B13 | 0x7a8e74 | — |
| block_14 | BlockNode | B14 | 0x7a8e84 | — |
| block_15 | BlockNode | B15 | 0x7a8e9c | — |
| block_16 | BlockNode | B16 | 0x7a8e00 | — |
| stmt_0 | StmtNode | load | 0x7a8d78 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8d78 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8d78 | 2 |
| expr_5 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8d78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8d78 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a8d84 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8d84 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8d8c | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7a8d8c | 8 |
| expr_17 | ExprNode | None (ram, 0x7a8dc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8d98 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (const, 0xbdcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8d9c | 10 |
| expr_21 | ExprNode | None (ram, 0x7a8dc0, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7a8da0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8da0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8da0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000072, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8da0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a8da0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8dac | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8db4 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7a8db4 | 18 |
| expr_37 | ExprNode | None (ram, 0x7a8dd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | return | 0x7a8dbc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8dbc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7a8dc0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8dc0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8dc4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7a8dc8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a8dfc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7a8dd0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8dd0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7a8dd4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7a8dd4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8dd4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a8dd4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8dd4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8dd4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8dd4 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008a, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8dd4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000a2, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a8dd4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a8dd4 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8de0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8de4 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a8de4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a8de8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a8df0 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7a8df0 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a8e28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | return | 0x7a8df8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a8df8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a8dfc | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7a8dfc | 46 |
| expr_93 | ExprNode | None (ram, 0x7a8e54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7a8e00 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7a8e00 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a8e00 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a8e00 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a8e00 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a8e00 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a8e00 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b2, 8), (const, 0x74, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a8e00 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000ca, 8), (const, 0x74, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a8e00 | 55 |
| expr_111 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a8e00 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000025e, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7a8e04 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a8e04 | 58 |
| expr_117 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a8e04 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000da, 8), (const, 0x74, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a8e04 | 60 |
| expr_121 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a8e04 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a8e10 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a8e14 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a8e14 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a8e18 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a8e18 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a8e20 | 67 |
| expr_135 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x39d1b717, 4) | — | — |
| stmt_136 | StmtNode | return | 0x7a8e24 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a8e24 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x7a8e28 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7a8e28 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a8e28 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a8e28 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a8e28 | 74 |
| expr_149 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a8e28 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a8e28 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ea, 8), (const, 0x74, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a8e28 | 77 |
| expr_155 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000102, 8), (const, 0x74, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a8e28 | 78 |
| expr_157 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a8e28 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000027e, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7a8e2c | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a8e2c | 81 |
| expr_163 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a8e2c | 82 |
| expr_165 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000112, 8), (const, 0x74, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a8e2c | 83 |
| expr_167 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8e2c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a8e38 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8e3c | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a8e3c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a8e40 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a8e40 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a8e48 | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (const, 0x39d1b717, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7a8e48 | 91 |
| expr_183 | ExprNode | None (ram, 0x7a8e7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | return | 0x7a8e50 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8e50 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | load | 0x7a8e54 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7a8e54 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8e54 | 96 |
| expr_193 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a8e54 | 97 |
| expr_195 | ExprNode | (unique, 0x10000132, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a8e54 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a8e54 | 99 |
| expr_199 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a8e54 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000122, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a8e54 | 101 |
| expr_203 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000013a, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a8e54 | 102 |
| expr_205 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a8e54 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029e, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a8e60 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a8e64 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a8e64 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a8e68 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a8e70 | 108 |
| expr_217 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7a8e70 | 109 |
| expr_219 | ExprNode | None (ram, 0x7a8e84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_220 | StmtNode | return | 0x7a8e78 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a8e78 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | return | 0x7a8e80 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a8e80 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | load | 0x7a8e84 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a8e84 | 115 |
| expr_231 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a8e84 | 116 |
| expr_233 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000014a, 8), (const, 0x68, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a8e84 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a8e84 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a8e90 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a8e98 | 120 |
| expr_241 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7a8e98 | 121 |
| expr_243 | ExprNode | None (ram, 0x7a8e00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_244 | StmtNode | return | 0x7a8ea0 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a8ea0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8d78 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8d78 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8d78 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a8d78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7a8d84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7a8d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 7 | 0x7a8d8c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 8 | 0x7a8d8c | if ((unique, 0x2800, 1)) goto (ram, 0x7a8dc0, 1) |  | (ram, 0x7a8dc0, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x7a8d98 | (register, 0x100, 1) = float_lessequal((const, 0xbdcccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbdcccccd, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x7a8d9c | if ((register, 0x100, 1)) goto (ram, 0x7a8dc0, 1) |  | (ram, 0x7a8dc0, 1), (register, 0x100, 1) | inferred |
| 11 | 0x7a8da0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7a8da0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a8da0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x68, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000072, 8), (const, 0x68, 8) | inferred |
| 14 | 0x7a8da0 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a8da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7a8dac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x7a8db4 | (unique, 0x2b00, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7a8db4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a8dd4, 1) |  | (ram, 0x7a8dd4, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x7a8dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x7a8dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7a8dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7a8dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 23 | 0x7a8dc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 24 | 0x7a8dc8 | if ((register, 0x108, 1)) goto (ram, 0x7a8dfc, 1) |  | (ram, 0x7a8dfc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7a8dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x7a8dd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x7a8dd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 28 | 0x7a8dd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x7a8dd4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a8dd4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a8dd4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7a8dd4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7a8dd4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008a, 8), (const, 0x68, 8) | inferred |
| 34 | 0x7a8dd4 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x68, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000a2, 8), (const, 0x68, 8) | inferred |
| 35 | 0x7a8dd4 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a8dd4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7a8de0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7a8de4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x7a8de4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x7a8de8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x7a8df0 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7a8df0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a8e28, 1) |  | (ram, 0x7a8e28, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x7a8df8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x7a8df8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x7a8dfc | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 46 | 0x7a8dfc | if ((unique, 0x30c00, 1)) goto (ram, 0x7a8e54, 1) |  | (ram, 0x7a8e54, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x7a8e00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 48 | 0x7a8e00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x7a8e00 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7a8e00 | (unique, 0x100000c2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7a8e00 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7a8e00 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a8e00 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b2, 8), (const, 0x74, 8) | inferred |
| 54 | 0x7a8e00 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x74, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000ca, 8), (const, 0x74, 8) | inferred |
| 55 | 0x7a8e00 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a8e00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025e, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7a8e04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7a8e04 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7a8e04 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x74, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000da, 8), (const, 0x74, 8) | inferred |
| 60 | 0x7a8e04 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7a8e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7a8e10 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x7a8e14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x7a8e14 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x7a8e18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x7a8e18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x7a8e20 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x39d1b717, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x39d1b717, 4) | inferred |
| 68 | 0x7a8e24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x7a8e24 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |
| 70 | 0x7a8e28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 71 | 0x7a8e28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x7a8e28 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7a8e28 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a8e28 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a8e28 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a8e28 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ea, 8), (const, 0x74, 8) | inferred |
| 77 | 0x7a8e28 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x74, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000102, 8), (const, 0x74, 8) | inferred |
| 78 | 0x7a8e28 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7a8e28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000027e, 8), (const, 0x4, 8) | inferred |
| 80 | 0x7a8e2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x7a8e2c | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7a8e2c | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x74, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000112, 8), (const, 0x74, 8) | inferred |
| 83 | 0x7a8e2c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7a8e2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 85 | 0x7a8e38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x7a8e3c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x7a8e3c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x7a8e40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x7a8e40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x7a8e48 | (unique, 0x2b00, 1) = float_less((const, 0x39d1b717, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x39d1b717, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7a8e48 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a8e7c, 1) |  | (ram, 0x7a8e7c, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x7a8e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x7a8e50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x7a8e54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 95 | 0x7a8e54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x7a8e54 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7a8e54 | (unique, 0x10000132, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7a8e54 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7a8e54 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7a8e54 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000122, 8), (const, 0x68, 8) | inferred |
| 101 | 0x7a8e54 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x68, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000013a, 8), (const, 0x68, 8) | inferred |
| 102 | 0x7a8e54 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7a8e54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029e, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7a8e60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x7a8e64 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x7a8e64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x7a8e68 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x7a8e70 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x7a8e70 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a8e84, 1) |  | (ram, 0x7a8e84, 1), (unique, 0x2b00, 1) | inferred |
| 110 | 0x7a8e78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x7a8e78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x7a8e80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x7a8e80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x7a8e84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x7a8e84 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7a8e84 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x68, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000014a, 8), (const, 0x68, 8) | inferred |
| 117 | 0x7a8e84 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7a8e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7a8e90 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x7a8e98 | (unique, 0x2b00, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x7a8e98 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a8e00, 1) |  | (ram, 0x7a8e00, 1), (unique, 0x2b00, 1) | inferred |
| 122 | 0x7a8ea0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x7a8ea0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8d78\n0x7a8d8c"]
    BB1["Block 1\n0x7a8d90\n0x7a8d9c"]
    BB2["Block 2\n0x7a8da0\n0x7a8db4"]
    BB3["Block 3\n0x7a8db8\n0x7a8dbc"]
    BB4["Block 4\n0x7a8dd4\n0x7a8df0"]
    BB5["Block 5\n0x7a8e28\n0x7a8e48"]
    BB6["Block 6\n0x7a8e7c\n0x7a8e80"]
    BB7["Block 7\n0x7a8e4c\n0x7a8e50"]
    BB8["Block 8\n0x7a8df4\n0x7a8df8"]
    BB9["Block 9\n0x7a8dc0\n0x7a8dc8"]
    BB10["Block 10\n0x7a8dcc\n0x7a8dd0"]
    BB11["Block 11\n0x7a8dfc\n0x7a8dfc"]
    BB12["Block 12\n0x7a8e54\n0x7a8e70"]
    BB13["Block 13\n0x7a8e74\n0x7a8e78"]
    BB14["Block 14\n0x7a8e84\n0x7a8e98"]
    BB15["Block 15\n0x7a8e9c\n0x7a8ea0"]
    BB16["Block 16\n0x7a8e00\n0x7a8e24"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8d78 | 0x7a8d8c | 0 | 2 |
| 1 | 0x7a8d90 | 0x7a8d9c | 1 | 2 |
| 2 | 0x7a8da0 | 0x7a8db4 | 1 | 2 |
| 3 | 0x7a8db8 | 0x7a8dbc | 1 | 0 |
| 4 | 0x7a8dd4 | 0x7a8df0 | 1 | 2 |
| 5 | 0x7a8e28 | 0x7a8e48 | 1 | 2 |
| 6 | 0x7a8e7c | 0x7a8e80 | 1 | 0 |
| 7 | 0x7a8e4c | 0x7a8e50 | 1 | 0 |
| 8 | 0x7a8df4 | 0x7a8df8 | 1 | 0 |
| 9 | 0x7a8dc0 | 0x7a8dc8 | 2 | 2 |
| 10 | 0x7a8dcc | 0x7a8dd0 | 1 | 0 |
| 11 | 0x7a8dfc | 0x7a8dfc | 1 | 2 |
| 12 | 0x7a8e54 | 0x7a8e70 | 1 | 2 |
| 13 | 0x7a8e74 | 0x7a8e78 | 1 | 0 |
| 14 | 0x7a8e84 | 0x7a8e98 | 1 | 2 |
| 15 | 0x7a8e9c | 0x7a8ea0 | 1 | 0 |
| 16 | 0x7a8e00 | 0x7a8e24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8d78\n0x7a8d8f"]
    BB1["Block 1\n0x7a8d90\n0x7a8d9f"]
    BB2["Block 2\n0x7a8da0\n0x7a8db7"]
    BB3["Block 3\n0x7a8db8\n0x7a8dbf"]
    BB4["Block 4\n0x7a8dc0\n0x7a8dcb"]
    BB5["Block 5\n0x7a8dcc\n0x7a8dd3"]
    BB6["Block 6\n0x7a8dd4\n0x7a8df3"]
    BB7["Block 7\n0x7a8df4\n0x7a8dfb"]
    BB8["Block 8\n0x7a8dfc\n0x7a8dff"]
    BB9["Block 9\n0x7a8e00\n0x7a8e27"]
    BB10["Block 10\n0x7a8e28\n0x7a8e4b"]
    BB11["Block 11\n0x7a8e4c\n0x7a8e53"]
    BB12["Block 12\n0x7a8e54\n0x7a8e73"]
    BB13["Block 13\n0x7a8e74\n0x7a8e7b"]
    BB14["Block 14\n0x7a8e7c\n0x7a8e83"]
    BB15["Block 15\n0x7a8e84\n0x7a8e9b"]
    BB16["Block 16\n0x7a8e9c\n0x7a8ea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8d78 | 0x7a8d8f | 6 |
| 1 | 0x7a8d90 | 0x7a8d9f | 4 |
| 2 | 0x7a8da0 | 0x7a8db7 | 6 |
| 3 | 0x7a8db8 | 0x7a8dbf | 2 |
| 4 | 0x7a8dc0 | 0x7a8dcb | 3 |
| 5 | 0x7a8dcc | 0x7a8dd3 | 2 |
| 6 | 0x7a8dd4 | 0x7a8df3 | 8 |
| 7 | 0x7a8df4 | 0x7a8dfb | 2 |
| 8 | 0x7a8dfc | 0x7a8dff | 1 |
| 9 | 0x7a8e00 | 0x7a8e27 | 10 |
| 10 | 0x7a8e28 | 0x7a8e4b | 9 |
| 11 | 0x7a8e4c | 0x7a8e53 | 2 |
| 12 | 0x7a8e54 | 0x7a8e73 | 8 |
| 13 | 0x7a8e74 | 0x7a8e7b | 2 |
| 14 | 0x7a8e7c | 0x7a8e83 | 2 |
| 15 | 0x7a8e84 | 0x7a8e9b | 6 |
| 16 | 0x7a8e9c | 0x7a8ea3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreSpeedCheck | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885920` | — | — | INDIRECTION | No | Yes |
| `0x906d00` | — | — | DATA | No | Yes |
| `0x93bd20` | — | — | DATA | No | Yes |
| `0x93c010` | — | — | DATA | No | Yes |
| `0x93c240` | — | — | DATA | No | Yes |
| `0x93c470` | — | — | DATA | No | Yes |
| `0x93c698` | — | — | DATA | No | Yes |
| `0x93c8e8` | — | — | DATA | No | Yes |
| `0x93cb38` | — | — | DATA | No | Yes |
| `0x93cd88` | — | — | DATA | No | Yes |
| `0x93cfd8` | — | — | DATA | No | Yes |
| `0x93d228` | — | — | DATA | No | Yes |
| `0x93d450` | — | — | DATA | No | Yes |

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
