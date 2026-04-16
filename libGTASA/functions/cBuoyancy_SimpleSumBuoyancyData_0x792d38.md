# Function: `SimpleSumBuoyancyData`

> **Qualified Name:** `cBuoyancy::SimpleSumBuoyancyData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792d38` |
| **Signature** | `float SimpleSumBuoyancyData(cBuoyancy * this, CVector * WaterLevelLocation, tWaterLevel WaterLevelStatus)` |
| **Return Type** | `float` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x792d38` .. `0x792e9f` |

## Function Metadata

**Comment:**

Floater.cpp:548
DWARF DIE: 112fa58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float SimpleSumBuoyancyData(cBuoyancy * this, CVector * WaterLevelLocation, tWaterLevel WaterLevelStatus)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x792d38
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: float SimpleSumBuoyancyData(cBuoyancy * this, CVector * WaterLevelLocation, tWaterLevel WaterLevelStatus)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * TYPE: tWaterLevel | tWaterLevel
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Floater.cpp:548
   DWARF DIE: 112fa58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float SimpleSumBuoyancyData(cBuoyancy * this, CVector *
   WaterLevelLocation, tWaterLevel WaterLevelStatus) */

float __thiscall
cBuoyancy::SimpleSumBuoyancyData
          (cBuoyancy *this,CVector *WaterLevelLocation,tWaterLevel WaterLevelStatus)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (((SimpleSumBuoyancyData(CVector&,tWaterLevel)::AverageOfWaterLevel & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SimpleSumBuoyancyData(CVector&,tWaterLevel)::AverageOfWaterLevel,
                                  WaterLevelLocation,WaterLevelStatus), iVar1 != 0)) {
    __cxa_guard_release(&SimpleSumBuoyancyData(CVector&,tWaterLevel)::AverageOfWaterLevel);
  }
  fVar3 = (this->MinLimits).super_RwV3d.z;
  SimpleSumBuoyancyData::fThisVolume =
       ABS((WaterLevelLocation->super_RwV3d).z - fVar3) - (1.0 - fVolMultiplier);
  fVar2 = 0.0;
  if (0.0 <= SimpleSumBuoyancyData::fThisVolume) {
    fVar2 = SimpleSumBuoyancyData::fThisVolume;
    if (this->bIsBoat != false) {
      fVar2 = SimpleSumBuoyancyData::fThisVolume * fVolMultiplier *
              SimpleSumBuoyancyData::fThisVolume * fVolMultiplier;
    }
    SimpleSumBuoyancyData::fThisVolume = fVar2;
    this->VolumeUnderWater = fVar2 + this->VolumeUnderWater;
    SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.z =
         this->zsc * ((WaterLevelLocation->super_RwV3d).z + fVar3) * 0.5;
    SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.x =
         (WaterLevelLocation->super_RwV3d).x * this->xsc;
    SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.y =
         (WaterLevelLocation->super_RwV3d).y * this->ysc;
    if (this->bUpsideDown != false) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.x =
           -SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.x;
      SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.y =
           -SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.y;
      SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.z =
           -SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.z;
    }
    SimpleSumBuoyancyData::fFraction = 1.0 / this->count;
    fVar8 = 1.0 - SimpleSumBuoyancyData::fFraction;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar4 = SimpleSumBuoyancyData::fFraction *
            SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.x;
    fVar5 = SimpleSumBuoyancyData::fFraction *
            SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.y;
    fVar3 = SimpleSumBuoyancyData::fFraction *
            SimpleSumBuoyancyData::AverageOfWaterLevel.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar6 = (this->CentreOfBuoyancy).super_RwV3d.x;
    fVar7 = (this->CentreOfBuoyancy).super_RwV3d.y;
    fVar9 = (this->CentreOfBuoyancy).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    SimpleSumBuoyancyData::fRemainingSlice = fVar8;
    this->count = this->count + 1.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    (this->CentreOfBuoyancy).super_RwV3d.x = fVar4 * fVar2 + fVar6 * fVar8;
    (this->CentreOfBuoyancy).super_RwV3d.y = fVar5 * fVar2 + fVar7 * fVar8;
    (this->CentreOfBuoyancy).super_RwV3d.z = fVar3 * fVar2 + fVar9 * fVar8;
    this->bBuoyancyCalcValid = true;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792d58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000031, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x792d58` | **CBRANCH** | `` | `(ram, 0x792d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x792d58` | **INT_AND** | `(unique, 0x10000031, 1)` | `(ram, 0xda6758, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x792d64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000037, 8), (register, 0x4008, 8), (...` | Direct function call |
