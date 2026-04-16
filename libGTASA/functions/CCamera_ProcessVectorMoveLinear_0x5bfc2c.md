# Function: `ProcessVectorMoveLinear`

> **Qualified Name:** `CCamera::ProcessVectorMoveLinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfc2c` |
| **Signature** | `void ProcessVectorMoveLinear(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x5bfc2c` .. `0x5bfd33` |

## Function Metadata

**Comment:**

Camera.cpp:16880
DWARF DIE: 9847ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVectorMoveLinear(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bfc2c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessVectorMoveLinear(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16880
   DWARF DIE: 9847ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVectorMoveLinear(CCamera * this) */

void __thiscall CCamera::ProcessVectorMoveLinear(CCamera *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float curTime@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar1 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  if (fVar1 <= this->m_vectorMoveEndTime) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float t@[???] */
                    /* Begin: inline void ProcessVectorMoveLinear(CCamera * this, float t) */
    fVar8 = (this->m_vectorMoveFrom).super_RwV3d.x;
    fVar1 = (fVar1 - this->m_vectorMoveStartTime) /
            (this->m_vectorMoveEndTime - this->m_vectorMoveStartTime);
    this->m_bVectorMoveScript = true;
    if (this->m_bVectorMoveSmoothEnds == false) {
      fVar2 = (this->m_vectorMoveFrom).super_RwV3d.y;
      fVar4 = fVar1 * ((this->m_vectorMoveTo).super_RwV3d.x - fVar8);
      fVar3 = (this->m_vectorMoveTo).super_RwV3d.y - fVar2;
      fVar5 = fVar1;
    }
    else {
      fVar1 = sinf(((270.0 - fVar1 * 180.0) * 3.1415927) / 180.0);
      fVar2 = (this->m_vectorMoveFrom).super_RwV3d.y;
      fVar3 = fVar1 * 0.5 + 0.5;
      fVar4 = fVar3 * ((this->m_vectorMoveTo).super_RwV3d.x - fVar8);
      fVar1 = (this->m_vectorMoveTo).super_RwV3d.y - fVar2;
      fVar5 = fVar3;
    }
    fVar6 = (this->m_vectorMoveFrom).super_RwV3d.z;
    fVar7 = (this->m_vectorMoveTo).super_RwV3d.z;
    (this->m_VectorMoveScript).super_RwV3d.y = fVar2 + fVar3 * fVar1;
    (this->m_VectorMoveScript).super_RwV3d.x = fVar8 + fVar4;
    (this->m_VectorMoveScript).super_RwV3d.z = fVar6 + (fVar7 - fVar6) * fVar5;
  }
  else if (this->m_bPersistCamPos != false) {
    this->m_bVectorMoveScript = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfc48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bfc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bfc50` | **CALLOTHER** | `(unique, 0x100001f8, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5bfc50` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| 4 | `0x5bfc54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x5bfc58` | **CBRANCH** | `` | `(ram, 0x5bfc70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5bfc5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5bfc5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd22, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bfc60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5bfc60` | **CBRANCH** | `` | `(ram, 0x5bfd24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5bfc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x5bfc68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bfc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bfc6c` | **BRANCH** | `` | `(ram, 0x5bfd24, 1)` | Unconditional jump to target address |
| 14 | `0x5bfc70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5bfc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bfc74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5bfc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bfc78` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 19 | `0x5bfc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bfc78` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bfc78` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bfc80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 23 | `0x5bfc84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x5bfc88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 25 | `0x5bfc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x5bfc8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5bfc8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bfc90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x5bfc90` | **CBRANCH** | `` | `(ram, 0x5bfce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5bfcac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 31 | `0x5bfcac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 32 | `0x5bfcb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 33 | `0x5bfcb4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 34 | `0x5bfcb8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 35 | `0x5bfcb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5bfcbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 37 | `0x5bfcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bfcbc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bfcbc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bfcc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5bfcc0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5bfcc0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5bfcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bfcc4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5bfcc4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bfcc4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bfcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bfccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x5bfccc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 50 | `0x5bfcd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 51 | `0x5bfcd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x5bfcd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x5bfce0` | **BRANCH** | `` | `(ram, 0x5bfd00, 1)` | Unconditional jump to target address |
| 54 | `0x5bfce0` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 55 | `0x5bfce4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 56 | `0x5bfce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bfce4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bfce4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5bfce8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5bfce8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5bfce8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bfce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5bfcec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5bfcec` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bfcec` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bfcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5bfcf0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 68 | `0x5bfcf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x5bfcf8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 70 | `0x5bfcfc` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x5bfd00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5bfd00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5bfd00` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5bfd00` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5bfd00` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5bfd00` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5bfd00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5bfd00` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bfd00` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5bfd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5bfd04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5bfd04` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bfd04` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5bfd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5bfd08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 86 | `0x5bfd08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x5bfd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x5bfd0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5bfd0c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0xd14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5bfd0c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bfd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bfd10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 93 | `0x5bfd14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 94 | `0x5bfd18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 95 | `0x5bfd18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x5bfd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x5060, 4)` | Store value to memory address |
| 97 | `0x5bfd1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5bfd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd14, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bfd1c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5bfd1c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5bfd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x5bfd20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5bfd20` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0xd14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5bfd20` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5bfd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5bfd24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5bfd30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x5bfd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x100001f0, 4) | ? | — | 468 | 556 | 88 |
| fVar5 | (unique, 0x100001f4, 4) | ? | — | 468 | 557 | 89 |
| fVar5 | (register, 0x5080, 4) | ? | — | 215 | 468 | 253 |
| fVar4 | (register, 0x5060, 4) | ? | — | 205 | 369 | 164 |
| fVar4 | (register, 0x5060, 4) | ? | — | 175 | 369 | 194 |
| fVar4 | (register, 0x5060, 4) | ? | — | 244 | 369 | 125 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 196 | 210 | 14 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 190 | 216 | 26 |
| fVar8 | (register, 0x5100, 4) | ? | — | 84 | 239 | 155 |
| this | (register, 0x4000, 8) | ? | — | 498 | 526 | 28 |
| fVar1 | (register, 0x5000, 4) | ? | — | 201 | 323 | 122 |
| fVar1 | (register, 0x5000, 4) | ? | — | 180 | 323 | 143 |
| fVar1 | (register, 0x5000, 4) | ? | — | 100 | 557 | 457 |
| fVar1 | (register, 0x5000, 4) | ? | — | 144 | 168 | 24 |
| fVar1 | (register, 0x5020, 4) | ? | — | 90 | 558 | 468 |
| fVar3 | (register, 0x5040, 4) | ? | — | 201 | 353 | 152 |
| fVar3 | (register, 0x5040, 4) | ? | — | 169 | 556 | 387 |
| fVar3 | (register, 0x5040, 4) | ? | — | 249 | 353 | 104 |
| fVar2 | (register, 0x5020, 4) | ? | — | 202 | 337 | 135 |
| fVar2 | (register, 0x5020, 4) | ? | — | 152 | 337 | 185 |
| fVar2 | (register, 0x5020, 4) | ? | — | 228 | 337 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | 0x5bfd00 | FLOAT_MULT@0x5bfd18 |
| fVar4 | (register, 0x5060, 4) | 0x5bfd00 | FLOAT_ADD@0x5bfd10 |
| fVar1 | (register, 0x5000, 4) | 0x5bfd00 | FLOAT_MULT@0x5bfd08 |
| fVar3 | (register, 0x5040, 4) | 0x5bfd00 | FLOAT_MULT@0x5bfd08 |
| fVar2 | (register, 0x5020, 4) | 0x5bfd00 | FLOAT_ADD@0x5bfd08 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 69

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bfc2c | — |
| block_1 | BlockNode | B1 | 0x5bfc70 | — |
| block_2 | BlockNode | B2 | 0x5bfce4 | — |
| block_3 | BlockNode | B3 | 0x5bfc94 | — |
| block_4 | BlockNode | B4 | 0x5bfd00 | — |
| block_5 | BlockNode | B5 | 0x5bfc5c | — |
| block_6 | BlockNode | B6 | 0x5bfc64 | — |
| block_7 | BlockNode | B7 | 0x5bfd24 | — |
| stmt_0 | StmtNode | load | 0x5bfc48 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bfc48 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5bfc50 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f8, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bfc50 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x100001f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bfc54 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5bfc58 | 5 |
| expr_11 | ExprNode | None (ram, 0x5bfc70, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5bfc5c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bfc5c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd22, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bfc60 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5bfc60 | 9 |
| expr_19 | ExprNode | None (ram, 0x5bfd24, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5bfc68 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bfc68 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bfc68 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5bfc6c | 13 |
| expr_27 | ExprNode | None (ram, 0x5bfd24, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5bfc70 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bfc70 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5bfc74 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bfc74 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5bfc78 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bfc78 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bfc78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bfc78 | 21 |
| expr_43 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bfc80 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bfc84 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bfc88 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5bfc8c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bfc8c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bfc8c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bfc90 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5bfc90 | 29 |
| expr_59 | ExprNode | None (ram, 0x5bfce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bfcac | 30 |
| expr_61 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bfcac | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x43870000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bfcb0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bfcb4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_68 | StmtNode | call | 0x5bfcb8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bfcb8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5bfcbc | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bfcbc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bfcbc | 38 |
| expr_77 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bfcbc | 39 |
| expr_79 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5bfcc0 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bfcc0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bfcc0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bfcc0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5bfcc4 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bfcc4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bfcc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bfcc4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bfccc | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bfccc | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bfcd0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bfcd4 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bfcd8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5bfce0 | 53 |
| expr_107 | ExprNode | None (ram, 0x5bfd00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bfce0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f0, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5bfce4 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bfce4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bfce4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000098, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bfce4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5bfce8 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bfce8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bfce8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bfce8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5bfcec | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bfcec | 64 |
| expr_129 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bfcec | 65 |
| expr_131 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bfcec | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bfcf0 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bfcf4 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bfcf8 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bfcfc | 70 |
| expr_141 | ExprNode | (unique, 0x100001f4, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x5bfd00 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bfd00 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bfd00 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bfd00 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bfd00 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bfd00 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (unique, 0x100001f0, 4), (unique, 0x100001f4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bfd00 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bfd00 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bfd00 | 79 |
| expr_159 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bfd00 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5bfd04 | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bfd04 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bfd04 | 83 |
| expr_167 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bfd04 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bfd08 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bfd08 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5bfd0c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bfd0c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bfd0c | 89 |
| expr_179 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0xd14, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bfd0c | 90 |
| expr_181 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bfd0c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bfd10 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bfd14 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bfd18 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bfd18 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x5bfd1c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bfd1c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bfd1c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bfd1c | 99 |
| expr_199 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bfd1c | 100 |
| expr_201 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x5bfd20 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bfd20 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bfd20 | 103 |
| expr_207 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0xd14, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bfd20 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bfd20 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bfd24 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | return | 0x5bfd30 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bfd30 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bfc48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bfc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf4, 8) | inferred |
| 2 | 0x5bfc50 | (unique, 0x100001f8, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100001f8, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x5bfc50 | (register, 0x5020, 4) = cast((unique, 0x100001f8, 4)) | (register, 0x5020, 4) | (unique, 0x100001f8, 4) | inferred |
| 4 | 0x5bfc54 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x5bfc58 | if ((register, 0x100, 1)) goto (ram, 0x5bfc70, 1) |  | (ram, 0x5bfc70, 1), (register, 0x100, 1) | inferred |
| 6 | 0x5bfc5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5bfc5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd22, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd22, 8) | inferred |
| 8 | 0x5bfc60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5bfc60 | if ((unique, 0x31500, 1)) goto (ram, 0x5bfd24, 1) |  | (ram, 0x5bfd24, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5bfc68 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x5bfc68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 12 | 0x5bfc68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 13 | 0x5bfc6c | branch((ram, 0x5bfd24, 1)) |  | (ram, 0x5bfd24, 1) | inferred |
| 14 | 0x5bfc70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5bfc70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf0, 8) | inferred |
| 16 | 0x5bfc74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5bfc74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 18 | 0x5bfc78 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 19 | 0x5bfc78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 20 | 0x5bfc78 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5bfc78 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5bfc80 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x5bfc84 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x5bfc88 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5bfc8c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 26 | 0x5bfc8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 27 | 0x5bfc8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 28 | 0x5bfc90 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5bfc90 | if ((unique, 0x31500, 1)) goto (ram, 0x5bfce4, 1) |  | (ram, 0x5bfce4, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5bfcac | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 31 | 0x5bfcac | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 32 | 0x5bfcb0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 33 | 0x5bfcb4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 34 | 0x5bfcb8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x5bfcb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 36 | 0x5bfcbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 37 | 0x5bfcbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 38 | 0x5bfcbc | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5bfcbc | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5bfcc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5bfcc0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 42 | 0x5bfcc0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5bfcc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5bfcc4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5bfcc4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 46 | 0x5bfcc4 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5bfcc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5bfccc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x5bfccc | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 50 | 0x5bfcd0 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 51 | 0x5bfcd4 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5bfcd8 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x5bfce0 | branch((ram, 0x5bfd00, 1)) |  | (ram, 0x5bfd00, 1) | inferred |
| 54 | 0x5bfce0 | (unique, 0x100001f0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001f0, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x5bfce4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 56 | 0x5bfce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 57 | 0x5bfce4 | (unique, 0x10000098, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5bfce4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5bfce8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5bfce8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 61 | 0x5bfce8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5bfce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 63 | 0x5bfcec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5bfcec | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 65 | 0x5bfcec | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5bfcec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5bfcf0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 68 | 0x5bfcf4 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x5bfcf8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x5bfcfc | (unique, 0x100001f4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001f4, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x5bfd00 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5bfd00 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x5bfd00 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x5bfd00 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x5bfd00 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x5bfd00 | (register, 0x5080, 4) = phi((unique, 0x100001f0, 4), (unique, 0x100001f4, 4)) | (register, 0x5080, 4) | (unique, 0x100001f0, 4), (unique, 0x100001f4, 4) | inferred |
| 77 | 0x5bfd00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x5bfd00 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 79 | 0x5bfd00 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5bfd00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5bfd04 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5bfd04 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 83 | 0x5bfd04 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5bfd04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5bfd08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5bfd08 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x5bfd0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x5bfd0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 89 | 0x5bfd0c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xd14, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0xd14, 8) | inferred |
| 90 | 0x5bfd0c | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5bfd0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x4, 8) | inferred |
| 92 | 0x5bfd10 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x5bfd14 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 94 | 0x5bfd18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 95 | 0x5bfd18 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x5bfd1c | *((unique, 0x10000198, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x5060, 4) | exact |
| 97 | 0x5bfd1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 98 | 0x5bfd1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd14, 8) | inferred |
| 99 | 0x5bfd1c | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5bfd1c | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5bfd20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x5bfd20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 103 | 0x5bfd20 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0xd14, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0xd14, 8) | inferred |
| 104 | 0x5bfd20 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5bfd20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5bfd24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 107 | 0x5bfd30 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x5bfd30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfc2c\n0x5bfc58"]
    BB1["Block 1\n0x5bfc70\n0x5bfc90"]
    BB2["Block 2\n0x5bfce4\n0x5bfcfc"]
    BB3["Block 3\n0x5bfc94\n0x5bfce0"]
    BB4["Block 4\n0x5bfd00\n0x5bfd20"]
    BB5["Block 5\n0x5bfc5c\n0x5bfc60"]
    BB6["Block 6\n0x5bfc64\n0x5bfc6c"]
    BB7["Block 7\n0x5bfd24\n0x5bfd30"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfc2c | 0x5bfc58 | 0 | 2 |
| 1 | 0x5bfc70 | 0x5bfc90 | 1 | 2 |
| 2 | 0x5bfce4 | 0x5bfcfc | 1 | 1 |
| 3 | 0x5bfc94 | 0x5bfce0 | 1 | 1 |
| 4 | 0x5bfd00 | 0x5bfd20 | 2 | 1 |
| 5 | 0x5bfc5c | 0x5bfc60 | 1 | 2 |
| 6 | 0x5bfc64 | 0x5bfc6c | 1 | 1 |
| 7 | 0x5bfd24 | 0x5bfd30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfc2c\n0x5bfc5b"]
    BB1["Block 1\n0x5bfc5c\n0x5bfc63"]
    BB2["Block 2\n0x5bfc64\n0x5bfc6f"]
    BB3["Block 3\n0x5bfc70\n0x5bfc93"]
    BB4["Block 4\n0x5bfc94\n0x5bfce3"]
    BB5["Block 5\n0x5bfce4\n0x5bfcff"]
    BB6["Block 6\n0x5bfd00\n0x5bfd23"]
    BB7["Block 7\n0x5bfd24\n0x5bfd33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bfc2c | 0x5bfc5b | 12 |
| 1 | 0x5bfc5c | 0x5bfc63 | 2 |
| 2 | 0x5bfc64 | 0x5bfc6f | 3 |
| 3 | 0x5bfc70 | 0x5bfc93 | 9 |
| 4 | 0x5bfc94 | 0x5bfce3 | 20 |
| 5 | 0x5bfce4 | 0x5bfcff | 7 |
| 6 | 0x5bfd00 | 0x5bfd23 | 9 |
| 7 | 0x5bfd24 | 0x5bfd33 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessVectorMoveLinear["ProcessVectorMoveLinear"]
    None_callee[""]
    ProcessVectorMoveLinear -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessVectorMoveLinear -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bfc50` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bfcb8` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ed8` | — | — | INDIRECTION | No | Yes |
| `0x8cdc00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::ProcessVectorMoveLinear | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
