# Function: `SpecialEntityCalcCollisionSteps`

> **Qualified Name:** `CPed::SpecialEntityCalcCollisionSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d97c` |
| **Signature** | `uint8 SpecialEntityCalcCollisionSteps(CPed * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x69d97c` .. `0x69da8b` |

## Function Metadata

**Comment:**

Ped.cpp:8122
DWARF DIE: d58674
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CPed * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69d97c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: uint8 SpecialEntityCalcCollisionSteps(CPed * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool * | bool
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8122
   DWARF DIE: d58674
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CPed * this, bool *
   bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed) */

uint8 __thiscall
CPed::SpecialEntityCalcCollisionSteps
          (CPed *this,bool *bDoPreCheckAtFullSpeed,bool *bDoPreCheckAtHalfSpeed)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: uint8 nNumChecks@[???] */
  if ((this->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
    return '\x01';
  }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  fVar1 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  if (this->m_pPlayerData == (CPlayerPedData *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    if (CTimer::ms_fTimeStep *
        CTimer::ms_fTimeStep * (fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) < 0.09) {
      return '\x01';
    }
  }
  else {
    fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fStepDist@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar1 = CTimer::ms_fTimeStep * SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  if (this->m_pPlayerData == (CPlayerPedData *)0x0) {
    fVar2 = (this->super_CPhysical).m_fElasticity;
    (this->super_CPhysical).m_fElasticity = fVar2 + fVar2;
    return (uint8)(int)((fVar1 * 1.5) / 0.3);
  }
  if (this->m_pGroundPhysical == (CPhysical *)0x0) {
                    /* Begin: inline float Ceil(float f) */
    fVar2 = (float)(int)(fVar1 / 0.3);
    fVar1 = 2.0;
    if (fVar2 < 2.0) goto LAB_0069da34;
  }
  else {
                    /* Begin: inline float Ceil(float f) */
    fVar2 = (float)(int)((fVar1 + fVar1) / 0.3);
    fVar1 = 4.0;
    if (fVar2 < 4.0) goto LAB_0069da34;
  }
  fVar1 = fVar2;
LAB_0069da34:
  return (uint8)(int)fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69d97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69d97c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69d97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69d980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x69d980` | **CBRANCH** | `` | `(ram, 0x69d990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69d98c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x69d98c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x69d98c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 8 | `0x69d990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x69d990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69d994` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 11 | `0x69d994` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69d994` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69d994` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69d994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69d998` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x69d998` | **CBRANCH** | `` | `(ram, 0x69d9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69d9a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x69d9a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x69d9a0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69d9a0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69d9a0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000049, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69d9a0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000059, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69d9a0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69d9a0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69d9a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69d9a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69d9ac` | **BRANCH** | `` | `(ram, 0x69d9f0, 1)` | Unconditional jump to target address |
| 28 | `0x69d9b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x69d9b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x69d9b4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69d9b4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69d9b4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000069, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69d9b4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000079, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69d9b4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69d9b4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69d9b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x69d9b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69d9c4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x69d9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x69d9cc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x69d9d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x69d9d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x69d9d4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 44 | `0x69d9d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 45 | `0x69d9dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| 46 | `0x69d9e0` | **CBRANCH** | `` | `(ram, 0x69d9f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x69d9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x69d9ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x69d9ec` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 50 | `0x69d9f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x69d9f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x69d9f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x69d9f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x69d9f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x69d9f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x69d9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x69d9fc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 58 | `0x69da00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x69da04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x69da04` | **CBRANCH** | `` | `(ram, 0x69da40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x69da08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x69da08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69da0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x69da0c` | **CBRANCH** | `` | `(ram, 0x69da6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x69da18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 66 | `0x69da1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 67 | `0x69da20` | **TRUNC** | `(unique, 0x10000185, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 68 | `0x69da20` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| 69 | `0x69da24` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x69da28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 71 | `0x69da2c` | **CBRANCH** | `` | `(ram, 0x69da34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x69da2c` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 73 | `0x69da30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x69da30` | **COPY** | `(unique, 0x1000017d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 75 | `0x69da34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x69da34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000017d, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x69da3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x69da3c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x69da3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 80 | `0x69da48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x69da48` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69da48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69da50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 84 | `0x69da54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 85 | `0x69da58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 86 | `0x69da5c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x69da60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x69da60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69da60` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69da60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69da68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x69da68` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x69da68` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 94 | `0x69da74` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 95 | `0x69da78` | **TRUNC** | `(unique, 0x10000181, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x69da78` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| 97 | `0x69da7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 98 | `0x69da80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 99 | `0x69da84` | **CBRANCH** | `` | `(ram, 0x69da30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDoPreCheckAtHalfSpeed | (register, 0x4010, 8) | ? | — | — | — | — |
| fVar1 | (unique, 0x10000179, 4) | ? | — | 454 | 533 | 79 |
| fVar1 | (unique, 0x1000017d, 4) | ? | — | 454 | 534 | 80 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 224 | 213 |
| fVar1 | (register, 0x5000, 4) | ? | — | 54 | 169 | 115 |
| fVar1 | (register, 0x5000, 4) | ? | — | 109 | 454 | 345 |
| fVar1 | (register, 0x5000, 4) | ? | — | 454 | 455 | 1 |
| this | (register, 0x4000, 8) | ? | — | 489 | 506 | 17 |
| bDoPreCheckAtFullSpeed | (register, 0x4008, 8) | ? | — | — | — | — |
| fVar3 | (register, 0x5040, 4) | ? | — | 47 | 417 | 370 |
| fVar3 | (register, 0x5040, 4) | ? | — | 26 | 417 | 391 |
| fVar3 | (register, 0x5040, 4) | ? | — | 199 | 417 | 218 |
| fVar2 | (register, 0x5020, 4) | ? | — | 40 | 404 | 364 |
| fVar2 | (register, 0x5020, 4) | ? | — | 20 | 404 | 384 |
| fVar2 | (register, 0x5020, 4) | ? | — | 193 | 404 | 211 |
| fVar2 | (register, 0x5020, 4) | ? | — | 159 | 179 | 20 |
| fVar2 | (register, 0x5020, 4) | ? | — | 402 | 534 | 132 |
| fVar2 | (register, 0x5020, 4) | ? | — | 402 | 536 | 134 |
| fVar2 | (register, 0x5020, 4) | ? | — | 402 | 535 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDoPreCheckAtHalfSpeed | bool * | 1 |
| this | CPed * | 1 |
| bDoPreCheckAtFullSpeed | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x69da34 | TRUNC@0x69da34 |
| fVar3 | (register, 0x5040, 4) | 0x69d9f0 | FLOAT_MULT@0x69d9f8, FLOAT_MULT@0x69d9f8 |
| fVar2 | (register, 0x5020, 4) | 0x69d9f0 | FLOAT_MULT@0x69d9f0, FLOAT_MULT@0x69d9f0 |
| fVar2 | (register, 0x5020, 4) | 0x69da30 | COPY@0x69da30 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 57

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69d97c | — |
| block_1 | BlockNode | B1 | 0x69d984 | — |
| block_2 | BlockNode | B2 | 0x69d990 | — |
| block_3 | BlockNode | B3 | 0x69d9b0 | — |
| block_4 | BlockNode | B4 | 0x69d9e4 | — |
| block_5 | BlockNode | B5 | 0x69d99c | — |
| block_6 | BlockNode | B6 | 0x69d9f0 | — |
| block_7 | BlockNode | B7 | 0x69da40 | — |
| block_8 | BlockNode | B8 | 0x69da08 | — |
| block_9 | BlockNode | B9 | 0x69da6c | — |
| block_10 | BlockNode | B10 | 0x69da10 | — |
| block_11 | BlockNode | B11 | 0x69da30 | — |
| block_12 | BlockNode | B12 | 0x69da34 | — |
| stmt_0 | StmtNode | load | 0x69d97c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69d97c | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69d97c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x150, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69d980 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x69d980 | 4 |
| expr_9 | ExprNode | None (ram, 0x69d990, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | return | 0x69d98c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69d98c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69d98c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | load | 0x69d990 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69d990 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_20 | StmtNode | load | 0x69d994 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69d994 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69d994 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69d994 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69d994 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69d998 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69d998 | 16 |
| expr_33 | ExprNode | None (ram, 0x69d9b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x69d9a0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x69d9a0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69d9a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69d9a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69d9a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000049, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69d9a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000059, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69d9a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69d9a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69d9a0 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69d9a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x69d9ac | 27 |
| expr_55 | ExprNode | None (ram, 0x69d9f0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x69d9b4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x69d9b4 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69d9b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69d9b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69d9b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000069, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69d9b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000079, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69d9b4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69d9b4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69d9b4 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000139, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69d9b4 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69d9c4 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69d9cc | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69d9cc | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69d9d0 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69d9d0 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x69d9d4 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x69d9d8 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x69d9dc | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x3db851ec, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x69d9e0 | 46 |
| expr_93 | ExprNode | None (ram, 0x69d9f0, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | return | 0x69d9ec | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x69d9ec | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x69d9ec | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69d9f0 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x69d9f0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x69d9f0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69d9f4 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69d9f4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69d9f8 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69d9f8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69d9fc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69da00 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69da04 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x69da04 | 60 |
| expr_121 | ExprNode | None (ram, 0x69da40, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x69da08 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69da08 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6d8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69da0c | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x69da0c | 64 |
| expr_129 | ExprNode | None (ram, 0x69da6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x69da18 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x69da1c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x69da20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000185, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x69da20 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x10000185, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x69da24 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x69da28 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x69da2c | 71 |
| expr_143 | ExprNode | None (ram, 0x69da34, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x69da2c | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x69da30 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x69da30 | 74 |
| expr_149 | ExprNode | (unique, 0x1000017d, 4) (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x69da34 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x69da34 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x10000179, 4), (unique, 0x1000017d, 4), (regi... | — | — |
| stmt_154 | StmtNode | return | 0x69da3c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x69da3c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69da3c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_160 | StmtNode | load | 0x69da48 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69da48 | 81 |
| expr_163 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69da48 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0xc0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69da50 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69da54 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69da58 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69da5c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x69da60 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69da60 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69da60 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69da60 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0xc0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x69da68 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x69da68 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69da68 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x69da74 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x69da78 | 95 |
| expr_191 | ExprNode | (unique, 0x10000181, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x69da78 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (unique, 0x10000181, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x69da7c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x69da80 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x69da84 | 99 |
| expr_199 | ExprNode | None (ram, 0x69da30, 1), (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69d97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69d97c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69d97c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x150, 8) | inferred |
| 3 | 0x69d980 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69d980 | if ((unique, 0x31600, 1)) goto (ram, 0x69d990, 1) |  | (ram, 0x69d990, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x69d98c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x69d98c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x69d98c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 8 | 0x69d990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x69d990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 10 | 0x69d994 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 11 | 0x69d994 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x69d994 | (unique, 0x10000041, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69d994 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 14 | 0x69d994 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x68, 8) | inferred |
| 15 | 0x69d998 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69d998 | if ((unique, 0x31600, 1)) goto (ram, 0x69d9b0, 1) |  | (ram, 0x69d9b0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x69d9a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x69d9a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x69d9a0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69d9a0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x69d9a0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x68, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000049, 8), (const, 0x68, 8) | inferred |
| 22 | 0x69d9a0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x68, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000059, 8), (const, 0x68, 8) | inferred |
| 23 | 0x69d9a0 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69d9a0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x69d9a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 26 | 0x69d9a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 27 | 0x69d9ac | branch((ram, 0x69d9f0, 1)) |  | (ram, 0x69d9f0, 1) | inferred |
| 28 | 0x69d9b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x69d9b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x69d9b4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x69d9b4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x69d9b4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x68, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000069, 8), (const, 0x68, 8) | inferred |
| 33 | 0x69d9b4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x68, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000079, 8), (const, 0x68, 8) | inferred |
| 34 | 0x69d9b4 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x69d9b4 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x69d9b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000139, 8), (const, 0x4, 8) | inferred |
| 37 | 0x69d9b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 38 | 0x69d9c4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x69d9cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x69d9cc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x69d9d0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x69d9d0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x69d9d4 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x69d9d8 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x69d9dc | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x3db851ec, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x3db851ec, 4) | inferred |
| 46 | 0x69d9e0 | if ((register, 0x100, 1)) goto (ram, 0x69d9f0, 1) |  | (ram, 0x69d9f0, 1), (register, 0x100, 1) | inferred |
| 47 | 0x69d9ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x69d9ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x69d9ec | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 50 | 0x69d9f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x69d9f0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x69d9f0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x69d9f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x69d9f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x69d9f8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x69d9f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x69d9fc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x69da00 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x69da04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x69da04 | if ((unique, 0x31600, 1)) goto (ram, 0x69da40, 1) |  | (ram, 0x69da40, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x69da08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x69da08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 63 | 0x69da0c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x69da0c | if ((unique, 0x31600, 1)) goto (ram, 0x69da6c, 1) |  | (ram, 0x69da6c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x69da18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x69da1c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 67 | 0x69da20 | (unique, 0x10000185, 4) = trunc((register, 0x5000, 4)) | (unique, 0x10000185, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x69da20 | (register, 0x5020, 4) = cast((unique, 0x10000185, 4)) | (register, 0x5020, 4) | (unique, 0x10000185, 4) | inferred |
| 69 | 0x69da24 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 70 | 0x69da28 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 71 | 0x69da2c | if ((register, 0x100, 1)) goto (ram, 0x69da34, 1) |  | (ram, 0x69da34, 1), (register, 0x100, 1) | inferred |
| 72 | 0x69da2c | (unique, 0x10000179, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000179, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x69da30 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x69da30 | (unique, 0x1000017d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000017d, 4) | (register, 0x5020, 4) | inferred |
| 75 | 0x69da34 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x69da34 | (register, 0x5000, 4) = phi((unique, 0x10000179, 4), (unique, 0x1000017d, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000179, 4), (unique, 0x1000017d, 4), (register, 0x5000... | inferred |
| 77 | 0x69da3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x69da3c | (register, 0x4000, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 79 | 0x69da3c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 80 | 0x69da48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x69da48 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x69da48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0xc0, 8) | inferred |
| 83 | 0x69da50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 84 | 0x69da54 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 85 | 0x69da58 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x69da5c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x69da60 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 88 | 0x69da60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 89 | 0x69da60 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x69da60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0xc0, 8) | inferred |
| 91 | 0x69da68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x69da68 | (register, 0x4000, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 93 | 0x69da68 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 94 | 0x69da74 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 95 | 0x69da78 | (unique, 0x10000181, 4) = trunc((register, 0x5000, 4)) | (unique, 0x10000181, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x69da78 | (register, 0x5020, 4) = cast((unique, 0x10000181, 4)) | (register, 0x5020, 4) | (unique, 0x10000181, 4) | inferred |
| 97 | 0x69da7c | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 98 | 0x69da80 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 99 | 0x69da84 | if ((register, 0x100, 1)) goto (ram, 0x69da30, 1) |  | (ram, 0x69da30, 1), (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69d97c\n0x69d980"]
    BB1["Block 1\n0x69d984\n0x69d98c"]
    BB2["Block 2\n0x69d990\n0x69d998"]
    BB3["Block 3\n0x69d9b0\n0x69d9e0"]
    BB4["Block 4\n0x69d9e4\n0x69d9ec"]
    BB5["Block 5\n0x69d99c\n0x69d9ac"]
    BB6["Block 6\n0x69d9f0\n0x69da04"]
    BB7["Block 7\n0x69da40\n0x69da68"]
    BB8["Block 8\n0x69da08\n0x69da0c"]
    BB9["Block 9\n0x69da6c\n0x69da84"]
    BB10["Block 10\n0x69da10\n0x69da2c"]
    BB11["Block 11\n0x69da30\n0x69da30"]
    BB12["Block 12\n0x69da34\n0x69da3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d97c | 0x69d980 | 0 | 2 |
| 1 | 0x69d984 | 0x69d98c | 1 | 0 |
| 2 | 0x69d990 | 0x69d998 | 1 | 2 |
| 3 | 0x69d9b0 | 0x69d9e0 | 1 | 2 |
| 4 | 0x69d9e4 | 0x69d9ec | 1 | 0 |
| 5 | 0x69d99c | 0x69d9ac | 1 | 1 |
| 6 | 0x69d9f0 | 0x69da04 | 2 | 2 |
| 7 | 0x69da40 | 0x69da68 | 1 | 0 |
| 8 | 0x69da08 | 0x69da0c | 1 | 2 |
| 9 | 0x69da6c | 0x69da84 | 1 | 2 |
| 10 | 0x69da10 | 0x69da2c | 1 | 2 |
| 11 | 0x69da30 | 0x69da30 | 2 | 1 |
| 12 | 0x69da34 | 0x69da3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x69d97c\n0x69d983"]
    BB1["Block 1\n0x69d984\n0x69d98f"]
    BB2["Block 2\n0x69d990\n0x69d99b"]
    BB3["Block 3\n0x69d99c\n0x69d9af"]
    BB4["Block 4\n0x69d9b0\n0x69d9e3"]
    BB5["Block 5\n0x69d9e4\n0x69d9ef"]
    BB6["Block 6\n0x69d9f0\n0x69da07"]
    BB7["Block 7\n0x69da08\n0x69da0f"]
    BB8["Block 8\n0x69da10\n0x69da2f"]
    BB9["Block 9\n0x69da30\n0x69da33"]
    BB10["Block 10\n0x69da34\n0x69da3f"]
    BB11["Block 11\n0x69da40\n0x69da6b"]
    BB12["Block 12\n0x69da6c\n0x69da87"]
    BB13["Block 13\n0x69da88\n0x69da8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69d97c | 0x69d983 | 2 |
| 1 | 0x69d984 | 0x69d98f | 3 |
| 2 | 0x69d990 | 0x69d99b | 3 |
| 3 | 0x69d99c | 0x69d9af | 5 |
| 4 | 0x69d9b0 | 0x69d9e3 | 13 |
| 5 | 0x69d9e4 | 0x69d9ef | 3 |
| 6 | 0x69d9f0 | 0x69da07 | 6 |
| 7 | 0x69da08 | 0x69da0f | 2 |
| 8 | 0x69da10 | 0x69da2f | 8 |
| 9 | 0x69da30 | 0x69da33 | 1 |
| 10 | 0x69da34 | 0x69da3f | 3 |
| 11 | 0x69da40 | 0x69da6b | 11 |
| 12 | 0x69da6c | 0x69da87 | 7 |
| 13 | 0x69da88 | 0x69da8b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDoPreCheckAtHalfSpeed | bool * |
| parameter | this | CPed * |
| parameter | bDoPreCheckAtFullSpeed | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd70` | — | — | INDIRECTION | No | Yes |
| `0x8e2b68` | — | — | DATA | No | Yes |
| `0x931c30` | — | — | DATA | No | Yes |
| `0x931d18` | — | — | DATA | No | Yes |
| `0x931ec8` | — | — | DATA | No | Yes |
| `0x931fb8` | — | — | DATA | No | Yes |
| `0x933180` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