| 4 | `0x792d64` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x792d64` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x792d64` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x792d64` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x792d64` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x792d64` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x792d64` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x792d64` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x792d64` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xda6758, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x792d68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x792d68` | **CBRANCH** | `` | `(ram, 0x792d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x792d74` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 16 | `0x792d74` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x792d74` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x792d74` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x792d74` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x792d74` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x792d74` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x792d74` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x792d74` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x792d74` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xda6758, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x792d78` | **MULTIEQUAL** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (ram, 0xda6740, 4), (ram, 0xda6740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x792d78` | **MULTIEQUAL** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (ram, 0xda6744, 4), (ram, 0xda6744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x792d78` | **MULTIEQUAL** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (ram, 0xda674c, 4), (ram, 0xda674c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x792d78` | **MULTIEQUAL** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (ram, 0xda6750, 4), (ram, 0xda6750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x792d78` | **MULTIEQUAL** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (ram, 0xda6754, 4), (ram, 0xda6754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x792d78` | **MULTIEQUAL** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (ram, 0xda6758, 1), (ram, 0xda6758, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x792d78` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x792d7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x792d7c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x792d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x792d80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x792d80` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x792d80` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x792d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x792d8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x792d94` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 41 | `0x792d9c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0x98cfc8, 4)` | Floating-point subtraction |
| 42 | `0x792da0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 43 | `0x792da4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 44 | `0x792da8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x792db0` | **CBRANCH** | `` | `(ram, 0x792e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x792db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x792db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x792db8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x792db8` | **CBRANCH** | `` | `(ram, 0x792dcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x792db8` | **COPY** | `(unique, 0x100001ec, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 51 | `0x792dbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (ram, 0x98cfc8, 4)` | Floating-point multiplication |
| 52 | `0x792dc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x792dc8` | **BRANCH** | `` | `(ram, 0x792dd0, 1)` | Unconditional jump to target address |
| 54 | `0x792dc8` | **COPY** | `(unique, 0x100001e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x792dd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x792dd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x792dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x792dd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x792dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x792de0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 61 | `0x792de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 62 | `0x792de4` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(unique, 0x100001f4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x792de4` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x792de4` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x792de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x792de4` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 67 | `0x792de8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x792de8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x792de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x792df0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 71 | `0x792df4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x792df8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 73 | `0x792e00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 74 | `0x792e00` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x792e00` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x792e04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x792e04` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x792e04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x792e04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x792e08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 81 | `0x792e0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x792e0c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x792e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x792e10` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 85 | `0x792e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x792e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x792e1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x792e1c` | **CBRANCH** | `` | `(ram, 0x792e34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x792e20` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 90 | `0x792e24` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 91 | `0x792e28` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 92 | `0x792e34` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x792e34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x792e34` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x792e34` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x792e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x792e3c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 98 | `0x792e48` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 99 | `0x792e50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 100 | `0x792e54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 101 | `0x792e58` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 102 | `0x792e5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 103 | `0x792e60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 104 | `0x792e60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x792e60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x792e60` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x792e60` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x792e60` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x792e60` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x792e60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x792e64` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x792e64` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x792e64` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x792e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x792e68` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 116 | `0x792e6c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x792e70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x792e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 119 | `0x792e78` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(register, 0x50c0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x792e78` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(unique, 0x100001f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x792e78` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x792e78` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(register, 0x5060, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x792e78` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(register, 0x5080, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x792e78` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(register, 0x5040, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x792e78` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x792e78` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x792e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x792e78` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 129 | `0x792e7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 130 | `0x792e7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x792e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 132 | `0x792e80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x792e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 134 | `0x792e84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x792e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x5020, 4)` | Store value to memory address |
| 136 | `0x792e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 137 | `0x792e88` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x792e88` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x792e88` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x792e88` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x792e88` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x792e88` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x792e88` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x792e88` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x792e88` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x792e88` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x792e88` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x792e88` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x792e88` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x792e88` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x792e88` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x792e88` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x792e88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x792e88` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x792e88` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x792e88` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x792e88` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x792e88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x792e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 160 | `0x792e8c` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x792e8c` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x792e8c` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x792e8c` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x792e8c` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x792e8c` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x792e8c` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x792e8c` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x792e8c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x792e8c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x792e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x792e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x792e90` | **INDIRECT** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x792e90` | **INDIRECT** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x792e90` | **INDIRECT** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x792e90` | **INDIRECT** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x792e90` | **INDIRECT** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x792e90` | **INDIRECT** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x792e90` | **INDIRECT** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x792e90` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x792e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x792e94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4), (ram, 0xda6740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4), (ram, 0xda6744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda6748, 4)` | `(register, 0x5080, 4), (ram, 0xda6748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4), (ram, 0xda674c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4), (ram, 0xda6750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4), (ram, 0xda6754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x792e94` | **MULTIEQUAL** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1), (ram, 0xda6758, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x792e94` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x792e9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 191 | `0x792e9c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 192 | `0x792e9c` | **COPY** | `(ram, 0xda6740, 4)` | `(ram, 0xda6740, 4)` | Direct copy/assignment of a value |
| 193 | `0x792e9c` | **COPY** | `(ram, 0xda6744, 4)` | `(ram, 0xda6744, 4)` | Direct copy/assignment of a value |
| 194 | `0x792e9c` | **COPY** | `(ram, 0xda6748, 4)` | `(ram, 0xda6748, 4)` | Direct copy/assignment of a value |
| 195 | `0x792e9c` | **COPY** | `(ram, 0xda674c, 4)` | `(ram, 0xda674c, 4)` | Direct copy/assignment of a value |
| 196 | `0x792e9c` | **COPY** | `(ram, 0xda6750, 4)` | `(ram, 0xda6750, 4)` | Direct copy/assignment of a value |
| 197 | `0x792e9c` | **COPY** | `(ram, 0xda6754, 4)` | `(ram, 0xda6754, 4)` | Direct copy/assignment of a value |
| 198 | `0x792e9c` | **COPY** | `(ram, 0xda6758, 1)` | `(ram, 0xda6758, 1)` | Direct copy/assignment of a value |
| 199 | `0x792e9c` | **COPY** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WaterLevelStatus | (register, 0x4010, 4) | ? | — | 45 | 45 | 0 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 308 | 343 | 35 |
| WaterLevelLocation | (register, 0x4008, 8) | ? | — | 45 | 846 | 801 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 314 | 345 | 31 |
| fVar4 | (register, 0x5060, 4) | ? | — | 292 | 325 | 33 |
| fVar5 | (register, 0x5080, 4) | ? | — | 297 | 330 | 33 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 280 | 888 | 608 |
| fVar9 | (register, 0x5200, 4) | ? | — | 320 | 347 | 27 |
| this | (register, 0x4000, 8) | ? | — | 835 | 863 | 28 |
| fVar2 | (unique, 0x100001e8, 4) | ? | — | 708 | 886 | 178 |
| fVar2 | (unique, 0x100001ec, 4) | ? | — | 708 | 887 | 179 |
| fVar2 | (register, 0x5000, 4) | ? | — | 473 | 707 | 234 |
| fVar2 | (register, 0x5000, 4) | ? | — | 481 | 707 | 226 |
| fVar2 | (register, 0x5000, 4) | ? | — | 164 | 889 | 725 |
| fVar3 | (register, 0x5040, 4) | ? | — | 66 | 184 | 118 |
| fVar3 | (register, 0x5040, 4) | ? | — | 302 | 335 | 33 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WaterLevelStatus | tWaterLevel | 1 |
| WaterLevelLocation | CVector * | 1 |
| this | cBuoyancy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x792e94 | COPY@0x792e9c |
| fVar2 | (register, 0x5000, 4) | 0x792dd0 | FLOAT_ADD@0x792de0, COPY@0x792de4, FLOAT_MULT@0x792e68, FLOAT_MULT@0x792e6c, FLOAT_MULT... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x792d38 | — |
| block_1 | BlockNode | B1 | 0x792d5c | — |
| block_2 | BlockNode | B2 | 0x792d6c | — |
| block_3 | BlockNode | B3 | 0x792d78 | — |
| block_4 | BlockNode | B4 | 0x792db4 | — |
| block_5 | BlockNode | B5 | 0x792dbc | — |
| block_6 | BlockNode | B6 | 0x792dd0 | — |
| block_7 | BlockNode | B7 | 0x792e20 | — |
| block_8 | BlockNode | B8 | 0x792e34 | — |
| block_9 | BlockNode | B9 | 0x792e94 | — |
| stmt_0 | StmtNode | assignment | 0x792d58 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000031, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x792d58 | 1 |
| expr_3 | ExprNode | None (ram, 0x792d78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x792d58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 1) (ram, 0xda6758, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x792d64 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000037, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x792d64 | 4 |
| expr_9 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x792d64 | 5 |
| expr_11 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x792d64 | 6 |
| expr_13 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x792d64 | 7 |
| expr_15 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x792d64 | 8 |
| expr_17 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x792d64 | 9 |
| expr_19 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x792d64 | 10 |
| expr_21 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x792d64 | 11 |
| expr_23 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x792d64 | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xda6758, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x792d68 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x792d68 | 14 |
| expr_29 | ExprNode | None (ram, 0x792d78, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x792d74 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x792d74 | 16 |
| expr_33 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x792d74 | 17 |
| expr_35 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x792d74 | 18 |
| expr_37 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x792d74 | 19 |
| expr_39 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x792d74 | 20 |
| expr_41 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x792d74 | 21 |
| expr_43 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x792d74 | 22 |
| expr_45 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x792d74 | 23 |
| expr_47 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x792d74 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xda6758, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x792d78 | 25 |
| expr_51 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (ram, 0xda6740, 4), (ram, 0xda6740, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x792d78 | 26 |
| expr_53 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (ram, 0xda6744, 4), (ram, 0xda6744, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x792d78 | 27 |
| expr_55 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (ram, 0xda674c, 4), (ram, 0xda674c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x792d78 | 28 |
| expr_57 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (ram, 0xda6750, 4), (ram, 0xda6750, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x792d78 | 29 |
| expr_59 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (ram, 0xda6754, 4), (ram, 0xda6754, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x792d78 | 30 |
| expr_61 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (ram, 0xda6758, 1), (ram, 0xda6758, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x792d78 | 31 |
| expr_63 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_64 | StmtNode | load | 0x792d7c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x792d7c | 33 |
| expr_67 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x792d7c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x792d80 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x792d80 | 36 |
| expr_73 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x792d80 | 37 |
| expr_75 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x792d80 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x792d8c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x792d94 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x792d9c | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x792da0 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x792da4 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x792da8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x792db0 | 45 |
| expr_91 | ExprNode | None (ram, 0x792e94, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x792db4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x792db4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x792db8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x792db8 | 49 |
| expr_99 | ExprNode | None (ram, 0x792dcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x792db8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ec, 4) (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x792dbc | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x792dc0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x792dc8 | 53 |
| expr_107 | ExprNode | None (ram, 0x792dd0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x792dc8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e8, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x792dd0 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x792dd0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x100001e8, 4), (unique, 0x100001ec, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x792dd0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_116 | StmtNode | load | 0x792dd4 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x792dd4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x792de0 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | store | 0x792de4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x792de4 | 62 |
| expr_125 | ExprNode | (ram, 0xda6748, 4) (unique, 0x100001f4, 4), (const, 0xaa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x792de4 | 63 |
| expr_127 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0xaa, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x792de4 | 64 |
| expr_129 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0xaa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x792de4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x792de4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f4, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x792de8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x792de8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x792de8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x792df0 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x792df4 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x792df8 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | load | 0x792e00 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x792e00 | 74 |
| expr_149 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x792e00 | 75 |
| expr_151 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x792e04 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x792e04 | 77 |
| expr_155 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x792e04 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x792e04 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x792e08 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | load | 0x792e0c | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x792e0c | 82 |
| expr_165 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x792e0c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x792e10 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x792e18 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x792e18 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x792e1c | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x792e1c | 88 |
| expr_177 | ExprNode | None (ram, 0x792e34, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x792e20 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x792e24 | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x792e28 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | load | 0x792e34 | 92 |
| expr_185 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x792e34 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x792e34 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x792e34 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x792e34 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x792e3c | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x792e48 | 98 |
| expr_197 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x792e50 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x792e54 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x792e58 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x792e5c | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | load | 0x792e60 | 103 |
| expr_207 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_208 | StmtNode | load | 0x792e60 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x792e60 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x792e60 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x792e60 | 107 |
| expr_215 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x792e60 | 108 |
| expr_217 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x792e60 | 109 |
| expr_219 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x792e60 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x792e64 | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x792e64 | 112 |
| expr_225 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x792e64 | 113 |
| expr_227 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x792e64 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x792e68 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x792e6c | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x792e70 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x792e78 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x792e78 | 119 |
| expr_239 | ExprNode | (ram, 0xda6740, 4) (register, 0x50c0, 4), (const, 0x156, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x792e78 | 120 |
| expr_241 | ExprNode | (ram, 0xda6744, 4) (unique, 0x100001f0, 4), (const, 0x156, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x792e78 | 121 |
| expr_243 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x156, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x792e78 | 122 |
| expr_245 | ExprNode | (ram, 0xda674c, 4) (register, 0x5060, 4), (const, 0x156, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x792e78 | 123 |
| expr_247 | ExprNode | (ram, 0xda6750, 4) (register, 0x5080, 4), (const, 0x156, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x792e78 | 124 |
| expr_249 | ExprNode | (ram, 0xda6754, 4) (register, 0x5040, 4), (const, 0x156, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x792e78 | 125 |
| expr_251 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x156, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x792e78 | 126 |
| expr_253 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x156, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x792e78 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x792e78 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f0, 4) (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x792e7c | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x792e7c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x792e80 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x792e80 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x792e84 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x792e84 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | store | 0x792e88 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | store | 0x792e88 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x792e88 | 137 |
| expr_275 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (const, 0x15e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x792e88 | 138 |
| expr_277 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (const, 0x160, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x792e88 | 139 |
| expr_279 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (const, 0x15e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x792e88 | 140 |
| expr_281 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (const, 0x160, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x792e88 | 141 |
| expr_283 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x15e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x792e88 | 142 |
| expr_285 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x160, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x792e88 | 143 |
| expr_287 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (const, 0x15e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x792e88 | 144 |
| expr_289 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (const, 0x160, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x792e88 | 145 |
| expr_291 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (const, 0x15e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x792e88 | 146 |
| expr_293 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (const, 0x160, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x792e88 | 147 |
| expr_295 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (const, 0x15e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x792e88 | 148 |
| expr_297 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (const, 0x160, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x792e88 | 149 |
| expr_299 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x15e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x792e88 | 150 |
| expr_301 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x160, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x792e88 | 151 |
| expr_303 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x15e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x792e88 | 152 |
| expr_305 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x160, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x792e88 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x792e88 | 154 |
| expr_309 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x792e88 | 155 |
| expr_311 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x792e88 | 156 |
| expr_313 | ExprNode | (unique, 0x10000198, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x792e88 | 157 |
| expr_315 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x792e88 | 158 |
| expr_317 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001a0, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | store | 0x792e8c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x792e8c | 160 |
| expr_321 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (const, 0x162, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x792e8c | 161 |
| expr_323 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (const, 0x162, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x792e8c | 162 |
| expr_325 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x162, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x792e8c | 163 |
| expr_327 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (const, 0x162, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x792e8c | 164 |
| expr_329 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (const, 0x162, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x792e8c | 165 |
| expr_331 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (const, 0x162, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x792e8c | 166 |
| expr_333 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x162, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x792e8c | 167 |
| expr_335 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x162, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x792e8c | 168 |
| expr_337 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x792e8c | 169 |
| expr_339 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x792e8c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x792e90 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x792e90 | 172 |
| expr_345 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (const, 0x165, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x792e90 | 173 |
| expr_347 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (const, 0x165, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x792e90 | 174 |
| expr_349 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4), (const, 0x165, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x792e90 | 175 |
| expr_351 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (const, 0x165, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x792e90 | 176 |
| expr_353 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (const, 0x165, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x792e90 | 177 |
| expr_355 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (const, 0x165, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x792e90 | 178 |
| expr_357 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (const, 0x165, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x792e90 | 179 |
| expr_359 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x165, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x792e90 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x792e94 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x792e94 | 182 |
| expr_365 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4), (ram, 0xda6740, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x792e94 | 183 |
| expr_367 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4), (ram, 0xda6744, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x792e94 | 184 |
| expr_369 | ExprNode | (ram, 0xda6748, 4) (register, 0x5080, 4), (ram, 0xda6748, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x792e94 | 185 |
| expr_371 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4), (ram, 0xda674c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x792e94 | 186 |
| expr_373 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4), (ram, 0xda6750, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x792e94 | 187 |
| expr_375 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4), (ram, 0xda6754, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x792e94 | 188 |
| expr_377 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1), (ram, 0xda6758, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x792e94 | 189 |
| expr_379 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_380 | StmtNode | return | 0x792e9c | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x792e9c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x792e9c | 192 |
| expr_385 | ExprNode | (ram, 0xda6740, 4) (ram, 0xda6740, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x792e9c | 193 |
| expr_387 | ExprNode | (ram, 0xda6744, 4) (ram, 0xda6744, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x792e9c | 194 |
| expr_389 | ExprNode | (ram, 0xda6748, 4) (ram, 0xda6748, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x792e9c | 195 |
| expr_391 | ExprNode | (ram, 0xda674c, 4) (ram, 0xda674c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x792e9c | 196 |
| expr_393 | ExprNode | (ram, 0xda6750, 4) (ram, 0xda6750, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x792e9c | 197 |
| expr_395 | ExprNode | (ram, 0xda6754, 4) (ram, 0xda6754, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x792e9c | 198 |
| expr_397 | ExprNode | (ram, 0xda6758, 1) (ram, 0xda6758, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x792e9c | 199 |
| expr_399 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x792d58 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000031, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000031, 1), (const, 0x0, 1) | inferred |
| 1 | 0x792d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x792d78, 1) |  | (ram, 0x792d78, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x792d58 | (unique, 0x10000031, 1) = int_and((ram, 0xda6758, 1), (const, 0x1, 1)) | (unique, 0x10000031, 1) | (ram, 0xda6758, 1), (const, 0x1, 1) | inferred |
| 3 | 0x792d64 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000037, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000037, 8), (register, 0x4008, 8),... | inferred |
| 4 | 0x792d64 | (ram, 0xda6740, 4) = indirect((ram, 0xda6740, 4), (const, 0x2d, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (const, 0x2d, 4) | inferred |
| 5 | 0x792d64 | (ram, 0xda6744, 4) = indirect((ram, 0xda6744, 4), (const, 0x2d, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x792d64 | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x2d, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x792d64 | (ram, 0xda674c, 4) = indirect((ram, 0xda674c, 4), (const, 0x2d, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x792d64 | (ram, 0xda6750, 4) = indirect((ram, 0xda6750, 4), (const, 0x2d, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x792d64 | (ram, 0xda6754, 4) = indirect((ram, 0xda6754, 4), (const, 0x2d, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x792d64 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x2d, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x2d, 4) | inferred |
| 11 | 0x792d64 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x2d, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x792d64 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xda6758, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xda6758, 8) | inferred |
| 13 | 0x792d68 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x792d68 | if ((unique, 0x31500, 1)) goto (ram, 0x792d78, 1) |  | (ram, 0x792d78, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x792d74 | (ram, 0x32b5b0, 8)((unique, 0x1000003f, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000003f, 8) | inferred |
| 16 | 0x792d74 | (ram, 0xda6740, 4) = indirect((ram, 0xda6740, 4), (const, 0x39, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (const, 0x39, 4) | inferred |
| 17 | 0x792d74 | (ram, 0xda6744, 4) = indirect((ram, 0xda6744, 4), (const, 0x39, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (const, 0x39, 4) | inferred |
| 18 | 0x792d74 | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x39, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x39, 4) | inferred |
| 19 | 0x792d74 | (ram, 0xda674c, 4) = indirect((ram, 0xda674c, 4), (const, 0x39, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (const, 0x39, 4) | inferred |
| 20 | 0x792d74 | (ram, 0xda6750, 4) = indirect((ram, 0xda6750, 4), (const, 0x39, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (const, 0x39, 4) | inferred |
| 21 | 0x792d74 | (ram, 0xda6754, 4) = indirect((ram, 0xda6754, 4), (const, 0x39, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (const, 0x39, 4) | inferred |
| 22 | 0x792d74 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x39, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x39, 4) | inferred |
| 23 | 0x792d74 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x39, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x39, 4) | inferred |
| 24 | 0x792d74 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xda6758, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xda6758, 8) | inferred |
| 25 | 0x792d78 | (ram, 0xda6740, 4) = phi((ram, 0xda6740, 4), (ram, 0xda6740, 4), (ram, 0xda6740, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (ram, 0xda6740, 4), (ram, 0xda6740, 4) | inferred |
| 26 | 0x792d78 | (ram, 0xda6744, 4) = phi((ram, 0xda6744, 4), (ram, 0xda6744, 4), (ram, 0xda6744, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (ram, 0xda6744, 4), (ram, 0xda6744, 4) | inferred |
| 27 | 0x792d78 | (ram, 0xda674c, 4) = phi((ram, 0xda674c, 4), (ram, 0xda674c, 4), (ram, 0xda674c, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (ram, 0xda674c, 4), (ram, 0xda674c, 4) | inferred |
| 28 | 0x792d78 | (ram, 0xda6750, 4) = phi((ram, 0xda6750, 4), (ram, 0xda6750, 4), (ram, 0xda6750, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (ram, 0xda6750, 4), (ram, 0xda6750, 4) | inferred |
| 29 | 0x792d78 | (ram, 0xda6754, 4) = phi((ram, 0xda6754, 4), (ram, 0xda6754, 4), (ram, 0xda6754, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (ram, 0xda6754, 4), (ram, 0xda6754, 4) | inferred |
| 30 | 0x792d78 | (ram, 0xda6758, 1) = phi((ram, 0xda6758, 1), (ram, 0xda6758, 1), (ram, 0xda6758, 1)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (ram, 0xda6758, 1), (ram, 0xda6758, 1) | inferred |
| 31 | 0x792d78 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 32 | 0x792d7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x792d7c | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x792d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 35 | 0x792d80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x792d80 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 37 | 0x792d80 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 38 | 0x792d80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 39 | 0x792d8c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x792d94 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x792d9c | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x98cfc8, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (ram, 0x98cfc8, 4) | inferred |
| 42 | 0x792da0 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x792da4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x792da8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x792db0 | if ((register, 0x100, 1)) goto (ram, 0x792e94, 1) |  | (ram, 0x792e94, 1), (register, 0x100, 1) | inferred |
| 46 | 0x792db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x792db4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 48 | 0x792db8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x792db8 | if ((unique, 0x31500, 1)) goto (ram, 0x792dcc, 1) |  | (ram, 0x792dcc, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x792db8 | (unique, 0x100001ec, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001ec, 4) | (register, 0x5080, 4) | inferred |
| 51 | 0x792dbc | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (ram, 0x98cfc8, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (ram, 0x98cfc8, 4) | inferred |
| 52 | 0x792dc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x792dc8 | branch((ram, 0x792dd0, 1)) |  | (ram, 0x792dd0, 1) | inferred |
| 54 | 0x792dc8 | (unique, 0x100001e8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001e8, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x792dd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x792dd0 | (register, 0x5000, 4) = phi((unique, 0x100001e8, 4), (unique, 0x100001ec, 4)) | (register, 0x5000, 4) | (unique, 0x100001e8, 4), (unique, 0x100001ec, 4) | inferred |
| 57 | 0x792dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 58 | 0x792dd4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x792dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 60 | 0x792de0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x792de4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 62 | 0x792de4 | (ram, 0xda6748, 4) = indirect((unique, 0x100001f4, 4), (const, 0xaa, 4)) | (ram, 0xda6748, 4) | (unique, 0x100001f4, 4), (const, 0xaa, 4) | inferred |
| 63 | 0x792de4 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0xaa, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0xaa, 4) | inferred |
| 64 | 0x792de4 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0xaa, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0xaa, 4) | inferred |
| 65 | 0x792de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 66 | 0x792de4 | (unique, 0x100001f4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001f4, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x792de8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x792de8 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x792de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 70 | 0x792df0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x792df4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x792df8 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x792e00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 74 | 0x792e00 | (unique, 0x10000097, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x792e00 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 76 | 0x792e04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x792e04 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x792e04 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 79 | 0x792e04 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 80 | 0x792e08 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x792e0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x792e0c | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x792e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x4, 8) | inferred |
| 84 | 0x792e10 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 85 | 0x792e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x792e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 87 | 0x792e1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x792e1c | if ((unique, 0x31500, 1)) goto (ram, 0x792e34, 1) |  | (ram, 0x792e34, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x792e20 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 90 | 0x792e24 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 91 | 0x792e28 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 92 | 0x792e34 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x792e34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x792e34 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x792e34 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x792e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 97 | 0x792e3c | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x792e48 | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 99 | 0x792e50 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 100 | 0x792e54 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x792e58 | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 102 | 0x792e5c | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x792e60 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 104 | 0x792e60 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x792e60 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 106 | 0x792e60 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x792e60 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 108 | 0x792e60 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 109 | 0x792e60 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 110 | 0x792e60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 111 | 0x792e64 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x792e64 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 113 | 0x792e64 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 114 | 0x792e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 115 | 0x792e68 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x792e6c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x792e70 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x792e78 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 119 | 0x792e78 | (ram, 0xda6740, 4) = indirect((register, 0x50c0, 4), (const, 0x156, 4)) | (ram, 0xda6740, 4) | (register, 0x50c0, 4), (const, 0x156, 4) | inferred |
| 120 | 0x792e78 | (ram, 0xda6744, 4) = indirect((unique, 0x100001f0, 4), (const, 0x156, 4)) | (ram, 0xda6744, 4) | (unique, 0x100001f0, 4), (const, 0x156, 4) | inferred |
| 121 | 0x792e78 | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x156, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x156, 4) | inferred |
| 122 | 0x792e78 | (ram, 0xda674c, 4) = indirect((register, 0x5060, 4), (const, 0x156, 4)) | (ram, 0xda674c, 4) | (register, 0x5060, 4), (const, 0x156, 4) | inferred |
| 123 | 0x792e78 | (ram, 0xda6750, 4) = indirect((register, 0x5080, 4), (const, 0x156, 4)) | (ram, 0xda6750, 4) | (register, 0x5080, 4), (const, 0x156, 4) | inferred |
| 124 | 0x792e78 | (ram, 0xda6754, 4) = indirect((register, 0x5040, 4), (const, 0x156, 4)) | (ram, 0xda6754, 4) | (register, 0x5040, 4), (const, 0x156, 4) | inferred |
| 125 | 0x792e78 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x156, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x156, 4) | inferred |
| 126 | 0x792e78 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x156, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x156, 4) | inferred |
| 127 | 0x792e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 128 | 0x792e78 | (unique, 0x100001f0, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100001f0, 4) | (register, 0x50e0, 4) | inferred |
| 129 | 0x792e7c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 130 | 0x792e7c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x792e80 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 132 | 0x792e80 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x792e84 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 134 | 0x792e84 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x792e88 | *((unique, 0x10000198, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x5020, 4) | exact |
| 136 | 0x792e88 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 137 | 0x792e88 | (ram, 0xda6740, 4) = indirect((ram, 0xda6740, 4), (const, 0x15e, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (const, 0x15e, 4) | inferred |
| 138 | 0x792e88 | (ram, 0xda6740, 4) = indirect((ram, 0xda6740, 4), (const, 0x160, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (const, 0x160, 4) | inferred |
| 139 | 0x792e88 | (ram, 0xda6744, 4) = indirect((ram, 0xda6744, 4), (const, 0x15e, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (const, 0x15e, 4) | inferred |
| 140 | 0x792e88 | (ram, 0xda6744, 4) = indirect((ram, 0xda6744, 4), (const, 0x160, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (const, 0x160, 4) | inferred |
| 141 | 0x792e88 | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x15e, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x15e, 4) | inferred |
| 142 | 0x792e88 | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x160, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x160, 4) | inferred |
| 143 | 0x792e88 | (ram, 0xda674c, 4) = indirect((ram, 0xda674c, 4), (const, 0x15e, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (const, 0x15e, 4) | inferred |
| 144 | 0x792e88 | (ram, 0xda674c, 4) = indirect((ram, 0xda674c, 4), (const, 0x160, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (const, 0x160, 4) | inferred |
| 145 | 0x792e88 | (ram, 0xda6750, 4) = indirect((ram, 0xda6750, 4), (const, 0x15e, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (const, 0x15e, 4) | inferred |
| 146 | 0x792e88 | (ram, 0xda6750, 4) = indirect((ram, 0xda6750, 4), (const, 0x160, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (const, 0x160, 4) | inferred |
| 147 | 0x792e88 | (ram, 0xda6754, 4) = indirect((ram, 0xda6754, 4), (const, 0x15e, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (const, 0x15e, 4) | inferred |
| 148 | 0x792e88 | (ram, 0xda6754, 4) = indirect((ram, 0xda6754, 4), (const, 0x160, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (const, 0x160, 4) | inferred |
| 149 | 0x792e88 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x15e, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x15e, 4) | inferred |
| 150 | 0x792e88 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x160, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x160, 4) | inferred |
| 151 | 0x792e88 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x15e, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x15e, 4) | inferred |
| 152 | 0x792e88 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x160, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x160, 4) | inferred |
| 153 | 0x792e88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 154 | 0x792e88 | (unique, 0x1000010f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 155 | 0x792e88 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 156 | 0x792e88 | (unique, 0x10000198, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 157 | 0x792e88 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 158 | 0x792e88 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8) | inferred |
| 159 | 0x792e8c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 160 | 0x792e8c | (ram, 0xda6740, 4) = indirect((ram, 0xda6740, 4), (const, 0x162, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (const, 0x162, 4) | inferred |
| 161 | 0x792e8c | (ram, 0xda6744, 4) = indirect((ram, 0xda6744, 4), (const, 0x162, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (const, 0x162, 4) | inferred |
| 162 | 0x792e8c | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x162, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x162, 4) | inferred |
| 163 | 0x792e8c | (ram, 0xda674c, 4) = indirect((ram, 0xda674c, 4), (const, 0x162, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (const, 0x162, 4) | inferred |
| 164 | 0x792e8c | (ram, 0xda6750, 4) = indirect((ram, 0xda6750, 4), (const, 0x162, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (const, 0x162, 4) | inferred |
| 165 | 0x792e8c | (ram, 0xda6754, 4) = indirect((ram, 0xda6754, 4), (const, 0x162, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (const, 0x162, 4) | inferred |
| 166 | 0x792e8c | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x162, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x162, 4) | inferred |
| 167 | 0x792e8c | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x162, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x162, 4) | inferred |
| 168 | 0x792e8c | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 169 | 0x792e8c | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 170 | 0x792e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | inferred |
| 171 | 0x792e90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 172 | 0x792e90 | (ram, 0xda6740, 4) = indirect((ram, 0xda6740, 4), (const, 0x165, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (const, 0x165, 4) | inferred |
| 173 | 0x792e90 | (ram, 0xda6744, 4) = indirect((ram, 0xda6744, 4), (const, 0x165, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (const, 0x165, 4) | inferred |
| 174 | 0x792e90 | (ram, 0xda6748, 4) = indirect((ram, 0xda6748, 4), (const, 0x165, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4), (const, 0x165, 4) | inferred |
| 175 | 0x792e90 | (ram, 0xda674c, 4) = indirect((ram, 0xda674c, 4), (const, 0x165, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (const, 0x165, 4) | inferred |
| 176 | 0x792e90 | (ram, 0xda6750, 4) = indirect((ram, 0xda6750, 4), (const, 0x165, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (const, 0x165, 4) | inferred |
| 177 | 0x792e90 | (ram, 0xda6754, 4) = indirect((ram, 0xda6754, 4), (const, 0x165, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (const, 0x165, 4) | inferred |
| 178 | 0x792e90 | (ram, 0xda6758, 1) = indirect((ram, 0xda6758, 1), (const, 0x165, 4)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (const, 0x165, 4) | inferred |
| 179 | 0x792e90 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x165, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x165, 4) | inferred |
| 180 | 0x792e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 181 | 0x792e94 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x792e94 | (ram, 0xda6740, 4) = phi((ram, 0xda6740, 4), (ram, 0xda6740, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4), (ram, 0xda6740, 4) | inferred |
| 183 | 0x792e94 | (ram, 0xda6744, 4) = phi((ram, 0xda6744, 4), (ram, 0xda6744, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4), (ram, 0xda6744, 4) | inferred |
| 184 | 0x792e94 | (ram, 0xda6748, 4) = phi((register, 0x5080, 4), (ram, 0xda6748, 4)) | (ram, 0xda6748, 4) | (register, 0x5080, 4), (ram, 0xda6748, 4) | inferred |
| 185 | 0x792e94 | (ram, 0xda674c, 4) = phi((ram, 0xda674c, 4), (ram, 0xda674c, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4), (ram, 0xda674c, 4) | inferred |
| 186 | 0x792e94 | (ram, 0xda6750, 4) = phi((ram, 0xda6750, 4), (ram, 0xda6750, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4), (ram, 0xda6750, 4) | inferred |
| 187 | 0x792e94 | (ram, 0xda6754, 4) = phi((ram, 0xda6754, 4), (ram, 0xda6754, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4), (ram, 0xda6754, 4) | inferred |
| 188 | 0x792e94 | (ram, 0xda6758, 1) = phi((ram, 0xda6758, 1), (ram, 0xda6758, 1)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1), (ram, 0xda6758, 1) | inferred |
| 189 | 0x792e94 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 190 | 0x792e9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 191 | 0x792e9c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x792e9c | (ram, 0xda6740, 4) = copy((ram, 0xda6740, 4)) | (ram, 0xda6740, 4) | (ram, 0xda6740, 4) | inferred |
| 193 | 0x792e9c | (ram, 0xda6744, 4) = copy((ram, 0xda6744, 4)) | (ram, 0xda6744, 4) | (ram, 0xda6744, 4) | inferred |
| 194 | 0x792e9c | (ram, 0xda6748, 4) = copy((ram, 0xda6748, 4)) | (ram, 0xda6748, 4) | (ram, 0xda6748, 4) | inferred |
| 195 | 0x792e9c | (ram, 0xda674c, 4) = copy((ram, 0xda674c, 4)) | (ram, 0xda674c, 4) | (ram, 0xda674c, 4) | inferred |
| 196 | 0x792e9c | (ram, 0xda6750, 4) = copy((ram, 0xda6750, 4)) | (ram, 0xda6750, 4) | (ram, 0xda6750, 4) | inferred |
| 197 | 0x792e9c | (ram, 0xda6754, 4) = copy((ram, 0xda6754, 4)) | (ram, 0xda6754, 4) | (ram, 0xda6754, 4) | inferred |
| 198 | 0x792e9c | (ram, 0xda6758, 1) = copy((ram, 0xda6758, 1)) | (ram, 0xda6758, 1) | (ram, 0xda6758, 1) | inferred |
| 199 | 0x792e9c | (ram, 0x98cfc8, 4) = copy((ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x792d38\n0x792d58"]
    BB1["Block 1\n0x792d5c\n0x792d68"]
    BB2["Block 2\n0x792d6c\n0x792d74"]
    BB3["Block 3\n0x792d78\n0x792db0"]
    BB4["Block 4\n0x792db4\n0x792db8"]
    BB5["Block 5\n0x792dbc\n0x792dc8"]
    BB6["Block 6\n0x792dd0\n0x792e1c"]
    BB7["Block 7\n0x792e20\n0x792e30"]
    BB8["Block 8\n0x792e34\n0x792e90"]
    BB9["Block 9\n0x792e94\n0x792e9c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792d38 | 0x792d58 | 0 | 2 |
| 1 | 0x792d5c | 0x792d68 | 1 | 2 |
| 2 | 0x792d6c | 0x792d74 | 1 | 1 |
| 3 | 0x792d78 | 0x792db0 | 3 | 2 |
| 4 | 0x792db4 | 0x792db8 | 1 | 2 |
| 5 | 0x792dbc | 0x792dc8 | 1 | 1 |
| 6 | 0x792dd0 | 0x792e1c | 2 | 2 |
| 7 | 0x792e20 | 0x792e30 | 1 | 1 |
| 8 | 0x792e34 | 0x792e90 | 2 | 1 |
| 9 | 0x792e94 | 0x792e9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x792d38\n0x792d5b"]
    BB1["Block 1\n0x792d5c\n0x792d6b"]
    BB2["Block 2\n0x792d6c\n0x792d77"]
    BB3["Block 3\n0x792d78\n0x792db3"]
    BB4["Block 4\n0x792db4\n0x792dbb"]
    BB5["Block 5\n0x792dbc\n0x792dcb"]
    BB6["Block 6\n0x792dcc\n0x792dcf"]
    BB7["Block 7\n0x792dd0\n0x792e1f"]
    BB8["Block 8\n0x792e20\n0x792e33"]
    BB9["Block 9\n0x792e34\n0x792e93"]
    BB10["Block 10\n0x792e94\n0x792e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x792d38 | 0x792d5b | 9 |
| 1 | 0x792d5c | 0x792d6b | 4 |
| 2 | 0x792d6c | 0x792d77 | 3 |
| 3 | 0x792d78 | 0x792db3 | 15 |
| 4 | 0x792db4 | 0x792dbb | 2 |
| 5 | 0x792dbc | 0x792dcb | 4 |
| 6 | 0x792dcc | 0x792dcf | 1 |
| 7 | 0x792dd0 | 0x792e1f | 20 |
| 8 | 0x792e20 | 0x792e33 | 5 |
| 9 | 0x792e34 | 0x792e93 | 24 |
| 10 | 0x792e94 | 0x792e9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WaterLevelStatus | tWaterLevel |
| parameter | WaterLevelLocation | CVector * |
| parameter | this | cBuoyancy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    SimpleSumBuoyancyData["SimpleSumBuoyancyData"]
    SimpleCalcBuoyancy_caller["SimpleCalcBuoyancy"]
    SimpleCalcBuoyancy_caller --> SimpleSumBuoyancyData
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> SimpleSumBuoyancyData
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    SimpleSumBuoyancyData -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    SimpleSumBuoyancyData -->|"call"| __cxa_guard_release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SimpleCalcBuoyancy` | `cBuoyancy` | `0x792734` |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x792d64` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x792d74` | No | Yes | __cxa_guard_release |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885228` | — | — | INDIRECTION | No | Yes |
| `0x904f48` | — | — | DATA | No | Yes |
| `0x792824` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7930cc` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | WRITE | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

