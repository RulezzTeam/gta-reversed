# Function: `ApplySpringCollisionAlt`

> **Qualified Name:** `CPhysical::ApplySpringCollisionAlt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8e7c` |
| **Signature** | `bool ApplySpringCollisionAlt(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, CVector * vecColNormal, float * fImpulseMagnitude)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5e8e7c` .. `0x5e8f4b` |

## Function Metadata

**Comment:**

Physical.cpp:3644
DWARF DIE: a3071d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplySpringCollisionAlt(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, CVector * vecColNormal, float * fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e8e7c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySpringCollisionAlt(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, CVector * vecColNormal, float * fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:3644
   DWARF DIE: a3071d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplySpringCollisionAlt(CPhysical * this, float fSpringStrength,
   CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias,
   CVector * vecColNormal, float * fImpulseMagnitude) */

bool __thiscall
CPhysical::ApplySpringCollisionAlt
          (CPhysical *this,float fSpringStrength,CVector *vecDirection,CVector *vecOffset,
          float fCompressionRatio,float fSuspensionBias,CVector *vecColNormal,
          float *fImpulseMagnitude)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CVector vecForce;
  
                    /* Unresolved local var: float fCompression@[???]
                       Unresolved local var: float timeStep@[???]
                       Unresolved local var: CVector vecForce@[???] */
  if (0.0 < 1.0 - fCompressionRatio) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar2 = (vecColNormal->super_RwV3d).x;
    fVar1 = (vecColNormal->super_RwV3d).y;
    fVar3 = (vecColNormal->super_RwV3d).z;
    if (0.0 < (vecDirection->super_RwV3d).y * fVar1 + fVar2 * (vecDirection->super_RwV3d).x +
              fVar3 * (vecDirection->super_RwV3d).z) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      (vecColNormal->super_RwV3d).x = -fVar2;
      (vecColNormal->super_RwV3d).y = -fVar1;
      (vecColNormal->super_RwV3d).z = -fVar3;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar1 = this->m_fMass * 0.008;
    fVar2 = (float)NEON_fminnm(CTimer::ms_fTimeStep,0x40400000);
    fVar1 = fVar2 * (1.0 - fCompressionRatio) * (fVar1 + fVar1) * fSpringStrength * fSuspensionBias;
    *fImpulseMagnitude = fVar1;
    if (((uint)this->m_nPhysicalFlags & 1) != 0) {
      fVar1 = fVar1 * 0.75;
      *fImpulseMagnitude = fVar1;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce.super_RwV3d.x = fVar1 * (vecColNormal->super_RwV3d).x;
    vecForce.super_RwV3d.y = fVar1 * (vecColNormal->super_RwV3d).y;
    vecForce.super_RwV3d.z = fVar1 * (vecColNormal->super_RwV3d).z;
    ApplyForce(this,vecForce,(CVector)vecOffset->super_RwV3d,true);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8e80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x5e8e88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2 | `0x5e8e88` | **CBRANCH** | `` | `(ram, 0x5e8f44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5e8e8c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 4 | `0x5e8e8c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x5e8e8c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e8e8c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e8e8c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e8e8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e8e90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 10 | `0x5e8e90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x5e8e90` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e8e90` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e8e90` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e8e90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000077, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e8e94` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5e8e94` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e8e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e8e98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5e8e98` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e8e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e8e9c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 22 | `0x5e8ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 23 | `0x5e8ea0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x5e8ea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 25 | `0x5e8ea4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x5e8eac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 27 | `0x5e8eac` | **CBRANCH** | `` | `(ram, 0x5e8ec4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5e8eb0` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 29 | `0x5e8eb4` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 30 | `0x5e8eb8` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 31 | `0x5e8ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x5080, 4)` | Store value to memory address |
| 32 | `0x5e8ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 33 | `0x5e8ebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e8ebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e8ebc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e8ebc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e8ebc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e8ebc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e8ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 40 | `0x5e8ec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5e8ec0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e8ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e8ec4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5e8ed0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5e8ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e8ee0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 47 | `0x5e8ee4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 48 | `0x5e8ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 49 | `0x5e8eec` | **CALLOTHER** | `(unique, 0x10000173, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x5e8eec` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| 51 | `0x5e8ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x5e8ef4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x5e8ef8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 54 | `0x5e8efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4)` | Store value to memory address |
| 55 | `0x5e8efc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5e8f00` | **LOAD** | `(unique, 0x1000016f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x5e8f00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e8f04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x5e8f04` | **CBRANCH** | `` | `(ram, 0x5e8f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5e8f04` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x10000177, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x5e8f04` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| 62 | `0x5e8f0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 63 | `0x5e8f10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4)` | Store value to memory address |
| 64 | `0x5e8f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5e8f14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5e8f14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5e8f1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 68 | `0x5e8f1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x5e8f1c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e8f1c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e8f1c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e8f1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e8f20` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x5e8f20` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e8f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e8f28` | **LOAD** | `(unique, 0x10000046, 12)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 77 | `0x5e8f28` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e8f2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x5e8f30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x5e8f34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 81 | `0x5e8f3c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 82 | `0x5e8f3c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 83 | `0x5e8f3c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 84 | `0x5e8f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5e8f3c` | **CAST** | `(unique, 0x1000017b, 12)` | `(unique, 0x10000046, 12)` | Type cast without changing bit representation |
| 86 | `0x5e8f44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5e8f48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x5e8f48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x5e8f48` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecColNormal | (register, 0x4018, 8) | ? | — | 498 | 515 | 17 |
| fSuspensionBias | (register, 0x5040, 4) | ? | — | 161 | 161 | 0 |
| fImpulseMagnitude | (register, 0x4020, 8) | ? | — | 167 | 187 | 20 |
| this | (register, 0x4000, 8) | ? | — | 248 | 511 | 263 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 248 | 261 | 13 |
| fVar1 | (register, 0x5040, 4) | ? | — | 231 | 368 | 137 |
| fVar1 | (register, 0x5040, 4) | ? | — | 161 | 368 | 207 |
| fVar1 | (register, 0x5040, 4) | ? | — | 181 | 368 | 187 |
| fVar1 | (register, 0x5060, 4) | ? | — | 45 | 92 | 47 |
| fVar1 | (register, 0x5060, 4) | ? | — | 135 | 140 | 5 |
| vecDirection | (register, 0x4008, 8) | ? | — | 495 | 501 | 6 |
| fSpringStrength | (register, 0x5000, 4) | ? | — | 145 | 145 | 0 |
| fVar2 | (register, 0x5080, 4) | ? | — | 39 | 87 | 48 |
| fVar2 | (register, 0x5080, 4) | ? | — | 156 | 530 | 374 |
| fCompressionRatio | (register, 0x5020, 4) | ? | — | 5 | 5 | 0 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 57 | 97 | 40 |
| vecOffset | (register, 0x4010, 8) | ? | — | 517 | 517 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecColNormal | CVector * | 1 |
| fSuspensionBias | float | 1 |
| fImpulseMagnitude | float * | 1 |
| this | CPhysical * | 1 |
| vecDirection | CVector * | 1 |
| fSpringStrength | float | 1 |
| fCompressionRatio | float | 1 |
| vecOffset | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5040, 4) | 0x5e8f14 | FLOAT_MULT@0x5e8f2c, FLOAT_MULT@0x5e8f30, FLOAT_MULT@0x5e8f34 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e8e7c | — |
| block_1 | BlockNode | B1 | 0x5e8e8c | — |
| block_2 | BlockNode | B2 | 0x5e8eb0 | — |
| block_3 | BlockNode | B3 | 0x5e8ec4 | — |
| block_4 | BlockNode | B4 | 0x5e8f08 | — |
| block_5 | BlockNode | B5 | 0x5e8f14 | — |
| block_6 | BlockNode | B6 | 0x5e8f44 | — |
| stmt_0 | StmtNode | assignment | 0x5e8e80 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e8e88 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5e8e88 | 2 |
| expr_5 | ExprNode | None (ram, 0x5e8f44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5e8e8c | 3 |
| expr_7 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5e8e8c | 4 |
| expr_9 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e8e8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e8e8c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e8e8c | 7 |
| expr_15 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e8e8c | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005f, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5e8e90 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5e8e90 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e8e90 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e8e90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000077, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e8e90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e8e90 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000077, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5e8e94 | 15 |
| expr_31 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e8e94 | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e8e94 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e8e98 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e8e98 | 19 |
| expr_39 | ExprNode | (unique, 0x10000097, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e8e98 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e8e9c | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e8ea0 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e8ea0 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e8ea4 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e8ea4 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e8eac | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5e8eac | 27 |
| expr_55 | ExprNode | None (ram, 0x5e8ec4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e8eb0 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e8eb4 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e8eb8 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5e8ebc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5e8ebc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e8ebc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e8ebc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e8ebc | 35 |
| expr_71 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e8ebc | 36 |
| expr_73 | ExprNode | (unique, 0x100000af, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e8ebc | 37 |
| expr_75 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e8ebc | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000af, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5e8ec0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e8ec0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e8ec0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e8ec0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e8ec4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5e8ed0 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e8ed0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e8ee0 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e8ee4 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e8ee8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5e8eec | 49 |
| expr_99 | ExprNode | (unique, 0x10000173, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400... | — | — |
| stmt_100 | StmtNode | assignment | 0x5e8eec | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (unique, 0x10000173, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e8ef0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e8ef4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e8ef8 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5e8efc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e8efc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5e8f00 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016f, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e8f00 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e8f04 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5e8f04 | 59 |
| expr_119 | ExprNode | None (ram, 0x5e8f14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e8f04 | 60 |
| expr_121 | ExprNode | (unique, 0x10000045, 1) (unique, 0x10000177, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e8f04 | 61 |
| expr_123 | ExprNode | (unique, 0x10000177, 4) (unique, 0x1000016f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e8f0c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5e8f10 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e8f10 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e8f14 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e8f14 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | load | 0x5e8f1c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5e8f1c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e8f1c | 69 |
| expr_139 | ExprNode | (unique, 0x100000df, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e8f1c | 70 |
| expr_141 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e8f1c | 71 |
| expr_143 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e8f1c | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5e8f20 | 73 |
| expr_147 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e8f20 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e8f20 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5e8f28 | 76 |
| expr_153 | ExprNode | (unique, 0x10000046, 12) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e8f28 | 77 |
| expr_155 | ExprNode | (unique, 0x10000107, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e8f2c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e8f30 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e8f34 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5e8f3c | 81 |
| expr_163 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique,... | — | — |
| stmt_164 | StmtNode | assignment | 0x5e8f3c | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e8f3c | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e8f3c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e8f3c | 85 |
| expr_171 | ExprNode | (unique, 0x1000017b, 12) (unique, 0x10000046, 12) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e8f44 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_174 | StmtNode | return | 0x5e8f48 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e8f48 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e8f48 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e8e80 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x5e8e88 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x5e8e88 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e8f44, 1) |  | (ram, 0x5e8f44, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x5e8e8c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 4 | 0x5e8e8c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x5e8e8c | (unique, 0x10000057, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e8e8c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e8e8c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5e8e8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005f, 8), (const, 0x4, 8) | inferred |
| 9 | 0x5e8e90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 10 | 0x5e8e90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x5e8e90 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5e8e90 | (unique, 0x10000077, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5e8e90 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e8e90 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000077, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5e8e94 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5e8e94 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e8e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5e8e98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5e8e98 | (unique, 0x10000097, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e8e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5e8e9c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x5e8ea0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x5e8ea0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x5e8ea4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 25 | 0x5e8ea4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x5e8eac | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 27 | 0x5e8eac | if ((unique, 0x2b00, 1)) goto (ram, 0x5e8ec4, 1) |  | (ram, 0x5e8ec4, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x5e8eb0 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 29 | 0x5e8eb4 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 30 | 0x5e8eb8 | (register, 0x50a0, 4) = float_neg((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 31 | 0x5e8ebc | *((unique, 0x1000013f, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x5080, 4) | exact |
| 32 | 0x5e8ebc | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 33 | 0x5e8ebc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 34 | 0x5e8ebc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 35 | 0x5e8ebc | (unique, 0x100000a7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e8ebc | (unique, 0x100000af, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5e8ebc | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e8ebc | (unique, 0x282500, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000af, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5e8ec0 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 40 | 0x5e8ec0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x5e8ec0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e8ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5e8ec4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 44 | 0x5e8ed0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5e8ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 46 | 0x5e8ee0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c03126f, 4) | inferred |
| 47 | 0x5e8ee4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x5e8ee8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x5e8eec | (unique, 0x10000173, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (const, 0x40400000, 4)) | (unique, 0x10000173, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4) | inferred |
| 50 | 0x5e8eec | (register, 0x5080, 4) = cast((unique, 0x10000173, 4)) | (register, 0x5080, 4) | (unique, 0x10000173, 4) | inferred |
| 51 | 0x5e8ef0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5e8ef4 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5e8ef8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x5e8efc | *((register, 0x4020, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4) | exact |
| 55 | 0x5e8efc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 56 | 0x5e8f00 | (unique, 0x1000016f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x5e8f00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 58 | 0x5e8f04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000045, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 4) | inferred |
| 59 | 0x5e8f04 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e8f14, 1) |  | (ram, 0x5e8f14, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x5e8f04 | (unique, 0x10000045, 1) = int_and((unique, 0x10000177, 4), (const, 0x1, 4)) | (unique, 0x10000045, 1) | (unique, 0x10000177, 4), (const, 0x1, 4) | inferred |
| 61 | 0x5e8f04 | (unique, 0x10000177, 4) = cast((unique, 0x1000016f, 4)) | (unique, 0x10000177, 4) | (unique, 0x1000016f, 4) | inferred |
| 62 | 0x5e8f0c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 63 | 0x5e8f10 | *((register, 0x4020, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4) | exact |
| 64 | 0x5e8f10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 65 | 0x5e8f14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x5e8f14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x5e8f1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 68 | 0x5e8f1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x5e8f1c | (unique, 0x100000df, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5e8f1c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5e8f1c | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5e8f1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 73 | 0x5e8f20 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x5e8f20 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e8f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5e8f28 | (unique, 0x10000046, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000046, 12) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 77 | 0x5e8f28 | (unique, 0x10000107, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e8f2c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x5e8f30 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x5e8f34 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 81 | 0x5e8f3c | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x1000017b, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 82 | 0x5e8f3c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 83 | 0x5e8f3c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x5e8f3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 85 | 0x5e8f3c | (unique, 0x1000017b, 12) = cast((unique, 0x10000046, 12)) | (unique, 0x1000017b, 12) | (unique, 0x10000046, 12) | inferred |
| 86 | 0x5e8f44 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 87 | 0x5e8f48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x5e8f48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x5e8f48 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8e7c\n0x5e8e88"]
    BB1["Block 1\n0x5e8e8c\n0x5e8eac"]
    BB2["Block 2\n0x5e8eb0\n0x5e8ec0"]
    BB3["Block 3\n0x5e8ec4\n0x5e8f04"]
    BB4["Block 4\n0x5e8f08\n0x5e8f10"]
    BB5["Block 5\n0x5e8f14\n0x5e8f40"]
    BB6["Block 6\n0x5e8f44\n0x5e8f48"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8e7c | 0x5e8e88 | 0 | 2 |
| 1 | 0x5e8e8c | 0x5e8eac | 1 | 2 |
| 2 | 0x5e8eb0 | 0x5e8ec0 | 1 | 1 |
| 3 | 0x5e8ec4 | 0x5e8f04 | 2 | 2 |
| 4 | 0x5e8f08 | 0x5e8f10 | 1 | 1 |
| 5 | 0x5e8f14 | 0x5e8f40 | 2 | 1 |
| 6 | 0x5e8f44 | 0x5e8f48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8e7c\n0x5e8e8b"]
    BB1["Block 1\n0x5e8e8c\n0x5e8eaf"]
    BB2["Block 2\n0x5e8eb0\n0x5e8ec3"]
    BB3["Block 3\n0x5e8ec4\n0x5e8f07"]
    BB4["Block 4\n0x5e8f08\n0x5e8f13"]
    BB5["Block 5\n0x5e8f14\n0x5e8f43"]
    BB6["Block 6\n0x5e8f44\n0x5e8f4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e8e7c | 0x5e8e8b | 4 |
| 1 | 0x5e8e8c | 0x5e8eaf | 9 |
| 2 | 0x5e8eb0 | 0x5e8ec3 | 5 |
| 3 | 0x5e8ec4 | 0x5e8f07 | 17 |
| 4 | 0x5e8f08 | 0x5e8f13 | 3 |
| 5 | 0x5e8f14 | 0x5e8f43 | 12 |
| 6 | 0x5e8f44 | 0x5e8f4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecColNormal | CVector * |
| parameter | fSuspensionBias | float |
| parameter | fImpulseMagnitude | float * |
| parameter | this | CPhysical * |
| parameter | vecDirection | CVector * |
| parameter | fSpringStrength | float |
| parameter | fCompressionRatio | float |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySpringCollisionAlt["ApplySpringCollisionAlt"]
    ApplySpringCollisionAlt_caller["ApplySpringCollisionAlt"]
    ApplySpringCollisionAlt_caller --> ApplySpringCollisionAlt
    None_callee[""]
    ApplySpringCollisionAlt -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    ApplySpringCollisionAlt -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e8eec` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e8f3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940be8` | — | — | DATA | No | Yes |
| `0x31f67c` | CPhysical::ApplySpringCollisionAlt | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878eb8` | — | — | INDIRECTION | No | Yes |
| `0x8d1d10` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
