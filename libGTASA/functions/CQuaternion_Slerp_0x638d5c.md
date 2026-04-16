# Function: `Slerp`

> **Qualified Name:** `CQuaternion::Slerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638d5c` |
| **Signature** | `void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fInterpValue)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x638d5c` .. `0x638ec3` |

## Function Metadata

**Comment:**

Quaternion.cpp:285
DWARF DIE: b7a19b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fInterpValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638d5c
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fInterpValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* Quaternion.cpp:285
   DWARF DIE: b7a19b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion *
   quatEnd, float fInterpValue) */

void __thiscall
CQuaternion::Slerp(CQuaternion *this,CQuaternion *quatStart,CQuaternion *quatEnd,float fInterpValue)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* Unresolved local var: float fTheta@[???]
                       Unresolved local var: float fOOSinTheta@[???] */
                    /* Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta)
                       Unresolved local var: float fCosT@[???]
                       Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
  uVar8 = quatStart->x;
  uVar9 = quatStart->y;
  uVar1 = quatStart->z;
  uVar5 = quatStart->w;
  uVar10 = quatEnd->x;
  uVar11 = quatEnd->y;
  uVar6 = quatEnd->z;
  uVar7 = quatEnd->w;
  fVar2 = (float)NEON_fminnm((float)uVar8 * (float)uVar10 + (float)uVar9 * (float)uVar11 +
                             (float)uVar1 * (float)uVar6 + (float)uVar5 * (float)uVar7,0x3f800000);
                    /* Begin: inline float ACos(float f) */
  fVar2 = acosf(fVar2);
  if (fVar2 == 0.0) {
                    /* Begin: inline void Copy(CQuaternion * this, CQuaternion * quat) */
    this->x = (float)uVar10;
    this->y = quatEnd->y;
    this->z = quatEnd->z;
    this->w = quatEnd->w;
  }
  else {
                    /* Begin: inline float Sin(float f) */
    fVar3 = sinf(fVar2);
                    /* Begin: inline void Slerp(CQuaternion * this, CQuaternion * quatStart,
                       CQuaternion * quatEnd, float fTheta, float fOOSinTheta, float fInterpValue)
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fBeta@[???] */
    if (fVar2 <= 1.5707964) {
                    /* Begin: inline float Sin(float f) */
      fVar4 = sinf(fVar2 - fVar2 * fInterpValue);
      fVar2 = sinf(fVar2 * fInterpValue);
    }
    else {
      fVar2 = 3.1415927 - fVar2;
                    /* Begin: inline float Sin(float f) */
      fVar4 = sinf(fVar2 - fVar2 * fInterpValue);
      fVar2 = sinf(fVar2 * fInterpValue);
      fVar2 = -fVar2;
    }
    fVar2 = (1.0 / fVar3) * fVar2;
    fVar4 = (1.0 / fVar3) * fVar4;
    this->x = fVar2 * (float)uVar10 + fVar4 * (float)uVar8;
    this->y = fVar2 * quatEnd->y + quatStart->y * fVar4;
    this->z = fVar2 * quatEnd->z + quatStart->z * fVar4;
    this->w = fVar2 * quatEnd->w + quatStart->w * fVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638d84` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x638d84` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x638d84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 3 | `0x638d84` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 4 | `0x638d84` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x638d84` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 7 | `0x638d84` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 8 | `0x638d88` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x638d88` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x638d88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 11 | `0x638d88` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 12 | `0x638d88` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x638d88` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x638d88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 15 | `0x638d88` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 16 | `0x638d98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000016d, 4)` | Floating-point multiplication |
| 17 | `0x638d98` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000175, 4)` | Floating-point multiplication |
| 18 | `0x638d98` | **CAST** | `(unique, 0x10000169, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 19 | `0x638d98` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 20 | `0x638d98` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 21 | `0x638d98` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 22 | `0x638d9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000017d, 4)` | Floating-point multiplication |
| 23 | `0x638d9c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4)` | Floating-point multiplication |
| 24 | `0x638d9c` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 25 | `0x638d9c` | **CAST** | `(unique, 0x1000017d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 26 | `0x638d9c` | **CAST** | `(unique, 0x10000181, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 27 | `0x638d9c` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 28 | `0x638da0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 29 | `0x638da8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 30 | `0x638dac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 31 | `0x638db0` | **CALLOTHER** | `(unique, 0x10000189, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x638db0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| 33 | `0x638db4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 34 | `0x638dbc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 35 | `0x638dc0` | **CBRANCH** | `` | `(ram, 0x638dfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 36 | `0x638dc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 37 | `0x638dcc` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 38 | `0x638ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x1000018d, 4)` | Store value to memory address |
| 39 | `0x638ddc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x638ddc` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 41 | `0x638de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x638de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x638de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x638de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x638de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x638de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x638dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x638dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x638df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x638df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x638df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x638df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x638df8` | **BRANCH** | `` | `(ram, 0x638ea8, 1)` | Unconditional jump to target address |
| 54 | `0x638e14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than-or-equal |
| 55 | `0x638e14` | **CBRANCH** | `` | `(ram, 0x638e40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x638e20` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 57 | `0x638e24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x638e24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 59 | `0x638e28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 60 | `0x638e30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x638e34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 62 | `0x638e38` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 63 | `0x638e3c` | **BRANCH** | `` | `(ram, 0x638e54, 1)` | Unconditional jump to target address |
| 64 | `0x638e40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x638e40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x638e44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 67 | `0x638e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x638e50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 69 | `0x638e54` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x638e54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x638e58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x638e5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 73 | `0x638e60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| 74 | `0x638e60` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 75 | `0x638e64` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (unique, 0x10000195, 4)` | Floating-point multiplication |
| 76 | `0x638e64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 77 | `0x638e64` | **CAST** | `(unique, 0x10000195, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 78 | `0x638e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5040, 4)` | Store value to memory address |
| 79 | `0x638e68` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x638e6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x638e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x638e70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x638e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x638e74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 85 | `0x638e78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x638e78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x638e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 88 | `0x638e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x638e80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x638e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x638e84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x638e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x638e88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 94 | `0x638e8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x638e8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x638e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 97 | `0x638e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x638e94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x638e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x638e98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x638e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x638e9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 103 | `0x638ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x638ea0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x638ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x638ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x638ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1373 | 1389 | 16 |
| uVar7 | (register, 0x5024, 4) | ? | — | 1409 | 1417 | 8 |
| uVar8 | (register, 0x5040, 4) | ? | — | 1393 | 1421 | 28 |
| uVar9 | (register, 0x5044, 4) | ? | — | 1394 | 1412 | 18 |
| uVar10 | (register, 0x5060, 4) | ? | — | 1403 | 1420 | 17 |
| uVar11 | (register, 0x5064, 4) | ? | — | 1404 | 1413 | 9 |
| uVar1 | (register, 0x5000, 4) | ? | — | 1398 | 1414 | 16 |
| fVar2 | (register, 0x5000, 4) | ? | — | 97 | 1418 | 1321 |
| fVar2 | (register, 0x5000, 4) | ? | — | 97 | 1145 | 1048 |
| fVar2 | (register, 0x5000, 4) | ? | — | 268 | 345 | 77 |
| fVar2 | (register, 0x5000, 4) | ? | — | 268 | 1193 | 925 |
| fVar2 | (register, 0x5000, 4) | ? | — | 254 | 1193 | 939 |
| fVar2 | (register, 0x5000, 4) | ? | — | 367 | 1193 | 826 |
| fVar2 | (register, 0x5000, 4) | ? | — | 253 | 254 | 1 |
| fVar2 | (register, 0x5120, 4) | ? | — | 235 | 247 | 12 |
| fVar3 | (register, 0x5000, 4) | ? | — | 119 | 120 | 1 |
| quatStart | (register, 0x4008, 8) | ? | — | 1382 | 1396 | 14 |
| fVar4 | (register, 0x5000, 4) | ? | — | 243 | 1185 | 942 |
| fVar4 | (register, 0x5000, 4) | ? | — | 357 | 1185 | 828 |
| fVar4 | (register, 0x5020, 4) | ? | — | 273 | 350 | 77 |
| fVar4 | (register, 0x5140, 4) | ? | — | 273 | 1185 | 912 |
| fInterpValue | (register, 0x5000, 4) | ? | — | 240 | 361 | 121 |
| uVar5 | (register, 0x5004, 4) | ? | — | 1399 | 1416 | 17 |
| quatEnd | (register, 0x4010, 8) | ? | — | 1374 | 1406 | 32 |
| uVar6 | (register, 0x5020, 4) | ? | — | 1408 | 1415 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| quatStart | CQuaternion * | 1 |
| fInterpValue | float | 1 |
| quatEnd | CQuaternion * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x638e54 | FLOAT_MULT@0x638e58 |
| fVar4 | (register, 0x5140, 4) | 0x638e54 | FLOAT_MULT@0x638e5c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 88

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638d5c | — |
| block_1 | BlockNode | B1 | 0x638dd8 | — |
| block_2 | BlockNode | B2 | 0x638dc4 | — |
| block_3 | BlockNode | B3 | 0x638e40 | — |
| block_4 | BlockNode | B4 | 0x638e18 | — |
| block_5 | BlockNode | B5 | 0x638e54 | — |
| block_6 | BlockNode | B6 | 0x638ea8 | — |
| stmt_0 | StmtNode | assignment | 0x638d84 | 0 |
| expr_1 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x638d84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x638d84 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_6 | StmtNode | load | 0x638d84 | 3 |
| expr_7 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x638d84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x638d84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x638d84 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_14 | StmtNode | load | 0x638d84 | 7 |
| expr_15 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638d88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000149, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x638d88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000151, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x638d88 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_22 | StmtNode | load | 0x638d88 | 11 |
| expr_23 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x638d88 | 12 |
| expr_25 | ExprNode | (unique, 0x10000159, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x638d88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000161, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x638d88 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_30 | StmtNode | load | 0x638d88 | 15 |
| expr_31 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x638d98 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (unique, 0x10000169, 4), (unique, 0x1000016d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x638d98 | 17 |
| expr_35 | ExprNode | (register, 0x5044, 4) (unique, 0x10000171, 4), (unique, 0x10000175, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x638d98 | 18 |
| expr_37 | ExprNode | (unique, 0x10000169, 4) (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x638d98 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016d, 4) (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x638d98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000171, 4) (register, 0x5044, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x638d98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000175, 4) (register, 0x5064, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x638d9c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x10000179, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x638d9c | 23 |
| expr_47 | ExprNode | (register, 0x5004, 4) (unique, 0x10000181, 4), (unique, 0x10000185, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x638d9c | 24 |
| expr_49 | ExprNode | (unique, 0x10000179, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638d9c | 25 |
| expr_51 | ExprNode | (unique, 0x1000017d, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x638d9c | 26 |
| expr_53 | ExprNode | (unique, 0x10000181, 4) (register, 0x5004, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x638d9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000185, 4) (register, 0x5024, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x638da0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x638da8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x638dac | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_62 | StmtNode | call | 0x638db0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000189, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_64 | StmtNode | assignment | 0x638db0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x10000189, 4) | — | — |
| stmt_66 | StmtNode | call | 0x638db4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x638dbc | 34 |
| expr_69 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x638dc0 | 35 |
| expr_71 | ExprNode | None (ram, 0x638dfc, 1), (register, 0x101, 1) | — | — |
| stmt_72 | StmtNode | call | 0x638dc8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x638dcc | 37 |
| expr_75 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x638ddc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x1000018d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x638ddc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x638ddc | 40 |
| expr_81 | ExprNode | (unique, 0x1000018d, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | load | 0x638de0 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x638de0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x638de4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x638de4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x638de8 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x638de8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x638dec | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x638dec | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x638df0 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x638df0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | store | 0x638df4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x638df4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x638df8 | 53 |
| expr_107 | ExprNode | None (ram, 0x638ea8, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x638e14 | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x638e14 | 55 |
| expr_111 | ExprNode | None (ram, 0x638e40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x638e20 | 56 |
| expr_113 | ExprNode | (register, 0x5120, 4) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x638e24 | 57 |
| expr_115 | ExprNode | (unique, 0x190f00, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x638e24 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x190f00, 4) | — | — |
| stmt_118 | StmtNode | call | 0x638e28 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x638e30 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | call | 0x638e34 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x638e38 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x638e3c | 63 |
| expr_127 | ExprNode | None (ram, 0x638e54, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x638e40 | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x638e40 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | call | 0x638e44 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x638e4c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | call | 0x638e50 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x638e54 | 69 |
| expr_139 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x638e54 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x638e58 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x638e5c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5140, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x638e60 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x10000191, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x638e60 | 74 |
| expr_149 | ExprNode | (unique, 0x10000191, 4) (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x638e64 | 75 |
| expr_151 | ExprNode | (unique, 0x17d600, 4) (register, 0x5020, 4), (unique, 0x10000195, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x638e64 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x17d600, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x638e64 | 77 |
| expr_155 | ExprNode | (unique, 0x10000195, 4) (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | store | 0x638e68 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x638e68 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x638e6c | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x638e6c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x638e70 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x638e70 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x638e74 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x638e78 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x638e78 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | store | 0x638e7c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x638e7c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x638e80 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x638e80 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x638e84 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x638e84 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x638e88 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x638e8c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x638e8c | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x638e90 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x638e90 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x638e94 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x638e94 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | load | 0x638e98 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x638e98 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x638e9c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x638ea0 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x638ea0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | store | 0x638ea4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x638ea4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | return | 0x638ec0 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638d84 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x638d84 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 2 | 0x638d84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 3 | 0x638d84 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 4 | 0x638d84 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 5 | 0x638d84 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 6 | 0x638d84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 7 | 0x638d84 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 8 | 0x638d88 | (unique, 0x10000149, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x638d88 | (unique, 0x10000151, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000151, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 10 | 0x638d88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 11 | 0x638d88 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 12 | 0x638d88 | (unique, 0x10000159, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000159, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 13 | 0x638d88 | (unique, 0x10000161, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000161, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 14 | 0x638d88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 15 | 0x638d88 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 16 | 0x638d98 | (register, 0x5040, 4) = float_mult((unique, 0x10000169, 4), (unique, 0x1000016d, 4)) | (register, 0x5040, 4) | (unique, 0x10000169, 4), (unique, 0x1000016d, 4) | inferred |
| 17 | 0x638d98 | (register, 0x5044, 4) = float_mult((unique, 0x10000171, 4), (unique, 0x10000175, 4)) | (register, 0x5044, 4) | (unique, 0x10000171, 4), (unique, 0x10000175, 4) | inferred |
| 18 | 0x638d98 | (unique, 0x10000169, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000169, 4) | (register, 0x5040, 4) | inferred |
| 19 | 0x638d98 | (unique, 0x1000016d, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000016d, 4) | (register, 0x5060, 4) | inferred |
| 20 | 0x638d98 | (unique, 0x10000171, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000171, 4) | (register, 0x5044, 4) | inferred |
| 21 | 0x638d98 | (unique, 0x10000175, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000175, 4) | (register, 0x5064, 4) | inferred |
| 22 | 0x638d9c | (register, 0x5000, 4) = float_mult((unique, 0x10000179, 4), (unique, 0x1000017d, 4)) | (register, 0x5000, 4) | (unique, 0x10000179, 4), (unique, 0x1000017d, 4) | inferred |
| 23 | 0x638d9c | (register, 0x5004, 4) = float_mult((unique, 0x10000181, 4), (unique, 0x10000185, 4)) | (register, 0x5004, 4) | (unique, 0x10000181, 4), (unique, 0x10000185, 4) | inferred |
| 24 | 0x638d9c | (unique, 0x10000179, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000179, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x638d9c | (unique, 0x1000017d, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000017d, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x638d9c | (unique, 0x10000181, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000181, 4) | (register, 0x5004, 4) | inferred |
| 27 | 0x638d9c | (unique, 0x10000185, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000185, 4) | (register, 0x5024, 4) | inferred |
| 28 | 0x638da0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 29 | 0x638da8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x638dac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 31 | 0x638db0 | (unique, 0x10000189, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000189, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 32 | 0x638db0 | (register, 0x5000, 4) = cast((unique, 0x10000189, 4)) | (register, 0x5000, 4) | (unique, 0x10000189, 4) | inferred |
| 33 | 0x638db4 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x638dbc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x638dc0 | if ((register, 0x101, 1)) goto (ram, 0x638dfc, 1) |  | (ram, 0x638dfc, 1), (register, 0x101, 1) | inferred |
| 36 | 0x638dc8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 37 | 0x638dcc | (register, 0x5160, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x638ddc | *((unique, 0x100000a1, 8)) = (unique, 0x1000018d, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x1000018d, 4) | exact |
| 39 | 0x638ddc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x638ddc | (unique, 0x1000018d, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000018d, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x638de0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x638de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 43 | 0x638de4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x638de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x638de8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x638de8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 47 | 0x638dec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x638dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x638df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x638df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 51 | 0x638df4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x638df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 53 | 0x638df8 | branch((ram, 0x638ea8, 1)) |  | (ram, 0x638ea8, 1) | inferred |
| 54 | 0x638e14 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 55 | 0x638e14 | if ((unique, 0x2b00, 1)) goto (ram, 0x638e40, 1) |  | (ram, 0x638e40, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x638e20 | (register, 0x5120, 4) = float_sub((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x638e24 | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x638e24 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 59 | 0x638e28 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 60 | 0x638e30 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x638e34 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 62 | 0x638e38 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x638e3c | branch((ram, 0x638e54, 1)) |  | (ram, 0x638e54, 1) | inferred |
| 64 | 0x638e40 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x638e40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x638e44 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 67 | 0x638e4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x638e50 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 69 | 0x638e54 | (register, 0x5140, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x638e54 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x638e58 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x638e5c | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 73 | 0x638e60 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000191, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x10000191, 4) | inferred |
| 74 | 0x638e60 | (unique, 0x10000191, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000191, 4) | (register, 0x5060, 4) | inferred |
| 75 | 0x638e64 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000195, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (unique, 0x10000195, 4) | inferred |
| 76 | 0x638e64 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x17d600, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x17d600, 4) | inferred |
| 77 | 0x638e64 | (unique, 0x10000195, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000195, 4) | (register, 0x5040, 4) | inferred |
| 78 | 0x638e68 | *((unique, 0x100000d9, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5040, 4) | exact |
| 79 | 0x638e68 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x638e6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x638e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 82 | 0x638e70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x638e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 84 | 0x638e74 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x638e78 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x638e78 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x638e7c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 88 | 0x638e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 89 | 0x638e80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x638e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 91 | 0x638e84 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x638e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 93 | 0x638e88 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x638e8c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x638e8c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x638e90 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 97 | 0x638e90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x638e94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x638e94 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 100 | 0x638e98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x638e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 102 | 0x638e9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x638ea0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x638ea0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x638ea4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x638ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 107 | 0x638ec0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x638d5c\n0x638dc0"]
    BB1["Block 1\n0x638dd8\n0x638e00"]
    BB2["Block 2\n0x638dc4\n0x638e14"]
    BB3["Block 3\n0x638e40\n0x638e50"]
    BB4["Block 4\n0x638e18\n0x638e3c"]
    BB5["Block 5\n0x638e54\n0x638ea4"]
    BB6["Block 6\n0x638ea8\n0x638ec0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638d5c | 0x638dc0 | 0 | 2 |
| 1 | 0x638dd8 | 0x638e00 | 1 | 1 |
| 2 | 0x638dc4 | 0x638e14 | 1 | 2 |
| 3 | 0x638e40 | 0x638e50 | 1 | 1 |
| 4 | 0x638e18 | 0x638e3c | 1 | 1 |
| 5 | 0x638e54 | 0x638ea4 | 2 | 1 |
| 6 | 0x638ea8 | 0x638ec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x638d5c\n0x638dc3"]
    BB1["Block 1\n0x638dc4\n0x638dd7"]
    BB2["Block 2\n0x638dd8\n0x638dfb"]
    BB3["Block 3\n0x638dfc\n0x638e07"]
    BB4["Block 4\n0x638e08\n0x638e17"]
    BB5["Block 5\n0x638e18\n0x638e3f"]
    BB6["Block 6\n0x638e40\n0x638e53"]
    BB7["Block 7\n0x638e54\n0x638ea7"]
    BB8["Block 8\n0x638ea8\n0x638ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638d5c | 0x638dc3 | 26 |
| 1 | 0x638dc4 | 0x638dd7 | 5 |
| 2 | 0x638dd8 | 0x638dfb | 9 |
| 3 | 0x638dfc | 0x638e07 | 3 |
| 4 | 0x638e08 | 0x638e17 | 4 |
| 5 | 0x638e18 | 0x638e3f | 10 |
| 6 | 0x638e40 | 0x638e53 | 5 |
| 7 | 0x638e54 | 0x638ea7 | 21 |
| 8 | 0x638ea8 | 0x638ec3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | quatStart | CQuaternion * |
| parameter | fInterpValue | float |
| parameter | quatEnd | CQuaternion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Slerp["Slerp"]
    None_callee[""]
    Slerp -->|"call"| None_callee
    acosf_callee["acosf"]
    Slerp -->|"call"| acosf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x638db0` | No | No |  |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x638db4` | No | Yes | acosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638dc8` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638e28` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638e34` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638e44` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638e50` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ab08` | — | — | INDIRECTION | No | Yes |
| `0x8d9660` | — | — | DATA | No | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

