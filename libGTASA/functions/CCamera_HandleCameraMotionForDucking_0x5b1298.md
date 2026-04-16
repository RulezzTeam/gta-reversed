# Function: `HandleCameraMotionForDucking`

> **Qualified Name:** `CCamera::HandleCameraMotionForDucking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1298` |
| **Signature** | `void HandleCameraMotionForDucking(CCamera * this, CPed * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x5b1298` .. `0x5b1393` |

## Function Metadata

**Comment:**

Camera.cpp:16700
DWARF DIE: 97c1b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleCameraMotionForDucking(CCamera * this, CPed * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1298
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void HandleCameraMotionForDucking(CCamera * this, CPed * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: bool | bool
 * TYPE: CCamera * | CCamera
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16700
   DWARF DIE: 97c1b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleCameraMotionForDucking(CCamera * this, CPed * pPed, CVector
   * pSource, CVector * pTarget, bool bIsLookingBehind) */

void __thiscall
CCamera::HandleCameraMotionForDucking
          (CCamera *this,CPed *pPed,CVector *pSource,CVector *pTarget,bool bIsLookingBehind)

{
  CTaskSimpleDuck *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float duckZModTo@[???]
                       Unresolved local var: float delta@[???]
                       Unresolved local var: float speed@[???]
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
  pCVar1 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
  fVar2 = 0.0;
  if (((pCVar1 == (CTaskSimpleDuck *)0x0) || (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0))
     || (pCVar1->m_bIsAborting != false)) {
    fVar3 = this->m_duckZMod;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool bPedIsMoving@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar2 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar3 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar2 = (float)(&DAT_0084f418)[1.0000001e-06 < fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4];
    fVar3 = this->m_duckZMod;
  }
  if (!bIsLookingBehind) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar3 = fVar3 + CTimer::ms_fTimeStep * 0.1 * (fVar2 - fVar3);
    this->m_duckZMod = fVar3;
  }
  if (pSource != (CVector *)0x0) {
    (pSource->super_RwV3d).z = fVar3 + (pSource->super_RwV3d).z;
  }
  if (pTarget != (CVector *)0x0) {
    (pTarget->super_RwV3d).z = this->m_duckZMod + (pTarget->super_RwV3d).z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b12b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b12b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b12cc` | **CALL** | `` | `(ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 3 | `0x5b12cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b12d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5b12d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b12d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x5b12d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b12dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5b12e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5b12e0` | **CBRANCH** | `` | `(ram, 0x5b12f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b12e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5b12e4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b12e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b12e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5b12e8` | **CBRANCH** | `` | `(ram, 0x5b12f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b12e8` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x10000198, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x5b12e8` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x5b12e8` | **CAST** | `(unique, 0x10000198, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x5b12ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x5b12ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b12f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x5b12f0` | **CBRANCH** | `` | `(ram, 0x5b1358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5b12f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5b12f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b12f8` | **CBRANCH** | `` | `(ram, 0x5b1320, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5b12f8` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5b12f8` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5b12f8` | **BOOL_NEGATE** | `(unique, 0x10000167, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 29 | `0x5b130c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | Floating-point subtraction |
| 30 | `0x5b1314` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 31 | `0x5b1318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x5b1318` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000010b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x5b131c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x5b131c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5b131c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b1320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5b1320` | **CBRANCH** | `` | `(ram, 0x5b1330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b1320` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000010b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5b1320` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5b1324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5b1324` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b1324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b1328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x5b132c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x5b132c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b132c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b132c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b1330` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5b1330` | **CBRANCH** | `` | `(ram, 0x5b1344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5b1330` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5b1334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x5b1334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b1338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5b1338` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b1338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b133c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 57 | `0x5b1340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x5b1340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b1340` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b1340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b1344` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5b1354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x5b1354` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 64 | `0x5b1358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 65 | `0x5b1358` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x5b1358` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b1358` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b1358` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5b1358` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b1358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b1358` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000d7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b1358` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b1358` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000168, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b135c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x5b135c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b135c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b135c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b135c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b1368` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x5b136c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x5b136c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x5b1370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x5b1370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x5b137c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x358637be, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 85 | `0x5b137c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5b1384` | **LOAD** | `(unique, 0x10000199, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 87 | `0x5b1384` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x84f418, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b1384` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5b1384` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| 90 | `0x5b1388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x5b1388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x1000010b, 4) | ? | — | 86 | 538 | 452 |
| fVar3 | (register, 0x5020, 4) | ? | — | 114 | 400 | 286 |
| fVar3 | (register, 0x5020, 4) | ? | — | 103 | 400 | 297 |
| fVar3 | (register, 0x5020, 4) | ? | — | 66 | 538 | 472 |
| fVar3 | (register, 0x5020, 4) | ? | — | 232 | 538 | 306 |
| fVar3 | (register, 0x5020, 4) | ? | — | 172 | 190 | 18 |
| pTarget | (register, 0x4018, 8) | ? | — | 121 | 526 | 405 |
| fVar4 | (register, 0x5040, 4) | ? | — | 178 | 197 | 19 |
| pSource | (register, 0x4010, 8) | ? | — | 106 | 521 | 415 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 516 | 473 |
| bIsLookingBehind | (register, 0x4020, 1) | ? | — | 550 | 550 | 0 |
| fVar2 | (unique, 0x10000107, 4) | ? | — | 86 | 537 | 451 |
| fVar2 | (register, 0x5000, 4) | ? | — | 45 | 537 | 492 |
| fVar2 | (register, 0x5000, 4) | ? | — | 537 | 558 | 21 |
| fVar2 | (register, 0x5000, 4) | ? | — | 166 | 195 | 29 |
| this | (register, 0x4000, 8) | ? | — | 517 | 536 | 19 |
| pPed | (register, 0x4008, 8) | ? | — | 512 | 533 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTarget | CVector * | 1 |
| pSource | CVector * | 1 |
| bIsLookingBehind | bool | 1 |
| this | CCamera * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (unique, 0x1000010b, 4) | 0x5b12f8 | FLOAT_SUB@0x5b130c, FLOAT_ADD@0x5b1318, MULTIEQUAL@0x5b1320 |
| fVar3 | (register, 0x5020, 4) | 0x5b1320 | FLOAT_ADD@0x5b1328 |
| fVar2 | (unique, 0x10000107, 4) | 0x5b12f8 | FLOAT_SUB@0x5b130c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1298 | — |
| block_1 | BlockNode | B1 | 0x5b12e4 | — |
| block_2 | BlockNode | B2 | 0x5b12ec | — |
| block_3 | BlockNode | B3 | 0x5b12f4 | — |
| block_4 | BlockNode | B4 | 0x5b1358 | — |
| block_5 | BlockNode | B5 | 0x5b12f8 | — |
| block_6 | BlockNode | B6 | 0x5b12fc | — |
| block_7 | BlockNode | B7 | 0x5b1320 | — |
| block_8 | BlockNode | B8 | 0x5b1324 | — |
| block_9 | BlockNode | B9 | 0x5b1330 | — |
| block_10 | BlockNode | B10 | 0x5b1334 | — |
| block_11 | BlockNode | B11 | 0x5b1344 | — |
| stmt_0 | StmtNode | load | 0x5b12b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b12b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5b12cc | 2 |
| expr_5 | ExprNode | None (ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b12cc | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5b12d0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b12d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b12d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b12d8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b12dc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b12e0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5b12e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5b12f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5b12e4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b12e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b12e4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b12e8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5b12e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5b12f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b12e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x10000198, 1), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b12e8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b12e8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000198, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5b12ec | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b12ec | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b12f0 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5b12f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5b1358, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5b12f4 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b12f4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5b12f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x5b1320, 1), (unique, 0x10000167, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b12f8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000107, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b12f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010b, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b12f8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000167, 1) (register, 0x4020, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b130c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x10000107, 4), (unique, 0x1000010b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b1314 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b1318 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b1318 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (unique, 0x1000010b, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | store | 0x5b131c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b131c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b131c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1320 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5b1320 | 37 |
| expr_75 | ExprNode | None (ram, 0x5b1330, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b1320 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x1000010b, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b1320 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5b1324 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1324 | 41 |
| expr_83 | ExprNode | (unique, 0x10000077, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1324 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1328 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5b132c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b132c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b132c | 46 |
| expr_93 | ExprNode | (unique, 0x10000087, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b132c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b1330 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5b1330 | 49 |
| expr_99 | ExprNode | None (ram, 0x5b1344, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b1330 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | load | 0x5b1334 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b1334 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5b1338 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b1338 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b1338 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b133c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | store | 0x5b1340 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b1340 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b1340 | 59 |
| expr_119 | ExprNode | (unique, 0x100000af, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b1340 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b1344 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | return | 0x5b1354 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b1354 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5b1358 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5b1358 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b1358 | 66 |
| expr_133 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b1358 | 67 |
| expr_135 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b1358 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b1358 | 69 |
| expr_139 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b1358 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bf, 8), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b1358 | 71 |
| expr_143 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000d7, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b1358 | 72 |
| expr_145 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b1358 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000168, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5b135c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b135c | 75 |
| expr_151 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b135c | 76 |
| expr_153 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000e7, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b135c | 77 |
| expr_155 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b135c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b1368 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b136c | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b136c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b1370 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b1370 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b137c | 84 |
| expr_169 | ExprNode | (unique, 0x5a00, 1) (const, 0x358637be, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b137c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_172 | StmtNode | load | 0x5b1384 | 86 |
| expr_173 | ExprNode | (unique, 0x10000199, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b1384 | 87 |
| expr_175 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x84f418, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b1384 | 88 |
| expr_177 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x5b1384 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (unique, 0x10000199, 4) | — | — |
| stmt_180 | StmtNode | load | 0x5b1388 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b1388 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b12b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b12b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x5b12cc | (ram, 0x31c0a0, 8)((register, 0x4040, 8), (const, 0x1, 1)) |  | (ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1) | inferred |
| 3 | 0x5b12cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 4 | 0x5b12d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5b12d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x5b12d8 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 7 | 0x5b12d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x5b12dc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5b12e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b12e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5b12f4, 1) |  | (ram, 0x5b12f4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5b12e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5b12e4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x5b12e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x3, 8) | inferred |
| 14 | 0x5b12e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5b12e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b12f4, 1) |  | (ram, 0x5b12f4, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5b12e8 | (unique, 0x1000002c, 1) = int_right((unique, 0x10000198, 1), (const, 0x2, 4)) | (unique, 0x1000002c, 1) | (unique, 0x10000198, 1), (const, 0x2, 4) | inferred |
| 17 | 0x5b12e8 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 18 | 0x5b12e8 | (unique, 0x10000198, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000198, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x5b12ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x5b12ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 21 | 0x5b12f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x5b12f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5b1358, 1) |  | (ram, 0x5b1358, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x5b12f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5b12f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |
| 25 | 0x5b12f8 | if ((unique, 0x10000167, 1)) goto (ram, 0x5b1320, 1) |  | (ram, 0x5b1320, 1), (unique, 0x10000167, 1) | inferred |
| 26 | 0x5b12f8 | (unique, 0x10000107, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000107, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5b12f8 | (unique, 0x1000010b, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x1000010b, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x5b12f8 | (unique, 0x10000167, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000167, 1) | (register, 0x4020, 1) | inferred |
| 29 | 0x5b130c | (register, 0x5000, 4) = float_sub((unique, 0x10000107, 4), (unique, 0x1000010b, 4)) | (register, 0x5000, 4) | (unique, 0x10000107, 4), (unique, 0x1000010b, 4) | inferred |
| 30 | 0x5b1314 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | inferred |
| 31 | 0x5b1318 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5b1318 | (register, 0x5020, 4) = float_add((unique, 0x1000010b, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x1000010b, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x5b131c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 34 | 0x5b131c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 35 | 0x5b131c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |
| 36 | 0x5b1320 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b1320 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1330, 1) |  | (ram, 0x5b1330, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5b1320 | (register, 0x5020, 4) = phi((unique, 0x1000010b, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000010b, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5b1320 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 40 | 0x5b1324 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5b1324 | (unique, 0x10000077, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b1324 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5b1328 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5b132c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x5b132c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 46 | 0x5b132c | (unique, 0x10000087, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b132c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5b1330 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b1330 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1344, 1) |  | (ram, 0x5b1344, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5b1330 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 51 | 0x5b1334 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x5b1334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |
| 53 | 0x5b1338 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5b1338 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b1338 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5b133c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x5b1340 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 58 | 0x5b1340 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8d, 4) | inferred |
| 59 | 0x5b1340 | (unique, 0x100000af, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5b1340 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5b1344 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 62 | 0x5b1354 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x5b1354 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 64 | 0x5b1358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 65 | 0x5b1358 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x5b1358 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b1358 | (unique, 0x100000cf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5b1358 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5b1358 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5b1358 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bf, 8), (const, 0x68, 8) | inferred |
| 71 | 0x5b1358 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x68, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000d7, 8), (const, 0x68, 8) | inferred |
| 72 | 0x5b1358 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5b1358 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000168, 8), (const, 0x4, 8) | inferred |
| 74 | 0x5b135c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x5b135c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b135c | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x68, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000e7, 8), (const, 0x68, 8) | inferred |
| 77 | 0x5b135c | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5b135c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5b1368 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x5b136c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x5b136c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x5b1370 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x5b1370 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x5b137c | (unique, 0x5a00, 1) = float_less((const, 0x358637be, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x358637be, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x5b137c | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 86 | 0x5b1384 | (unique, 0x10000199, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000199, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 87 | 0x5b1384 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x84f418, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x84f418, 8) | inferred |
| 88 | 0x5b1384 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5b1384 | (register, 0x5000, 4) = cast((unique, 0x10000199, 4)) | (register, 0x5000, 4) | (unique, 0x10000199, 4) | inferred |
| 90 | 0x5b1388 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x5b1388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1298\n0x5b12e0"]
    BB1["Block 1\n0x5b12e4\n0x5b12e8"]
    BB2["Block 2\n0x5b12ec\n0x5b12f0"]
    BB3["Block 3\n0x5b12f4\n0x5b12f8"]
    BB4["Block 4\n0x5b1358\n0x5b138c"]
    BB5["Block 5\n0x5b12f8\n0x5b12f8"]
    BB6["Block 6\n0x5b12fc\n0x5b131c"]
    BB7["Block 7\n0x5b1320\n0x5b1320"]
    BB8["Block 8\n0x5b1324\n0x5b132c"]
    BB9["Block 9\n0x5b1330\n0x5b1330"]
    BB10["Block 10\n0x5b1334\n0x5b1340"]
    BB11["Block 11\n0x5b1344\n0x5b1354"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1298 | 0x5b12e0 | 0 | 2 |
| 1 | 0x5b12e4 | 0x5b12e8 | 1 | 2 |
| 2 | 0x5b12ec | 0x5b12f0 | 1 | 2 |
| 3 | 0x5b12f4 | 0x5b12f8 | 3 | 1 |
| 4 | 0x5b1358 | 0x5b138c | 1 | 1 |
| 5 | 0x5b12f8 | 0x5b12f8 | 2 | 2 |
| 6 | 0x5b12fc | 0x5b131c | 1 | 1 |
| 7 | 0x5b1320 | 0x5b1320 | 2 | 2 |
| 8 | 0x5b1324 | 0x5b132c | 1 | 1 |
| 9 | 0x5b1330 | 0x5b1330 | 2 | 2 |
| 10 | 0x5b1334 | 0x5b1340 | 1 | 1 |
| 11 | 0x5b1344 | 0x5b1354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1298\n0x5b12e3"]
    BB1["Block 1\n0x5b12e4\n0x5b12eb"]
    BB2["Block 2\n0x5b12ec\n0x5b12f3"]
    BB3["Block 3\n0x5b12f4\n0x5b12fb"]
    BB4["Block 4\n0x5b12fc\n0x5b131f"]
    BB5["Block 5\n0x5b1320\n0x5b1323"]
    BB6["Block 6\n0x5b1324\n0x5b132f"]
    BB7["Block 7\n0x5b1330\n0x5b1333"]
    BB8["Block 8\n0x5b1334\n0x5b1343"]
    BB9["Block 9\n0x5b1344\n0x5b1357"]
    BB10["Block 10\n0x5b1358\n0x5b138f"]
    BB11["Block 11\n0x5b1390\n0x5b1393"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1298 | 0x5b12e3 | 19 |
| 1 | 0x5b12e4 | 0x5b12eb | 2 |
| 2 | 0x5b12ec | 0x5b12f3 | 2 |
| 3 | 0x5b12f4 | 0x5b12fb | 2 |
| 4 | 0x5b12fc | 0x5b131f | 9 |
| 5 | 0x5b1320 | 0x5b1323 | 1 |
| 6 | 0x5b1324 | 0x5b132f | 3 |
| 7 | 0x5b1330 | 0x5b1333 | 1 |
| 8 | 0x5b1334 | 0x5b1343 | 4 |
| 9 | 0x5b1344 | 0x5b1357 | 5 |
| 10 | 0x5b1358 | 0x5b138f | 14 |
| 11 | 0x5b1390 | 0x5b1393 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTarget | CVector * |
| parameter | pSource | CVector * |
| parameter | bIsLookingBehind | bool |
| parameter | this | CCamera * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleCameraMotionForDucking["HandleCameraMotionForDucking"]
    GetTaskDuck_callee["GetTaskDuck"]
    HandleCameraMotionForDucking -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    HandleCameraMotionForDucking -->|"call"| GetTaskDuck_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5b12cc` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5b12d8` | No | Yes | GetTaskDuck |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a68` | — | — | INDIRECTION | No | Yes |
| `0x8cca10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCamera::HandleCameraMotionForDucking | CCamera | WRITE | Yes | Yes |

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
