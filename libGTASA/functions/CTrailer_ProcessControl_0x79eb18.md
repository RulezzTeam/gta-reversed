# Function: `ProcessControl`

> **Qualified Name:** `CTrailer::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79eb18` |
| **Signature** | `void ProcessControl(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x79eb18` .. `0x79ec17` |

## Function Metadata

**Comment:**

Trailer.cpp:266
DWARF DIE: 118275f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79eb18
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void ProcessControl(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x31ff20 | CAutomobile
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CTrailer * | CTrailer
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:266
   DWARF DIE: 118275f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CTrailer * this) */

void __thiscall CTrailer::ProcessControl(CTrailer *this)

{
  float *pfVar1;
  float *pfVar2;
  CVehicle *pCVar3;
  float fVar4;
  
  CAutomobile::ProcessControl(&this->super_CAutomobile);
  if (((*(byte *)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags >>
        6 & 1) == 0) && (fVar4 = this->m_fSupportExtension, fVar4 != -1000.0)) {
    pCVar3 = (this->super_CAutomobile).super_CVehicle.m_pTowingVehicle;
    pfVar1 = &this->m_fSupportExtension;
    if ((fVar4 <= 0.0) || (pCVar3 == (CVehicle *)0x0)) {
      if ((fVar4 < 1.0) && (pCVar3 == (CVehicle *)0x0)) {
                    /* Begin: inline float GetTimeStep(void) */
        if (fVar4 <= 0.1) {
          fVar4 = fVar4 + CTimer::ms_fTimeStep * 0.0005;
        }
        else {
                    /* Begin: inline float Min(float v1, float v2) */
          fVar4 = (float)NEON_fminnm(fVar4 + CTimer::ms_fTimeStep * 0.002,0x3f800000);
        }
        this->m_fSupportExtension = fVar4;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nNoOfStaticFrames = '\0';
      }
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
      fVar4 = fVar4 + CTimer::ms_fTimeStep * -0.002;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar4 <= 0.0) {
        fVar4 = 0.0;
      }
      *pfVar1 = fVar4;
    }
    pfVar2 = pfVar1;
    if ((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf0
         ) == 0x50) && (pfVar2 = &TRAILER_TOWED_MINRATIO, TRAILER_TOWED_MINRATIO <= fVar4)) {
      pfVar2 = pfVar1;
    }
    fVar4 = *pfVar2;
    this->m_fSupportMinRatio = fVar4;
    this->m_aSupportRatios[0] = fVar4;
    this->m_aSupportRatios[1] = fVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79eb28` | **CALL** | `` | `(ram, 0x31ff20, 8), (unique, 0x10000181, 8)` | Direct function call |
| 1 | `0x79eb28` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x79eb28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x79eb28` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x79eb2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 5 | `0x79eb2c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79eb2c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79eb2c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79eb2c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79eb2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79eb2c` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 11 | `0x79eb30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x79eb30` | **CBRANCH** | `` | `(ram, 0x79ec0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x79eb30` | **INT_RIGHT** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x79eb30` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x10000025, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x79eb38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x79eb38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79eb40` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point inequality comparison |
| 18 | `0x79eb44` | **CBRANCH** | `` | `(ram, 0x79ec0c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x79eb48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x79eb48` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79eb48` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79eb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79eb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79eb54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 25 | `0x79eb54` | **CBRANCH** | `` | `(ram, 0x79eb84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x79eb58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x79eb58` | **CBRANCH** | `` | `(ram, 0x79eb84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x79eb70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb03126f, 4)` | Floating-point multiplication |
| 29 | `0x79eb70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x79eb78` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 31 | `0x79eb78` | **CBRANCH** | `` | `(ram, 0x79eb7c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x79eb78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x79eb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x79eb7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x79eb7c` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x79eb7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x79eb80` | **BRANCH** | `` | `(ram, 0x79ebd8, 1)` | Unconditional jump to target address |
| 38 | `0x79eb88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 39 | `0x79eb8c` | **CBRANCH** | `` | `(ram, 0x79ebd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x79eb90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x79eb90` | **CBRANCH** | `` | `(ram, 0x79ebd8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x79ebac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 43 | `0x79ebac` | **CBRANCH** | `` | `(ram, 0x79ebc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x79ebb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 45 | `0x79ebb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x79ebbc` | **CALLOTHER** | `(unique, 0x10000191, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x79ebbc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| 48 | `0x79ebc0` | **BRANCH** | `` | `(ram, 0x79ebd0, 1)` | Unconditional jump to target address |
| 49 | `0x79ebcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| 50 | `0x79ebcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x79ebd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x79ebd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x79ebd0` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79ebd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79ebd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79ebd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x79ebd4` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x79ebd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x79ebd4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79ebd4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x79ebd4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79ebd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x79ebd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x79ebd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x79ebd8` | **MULTIEQUAL** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x79ebd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x79ebd8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x79ebd8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x79ebd8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79ebd8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79ebd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79ebdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000195, 1), (const, 0xf0, 1)` | Bitwise AND |
| 73 | `0x79ebdc` | **CAST** | `(unique, 0x10000195, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x79ebe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x50, 1)` | Integer equality comparison (==) |
| 75 | `0x79ebe4` | **CBRANCH** | `` | `(ram, 0x79ebfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x79ebe4` | **COPY** | `(unique, 0x10000169, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x79ebec` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98dc6c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79ebf8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0x98dc6c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 79 | `0x79ebf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x79ebf8` | **COPY** | `(unique, 0x10000171, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 81 | `0x79ebf8` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x79ebfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 83 | `0x79ebfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000171, 8), (unique, 0x10000179...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x79ec00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x79ec00` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x79ec00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x79ec00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79ec04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x79ec04` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x79ec04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x79ec04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79ec08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x79ec08` | **INDIRECT** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x79ec08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x79ec08` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x79ec08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x79ec0c` | **MULTIEQUAL** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x79ec0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x79ec14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x79ec14` | **COPY** | `(ram, 0x98dc6c, 4)` | `(ram, 0x98dc6c, 4)` | Direct copy/assignment of a value |
| 101 | `0x79ec14` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 551 | 592 | 41 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 165 | 172 | 7 |
| fVar4 | (register, 0x5000, 4) | ? | — | 159 | 392 | 233 |
| fVar4 | (register, 0x5000, 4) | ? | — | 117 | 393 | 276 |
| fVar4 | (register, 0x5000, 4) | ? | — | 29 | 484 | 455 |
| fVar4 | (register, 0x5000, 4) | ? | — | 248 | 392 | 144 |
| fVar4 | (register, 0x5000, 4) | ? | — | 391 | 594 | 203 |
| fVar4 | (register, 0x5000, 4) | ? | — | 261 | 391 | 130 |
| fVar4 | (register, 0x5000, 4) | ? | — | 97 | 393 | 296 |
| fVar4 | (register, 0x5000, 4) | ? | — | 111 | 393 | 282 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 54 | 203 | 149 |
| pfVar2 | (unique, 0x10000169, 8) | ? | — | 376 | 589 | 213 |
| pfVar2 | (unique, 0x10000171, 8) | ? | — | 376 | 590 | 214 |
| pfVar2 | (unique, 0x10000179, 8) | ? | — | 376 | 591 | 215 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 165 | 376 | 211 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 117 | 591 | 474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x79ebd8 | FLOAT_LESSEQUAL@0x79ebf8 |
| fVar4 | (register, 0x5000, 4) | 0x79eb7c | STORE@0x79eb7c, MULTIEQUAL@0x79ebd8 |
| fVar4 | (register, 0x5000, 4) | 0x79ebd0 | STORE@0x79ebd0, MULTIEQUAL@0x79ebd8 |
| pfVar2 | (register, 0x4040, 8) | 0x79ebfc | LOAD@0x79ebfc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 57

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79eb18 | — |
| block_1 | BlockNode | B1 | 0x79eb34 | — |
| block_2 | BlockNode | B2 | 0x79eb48 | — |
| block_3 | BlockNode | B3 | 0x79eb58 | — |
| block_4 | BlockNode | B4 | 0x79eb84 | — |
| block_5 | BlockNode | B5 | 0x79eb90 | — |
| block_6 | BlockNode | B6 | 0x79eb94 | — |
| block_7 | BlockNode | B7 | 0x79ebc4 | — |
| block_8 | BlockNode | B8 | 0x79ebb0 | — |
| block_9 | BlockNode | B9 | 0x79ebd0 | — |
| block_10 | BlockNode | B10 | 0x79eb5c | — |
| block_11 | BlockNode | B11 | 0x79eb78 | — |
| block_12 | BlockNode | B12 | 0x79eb7c | — |
| block_13 | BlockNode | B13 | 0x79ebd8 | — |
| block_14 | BlockNode | B14 | 0x79ebe8 | — |
| block_15 | BlockNode | B15 | 0x79ebf8 | — |
| block_16 | BlockNode | B16 | 0x79ebfc | — |
| block_17 | BlockNode | B17 | 0x79ec0c | — |
| stmt_0 | StmtNode | call | 0x79eb28 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ff20, 8), (unique, 0x10000181, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79eb28 | 1 |
| expr_3 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79eb28 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79eb28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x79eb2c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79eb2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79eb2c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79eb2c | 7 |
| expr_15 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79eb2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79eb2c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79eb2c | 10 |
| expr_21 | ExprNode | (unique, 0x10000189, 8) (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79eb30 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x79eb30 | 12 |
| expr_25 | ExprNode | None (ram, 0x79ec0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x79eb30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79eb30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000025, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x79eb38 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79eb38 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79eb40 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x79eb44 | 18 |
| expr_37 | ExprNode | None (ram, 0x79ec0c, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | load | 0x79eb48 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79eb48 | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79eb48 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79eb48 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x638, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79eb50 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79eb54 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x79eb54 | 25 |
| expr_51 | ExprNode | None (ram, 0x79eb84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x79eb58 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x79eb58 | 27 |
| expr_55 | ExprNode | None (ram, 0x79eb84, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x79eb70 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbb03126f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79eb70 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79eb78 | 30 |
| expr_61 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x79eb78 | 31 |
| expr_63 | ExprNode | None (ram, 0x79eb7c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x79eb78 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x79eb7c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79eb7c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79eb7c | 35 |
| expr_71 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0x75, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79eb7c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x79eb80 | 37 |
| expr_75 | ExprNode | None (ram, 0x79ebd8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x79eb88 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x79eb8c | 39 |
| expr_79 | ExprNode | None (ram, 0x79ebd8, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x79eb90 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x79eb90 | 41 |
| expr_83 | ExprNode | None (ram, 0x79ebd8, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x79ebac | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x79ebac | 43 |
| expr_87 | ExprNode | None (ram, 0x79ebc4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x79ebb8 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79ebb8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | call | 0x79ebbc | 46 |
| expr_93 | ExprNode | (unique, 0x10000191, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_94 | StmtNode | assignment | 0x79ebbc | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x10000191, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x79ebc0 | 48 |
| expr_97 | ExprNode | None (ram, 0x79ebd0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x79ebcc | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3a03126f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79ebcc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x79ebd0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79ebd0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79ebd0 | 53 |
| expr_107 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0xf8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79ebd0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79ebd0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_112 | StmtNode | store | 0x79ebd4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x79ebd4 | 57 |
| expr_115 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0xfc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79ebd4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79ebd4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79ebd4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79ebd4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x79ebd4 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (const, 0xe8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x79ebd8 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79ebd8 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x79ebd8 | 65 |
| expr_131 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4)... | — | — |
| stmt_132 | StmtNode | assignment | 0x79ebd8 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_134 | StmtNode | assignment | 0x79ebd8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x79ebd8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79ebd8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79ebd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79ebd8 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79ebdc | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000195, 1), (const, 0xf0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x79ebdc | 73 |
| expr_147 | ExprNode | (unique, 0x10000195, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x79ebe0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x50, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x79ebe4 | 75 |
| expr_151 | ExprNode | None (ram, 0x79ebfc, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x79ebe4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000169, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79ebec | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98dc6c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79ebf8 | 78 |
| expr_157 | ExprNode | (unique, 0x4100, 1) (ram, 0x98dc6c, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x79ebf8 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x79ebf8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000171, 8) (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79ebf8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000179, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x79ebfc | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79ebfc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x10000169, 8), (unique, 0x10000171, 8), (uniq... | — | — |
| stmt_168 | StmtNode | store | 0x79ec00 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79ec00 | 85 |
| expr_171 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0xa8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x79ec00 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79ec00 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_176 | StmtNode | store | 0x79ec04 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79ec04 | 89 |
| expr_179 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79ec04 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x79ec04 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_184 | StmtNode | store | 0x79ec08 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x79ec08 | 93 |
| expr_187 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79ec08 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79ec08 | 95 |
| expr_191 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79ec08 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x79ec0c | 97 |
| expr_195 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79ec0c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_198 | StmtNode | return | 0x79ec14 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79ec14 | 100 |
| expr_201 | ExprNode | (ram, 0x98dc6c, 4) (ram, 0x98dc6c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79ec14 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79eb28 | (ram, 0x31ff20, 8)((unique, 0x10000181, 8)) |  | (ram, 0x31ff20, 8), (unique, 0x10000181, 8) | inferred |
| 1 | 0x79eb28 | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0x12, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0x12, 4) | inferred |
| 2 | 0x79eb28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12, 4) | inferred |
| 3 | 0x79eb28 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x79eb2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 5 | 0x79eb2c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79eb2c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79eb2c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79eb2c | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79eb2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x28, 8) | inferred |
| 10 | 0x79eb2c | (unique, 0x10000189, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000189, 8) | (unique, 0xbc00, 8) | inferred |
| 11 | 0x79eb30 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000026, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 1), (const, 0x0, 1) | inferred |
| 12 | 0x79eb30 | if ((unique, 0x30c00, 1)) goto (ram, 0x79ec0c, 1) |  | (ram, 0x79ec0c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x79eb30 | (unique, 0x10000025, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 14 | 0x79eb30 | (unique, 0x10000026, 1) = int_and((unique, 0x10000025, 1), (const, 0x1, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000025, 1), (const, 0x1, 1) | inferred |
| 15 | 0x79eb38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x79eb38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 17 | 0x79eb40 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 18 | 0x79eb44 | if ((register, 0x101, 1)) goto (ram, 0x79ec0c, 1) |  | (ram, 0x79ec0c, 1), (register, 0x101, 1) | inferred |
| 19 | 0x79eb48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x79eb48 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x79eb48 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 22 | 0x79eb48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x638, 8) | inferred |
| 23 | 0x79eb50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 24 | 0x79eb54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x79eb54 | if ((unique, 0x2b00, 1)) goto (ram, 0x79eb84, 1) |  | (ram, 0x79eb84, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x79eb58 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79eb58 | if ((unique, 0x31600, 1)) goto (ram, 0x79eb84, 1) |  | (ram, 0x79eb84, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x79eb70 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbb03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbb03126f, 4) | inferred |
| 29 | 0x79eb70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x79eb78 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x79eb78 | if ((unique, 0x177b00, 1)) goto (ram, 0x79eb7c, 1) |  | (ram, 0x79eb7c, 1), (unique, 0x177b00, 1) | inferred |
| 32 | 0x79eb78 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x79eb7c | *((unique, 0x23700, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4) | exact |
| 34 | 0x79eb7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x79eb7c | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0x75, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0x75, 4) | inferred |
| 36 | 0x79eb7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 37 | 0x79eb80 | branch((ram, 0x79ebd8, 1)) |  | (ram, 0x79ebd8, 1) | inferred |
| 38 | 0x79eb88 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 39 | 0x79eb8c | if ((register, 0x100, 1)) goto (ram, 0x79ebd8, 1) |  | (ram, 0x79ebd8, 1), (register, 0x100, 1) | inferred |
| 40 | 0x79eb90 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x79eb90 | if ((unique, 0x31400, 1)) goto (ram, 0x79ebd8, 1) |  | (ram, 0x79ebd8, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x79ebac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 43 | 0x79ebac | if ((unique, 0x2b00, 1)) goto (ram, 0x79ebc4, 1) |  | (ram, 0x79ebc4, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x79ebb8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | inferred |
| 45 | 0x79ebb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x79ebbc | (unique, 0x10000191, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000191, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 47 | 0x79ebbc | (register, 0x5000, 4) = cast((unique, 0x10000191, 4)) | (register, 0x5000, 4) | (unique, 0x10000191, 4) | inferred |
| 48 | 0x79ebc0 | branch((ram, 0x79ebd0, 1)) |  | (ram, 0x79ebd0, 1) | inferred |
| 49 | 0x79ebcc | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3a03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3a03126f, 4) | inferred |
| 50 | 0x79ebcc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x79ebd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 52 | 0x79ebd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x79ebd0 | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0xf8, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0xf8, 4) | inferred |
| 54 | 0x79ebd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 55 | 0x79ebd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 56 | 0x79ebd4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 57 | 0x79ebd4 | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0xfc, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0xfc, 4) | inferred |
| 58 | 0x79ebd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfc, 4) | inferred |
| 59 | 0x79ebd4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x79ebd4 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 61 | 0x79ebd4 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x79ebd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (const, 0xe8, 8) | inferred |
| 63 | 0x79ebd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x79ebd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 65 | 0x79ebd8 | (ram, 0x98dc6c, 4) = phi((ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0... | inferred |
| 66 | 0x79ebd8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 67 | 0x79ebd8 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x79ebd8 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 69 | 0x79ebd8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 70 | 0x79ebd8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 71 | 0x79ebd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x79ebdc | (unique, 0x24300, 1) = int_and((unique, 0x10000195, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x10000195, 1), (const, 0xf0, 1) | inferred |
| 73 | 0x79ebdc | (unique, 0x10000195, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000195, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x79ebe0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x50, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x50, 1) | inferred |
| 75 | 0x79ebe4 | if ((register, 0x108, 1)) goto (ram, 0x79ebfc, 1) |  | (ram, 0x79ebfc, 1), (register, 0x108, 1) | inferred |
| 76 | 0x79ebe4 | (unique, 0x10000169, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000169, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x79ebec | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc6c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98dc6c, 8) | inferred |
| 78 | 0x79ebf8 | (unique, 0x4100, 1) = float_lessequal((ram, 0x98dc6c, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (ram, 0x98dc6c, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x79ebf8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 80 | 0x79ebf8 | (unique, 0x10000171, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000171, 8) | (register, 0x4048, 8) | inferred |
| 81 | 0x79ebf8 | (unique, 0x10000179, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000179, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x79ebfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 83 | 0x79ebfc | (register, 0x4040, 8) = phi((unique, 0x10000169, 8), (unique, 0x10000171, 8), (unique, 0x10000179, 8)) | (register, 0x4040, 8) | (unique, 0x10000169, 8), (unique, 0x10000171, 8), (unique, 0x100001... | inferred |
| 84 | 0x79ec00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x79ec00 | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0xa8, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0xa8, 4) | inferred |
| 86 | 0x79ec00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 87 | 0x79ec00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 88 | 0x79ec04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x79ec04 | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0xaa, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0xaa, 4) | inferred |
| 90 | 0x79ec04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 91 | 0x79ec04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 92 | 0x79ec08 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x79ec08 | (ram, 0x98dc6c, 4) = indirect((ram, 0x98dc6c, 4), (const, 0xac, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (const, 0xac, 4) | inferred |
| 94 | 0x79ec08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 95 | 0x79ec08 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 96 | 0x79ec08 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 97 | 0x79ec0c | (ram, 0x98dc6c, 4) = phi((ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4), (ram, 0x98dc6c, 4) | inferred |
| 98 | 0x79ec0c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 99 | 0x79ec14 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x79ec14 | (ram, 0x98dc6c, 4) = copy((ram, 0x98dc6c, 4)) | (ram, 0x98dc6c, 4) | (ram, 0x98dc6c, 4) | inferred |
| 101 | 0x79ec14 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x79eb18\n0x79eb30"]
    BB1["Block 1\n0x79eb34\n0x79eb44"]
    BB2["Block 2\n0x79eb48\n0x79eb54"]
    BB3["Block 3\n0x79eb58\n0x79eb58"]
    BB4["Block 4\n0x79eb84\n0x79eb8c"]
    BB5["Block 5\n0x79eb90\n0x79eb90"]
    BB6["Block 6\n0x79eb94\n0x79ebac"]
    BB7["Block 7\n0x79ebc4\n0x79ebcc"]
    BB8["Block 8\n0x79ebb0\n0x79ebc0"]
    BB9["Block 9\n0x79ebd0\n0x79ebd4"]
    BB10["Block 10\n0x79eb5c\n0x79eb78"]
    BB11["Block 11\n0x79eb78\n0x79eb78"]
    BB12["Block 12\n0x79eb7c\n0x79eb80"]
    BB13["Block 13\n0x79ebd8\n0x79ebe4"]
    BB14["Block 14\n0x79ebe8\n0x79ebf8"]
    BB15["Block 15\n0x79ebf8\n0x79ebf8"]
    BB16["Block 16\n0x79ebfc\n0x79ec08"]
    BB17["Block 17\n0x79ec0c\n0x79ec14"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79eb18 | 0x79eb30 | 0 | 2 |
| 1 | 0x79eb34 | 0x79eb44 | 1 | 2 |
| 2 | 0x79eb48 | 0x79eb54 | 1 | 2 |
| 3 | 0x79eb58 | 0x79eb58 | 1 | 2 |
| 4 | 0x79eb84 | 0x79eb8c | 2 | 2 |
| 5 | 0x79eb90 | 0x79eb90 | 1 | 2 |
| 6 | 0x79eb94 | 0x79ebac | 1 | 2 |
| 7 | 0x79ebc4 | 0x79ebcc | 1 | 1 |
| 8 | 0x79ebb0 | 0x79ebc0 | 1 | 1 |
| 9 | 0x79ebd0 | 0x79ebd4 | 2 | 1 |
| 10 | 0x79eb5c | 0x79eb78 | 1 | 2 |
| 11 | 0x79eb78 | 0x79eb78 | 1 | 1 |
| 12 | 0x79eb7c | 0x79eb80 | 2 | 1 |
| 13 | 0x79ebd8 | 0x79ebe4 | 4 | 2 |
| 14 | 0x79ebe8 | 0x79ebf8 | 1 | 2 |
| 15 | 0x79ebf8 | 0x79ebf8 | 1 | 1 |
| 16 | 0x79ebfc | 0x79ec08 | 3 | 1 |
| 17 | 0x79ec0c | 0x79ec14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x79eb18\n0x79eb33"]
    BB1["Block 1\n0x79eb34\n0x79eb47"]
    BB2["Block 2\n0x79eb48\n0x79eb57"]
    BB3["Block 3\n0x79eb58\n0x79eb5b"]
    BB4["Block 4\n0x79eb5c\n0x79eb83"]
    BB5["Block 5\n0x79eb84\n0x79eb8f"]
    BB6["Block 6\n0x79eb90\n0x79eb93"]
    BB7["Block 7\n0x79eb94\n0x79ebaf"]
    BB8["Block 8\n0x79ebb0\n0x79ebc3"]
    BB9["Block 9\n0x79ebc4\n0x79ebcf"]
    BB10["Block 10\n0x79ebd0\n0x79ebd7"]
    BB11["Block 11\n0x79ebd8\n0x79ebe7"]
    BB12["Block 12\n0x79ebe8\n0x79ebfb"]
    BB13["Block 13\n0x79ebfc\n0x79ec0b"]
    BB14["Block 14\n0x79ec0c\n0x79ec17"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79eb18 | 0x79eb33 | 7 |
| 1 | 0x79eb34 | 0x79eb47 | 5 |
| 2 | 0x79eb48 | 0x79eb57 | 4 |
| 3 | 0x79eb58 | 0x79eb5b | 1 |
| 4 | 0x79eb5c | 0x79eb83 | 10 |
| 5 | 0x79eb84 | 0x79eb8f | 3 |
| 6 | 0x79eb90 | 0x79eb93 | 1 |
| 7 | 0x79eb94 | 0x79ebaf | 7 |
| 8 | 0x79ebb0 | 0x79ebc3 | 5 |
| 9 | 0x79ebc4 | 0x79ebcf | 3 |
| 10 | 0x79ebd0 | 0x79ebd7 | 2 |
| 11 | 0x79ebd8 | 0x79ebe7 | 4 |
| 12 | 0x79ebe8 | 0x79ebfb | 5 |
| 13 | 0x79ebfc | 0x79ec0b | 4 |
| 14 | 0x79ec0c | 0x79ec17 | 3 |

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
| 6 | 8 |
| 6 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff20, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x31ff20` | `0x79eb28` | No | Yes | ProcessControl |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79ebbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885510` | — | — | INDIRECTION | No | Yes |
| `0x905c78` | — | — | DATA | No | Yes |
| `0x93ce60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::ProcessControl | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
