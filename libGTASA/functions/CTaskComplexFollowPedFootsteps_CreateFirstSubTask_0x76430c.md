# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76430c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x76430c` .. `0x7643a3` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:1024
DWARF DIE: 107d194
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76430c
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:1024
   DWARF DIE: 107d194
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowPedFootsteps * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexFollowPedFootsteps::CreateFirstSubTask(CTaskComplexFollowPedFootsteps *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CPed *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  
                    /* Unresolved local var: float d2@[???]
                       Unresolved local var: CVector vDiff@[???] */
  pCVar4 = this->m_pTargetPed;
  if (pCVar4 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    uVar9 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar8 = (float)uVar11 - (float)uVar9;
    fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar9 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    uVar3 = 0x38b;
    if (fVar8 * fVar8 + fVar7 * fVar7 + fVar10 * fVar10 <= 1.4) {
      uVar3 = 0xcb;
    }
                    /* WARNING: Could not recover jumptable at 0x0076438c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this,(ulong)uVar3,pPed);
    return (CTask *)(ulong)uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x007643a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this,0x516,pPed);
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76430c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76430c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x764314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x764314` | **CBRANCH** | `` | `(ram, 0x764390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x764318` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x764318` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x764318` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x764318` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x764318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76431c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x76431c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76431c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76431c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76431c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x764320` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x764320` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x764320` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x764320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x764324` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x764324` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x764324` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x764324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x764328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x76432c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x764330` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x764330` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000209, 8), (unique, 0x10000211, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x764330` | **COPY** | `(unique, 0x10000209, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x764330` | **COPY** | `(unique, 0x10000211, 8)` | `(unique, 0x10000221, 8)` | Direct copy/assignment of a value |
| 28 | `0x764330` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x764334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x764338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x76433c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76433c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f9, 8), (unique, 0x10000201, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x76433c` | **COPY** | `(unique, 0x100001f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x76433c` | **COPY** | `(unique, 0x10000201, 8)` | `(unique, 0x10000229, 8)` | Direct copy/assignment of a value |
| 35 | `0x76433c` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x764340` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 37 | `0x764340` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x764340` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x764340` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x764344` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 41 | `0x764344` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x764344` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x764344` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x764348` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 45 | `0x764348` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x764348` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x764348` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x764348` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x76434c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 50 | `0x76434c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x76434c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x76434c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x764354` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x764358` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 55 | `0x764358` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x764358` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x764358` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x764358` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x764360` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x764360` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x764368` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 62 | `0x764368` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 63 | `0x764368` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x764368` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100001e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x764368` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x764368` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100001f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x764368` | **INT_RIGHT** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000241, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x764368` | **INT_RIGHT** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000249, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x764368` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 70 | `0x764368` | **CAST** | `(unique, 0x10000249, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 71 | `0x764370` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x764370` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 73 | `0x764374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x764374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x76437c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 76 | `0x764384` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fb33333, 4)` | Floating-point less-than-or-equal |
| 77 | `0x764384` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x764384` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x764384` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x764384` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 81 | `0x764384` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 82 | `0x76438c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 83 | `0x76438c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x76438c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x76438c` | **INT_ZEXT** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x76438c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 87 | `0x764390` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 88 | `0x764390` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x764390` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x764390` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x76439c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x76439c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7643a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4018, 8), (register, 0x4000, 8), (const, 0x516, 8), (reg...` | Indirect (virtual/computed) function call |
| 94 | `0x7643a0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 95 | `0x7643a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x7643a0` | **INT_ZEXT** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x7643a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 148 | 318 | 170 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 167 | 313 | 146 |
| pCVar1 | (unique, 0x10000209, 8) | ? | — | 167 | 361 | 194 |
| pCVar1 | (unique, 0x10000211, 8) | ? | — | 167 | 362 | 195 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 166 | 316 | 150 |
| pCVar2 | (unique, 0x100001f9, 8) | ? | — | 166 | 359 | 193 |
| pCVar2 | (unique, 0x10000201, 8) | ? | — | 166 | 360 | 194 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 145 | 165 | 20 |
| uVar3 | (register, 0x4000, 4) | ? | — | 156 | 195 | 39 |
| uVar3 | (register, 0x4000, 4) | ? | — | 148 | 193 | 45 |
| uVar3 | (register, 0x4048, 4) | ? | — | 165 | 206 | 41 |
| uVar3 | (register, 0x4058, 4) | ? | — | 165 | 211 | 46 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 1 | 305 | 304 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 6 | 309 | 303 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 8 | 310 | 302 |
| fVar7 | (register, 0x5000, 4) | ? | — | 85 | 115 | 30 |
| fVar8 | (register, 0x5020, 4) | ? | — | 99 | 110 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 148 | 307 | 159 |
| uVar9 | (register, 0x5020, 8) | ? | — | 91 | 368 | 277 |
| fVar10 | (register, 0x5024, 4) | ? | — | 100 | 111 | 11 |
| uVar11 | (register, 0x5040, 8) | ? | — | 78 | 369 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x764330 | PTRSUB@0x764340, PTRSUB@0x764348 |
| pCVar2 | (unique, 0x3b500, 8) | 0x76433c | PTRSUB@0x764344, PTRSUB@0x764358 |
| uVar3 | (unique, 0x3b200, 4) | 0x764384 | INT_ZEXT@0x764384 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 58

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76430c | — |
| block_1 | BlockNode | B1 | 0x764390 | — |
| block_2 | BlockNode | B2 | 0x764318 | — |
| block_3 | BlockNode | B3 | 0x764330 | — |
| block_4 | BlockNode | B4 | 0x764330 | — |
| block_5 | BlockNode | B5 | 0x76433c | — |
| block_6 | BlockNode | B6 | 0x76433c | — |
| block_7 | BlockNode | B7 | 0x764384 | — |
| block_8 | BlockNode | B8 | 0x764384 | — |
| stmt_0 | StmtNode | load | 0x76430c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76430c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x764314 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x764314 | 3 |
| expr_7 | ExprNode | None (ram, 0x764390, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x764318 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764318 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x764318 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764318 | 7 |
| expr_15 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x764318 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x76431c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76431c | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76431c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76431c | 12 |
| expr_25 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76431c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x764320 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x764320 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x764320 | 16 |
| expr_33 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x764320 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x764324 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x764324 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x764324 | 20 |
| expr_41 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764324 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764328 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76432c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x764330 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x764330 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000209, 8), (unique, 0x10000211, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x764330 | 26 |
| expr_53 | ExprNode | (unique, 0x10000209, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764330 | 27 |
| expr_55 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000221, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764330 | 28 |
| expr_57 | ExprNode | (unique, 0x10000221, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764334 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x764338 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x76433c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76433c | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f9, 8), (unique, 0x10000201, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76433c | 33 |
| expr_67 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76433c | 34 |
| expr_69 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000229, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76433c | 35 |
| expr_71 | ExprNode | (unique, 0x10000229, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x764340 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x764340 | 37 |
| expr_75 | ExprNode | (unique, 0x10000087, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x764340 | 38 |
| expr_77 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764340 | 39 |
| expr_79 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x764344 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x764344 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x764344 | 42 |
| expr_85 | ExprNode | (unique, 0x10000110, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x764344 | 43 |
| expr_87 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x764348 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x764348 | 45 |
| expr_91 | ExprNode | (unique, 0x10000097, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x764348 | 46 |
| expr_93 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x764348 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x764348 | 48 |
| expr_97 | ExprNode | (unique, 0x10000231, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x76434c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76434c | 50 |
| expr_101 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76434c | 51 |
| expr_103 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76434c | 52 |
| expr_105 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x764354 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | load | 0x764358 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x764358 | 55 |
| expr_111 | ExprNode | (unique, 0x100000af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x764358 | 56 |
| expr_113 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x764358 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000130, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x764358 | 58 |
| expr_117 | ExprNode | (unique, 0x10000239, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x764360 | 59 |
| expr_119 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x764360 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x764368 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x764368 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5024, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x764368 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x764368 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (unique, 0x100001e9, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x764368 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x764368 | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (unique, 0x100001f1, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x764368 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000241, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x764368 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000249, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x764368 | 69 |
| expr_139 | ExprNode | (unique, 0x10000241, 8) (register, 0x5020, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x764368 | 70 |
| expr_141 | ExprNode | (unique, 0x10000249, 8) (register, 0x5040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x764370 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x764370 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x764374 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x764374 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x76437c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x764384 | 76 |
| expr_153 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x764384 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x764384 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x764384 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x764384 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 4) (const, 0x38b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x764384 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 4) (const, 0xcb, 4) | — | — |
| stmt_164 | StmtNode | call | 0x76438c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4018, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_166 | StmtNode | return | 0x76438c | 83 |
| expr_167 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76438c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76438c | 85 |
| expr_171 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76438c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x10000251, 8) | — | — |
| stmt_174 | StmtNode | load | 0x764390 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x764390 | 88 |
| expr_177 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x764390 | 89 |
| expr_179 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x764390 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x76439c | 91 |
| expr_183 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76439c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x7643a0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4018, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | return | 0x7643a0 | 94 |
| expr_189 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7643a0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7643a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7643a0 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x10000219, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76430c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76430c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x764314 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x764314 | if ((unique, 0x31600, 1)) goto (ram, 0x764390, 1) |  | (ram, 0x764390, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x764318 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x764318 | (unique, 0x10000037, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x764318 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 7 | 0x764318 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x764318 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x18, 8) | inferred |
| 9 | 0x76431c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x76431c | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x76431c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76431c | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76431c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x18, 8) | inferred |
| 14 | 0x764320 | (unique, 0x10000057, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x764320 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 16 | 0x764320 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x764320 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 18 | 0x764324 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x764324 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 20 | 0x764324 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x764324 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 22 | 0x764328 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x76432c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 24 | 0x764330 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x764330 | (unique, 0x3b500, 8) = phi((unique, 0x10000209, 8), (unique, 0x10000211, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000209, 8), (unique, 0x10000211, 8) | inferred |
| 26 | 0x764330 | (unique, 0x10000209, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000209, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x764330 | (unique, 0x10000211, 8) = copy((unique, 0x10000221, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000221, 8) | inferred |
| 28 | 0x764330 | (unique, 0x10000221, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000221, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x764334 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 30 | 0x764338 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76433c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x76433c | (unique, 0x3b500, 8) = phi((unique, 0x100001f9, 8), (unique, 0x10000201, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f9, 8), (unique, 0x10000201, 8) | inferred |
| 33 | 0x76433c | (unique, 0x100001f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f9, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x76433c | (unique, 0x10000201, 8) = copy((unique, 0x10000229, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000229, 8) | inferred |
| 35 | 0x76433c | (unique, 0x10000229, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000229, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x764340 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 37 | 0x764340 | (unique, 0x10000087, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x764340 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 39 | 0x764340 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 40 | 0x764344 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 41 | 0x764344 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x764344 | (unique, 0x10000110, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x764344 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 44 | 0x764348 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 45 | 0x764348 | (unique, 0x10000097, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x764348 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 47 | 0x764348 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 48 | 0x764348 | (unique, 0x10000231, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000231, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x76434c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 50 | 0x76434c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x76434c | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x76434c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 53 | 0x764354 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x764358 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 55 | 0x764358 | (unique, 0x100000af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x764358 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 57 | 0x764358 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000130, 8), (const, 0x4, 8) | inferred |
| 58 | 0x764358 | (unique, 0x10000239, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000239, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x764360 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x764360 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 61 | 0x764368 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x764368 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5024, 4) | inferred |
| 63 | 0x764368 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 64 | 0x764368 | (register, 0x5024, 4) = subpiece((unique, 0x100001e9, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100001e9, 8), (const, 0x0, 4) | inferred |
| 65 | 0x764368 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 66 | 0x764368 | (register, 0x5044, 4) = subpiece((unique, 0x100001f1, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100001f1, 8), (const, 0x0, 4) | inferred |
| 67 | 0x764368 | (unique, 0x100001e9, 8) = int_right((unique, 0x10000241, 8), (const, 0x20, 4)) | (unique, 0x100001e9, 8) | (unique, 0x10000241, 8), (const, 0x20, 4) | inferred |
| 68 | 0x764368 | (unique, 0x100001f1, 8) = int_right((unique, 0x10000249, 8), (const, 0x20, 4)) | (unique, 0x100001f1, 8) | (unique, 0x10000249, 8), (const, 0x20, 4) | inferred |
| 69 | 0x764368 | (unique, 0x10000241, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000241, 8) | (register, 0x5020, 8) | inferred |
| 70 | 0x764368 | (unique, 0x10000249, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000249, 8) | (register, 0x5040, 8) | inferred |
| 71 | 0x764370 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x764370 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x764374 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x764374 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x76437c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 76 | 0x764384 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fb33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3fb33333, 4) | inferred |
| 77 | 0x764384 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 78 | 0x764384 | (register, 0x4008, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4008, 8) | (unique, 0x3b200, 4) | inferred |
| 79 | 0x764384 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4058, 4) | inferred |
| 80 | 0x764384 | (register, 0x4048, 4) = copy((const, 0x38b, 4)) | (register, 0x4048, 4) | (const, 0x38b, 4) | inferred |
| 81 | 0x764384 | (register, 0x4058, 4) = copy((const, 0xcb, 4)) | (register, 0x4058, 4) | (const, 0xcb, 4) | inferred |
| 82 | 0x76438c | (register, 0x4000, 4) = (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 83 | 0x76438c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 84 | 0x76438c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x76438c | (unique, 0x10000251, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000251, 8) | (register, 0x4000, 4) | inferred |
| 86 | 0x76438c | (register, 0x4000, 8) = cast((unique, 0x10000251, 8)) | (register, 0x4000, 8) | (unique, 0x10000251, 8) | inferred |
| 87 | 0x764390 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 88 | 0x764390 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x764390 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 90 | 0x764390 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 91 | 0x76439c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x76439c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7643a0 | (register, 0x4000, 4) = (register, 0x4018, 8)((register, 0x4000, 8), (const, 0x516, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4018, 8), (register, 0x4000, 8), (const, 0x516, 8), (r... | inferred |
| 94 | 0x7643a0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 95 | 0x7643a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x7643a0 | (unique, 0x10000219, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000219, 8) | (register, 0x4000, 4) | inferred |
| 97 | 0x7643a0 | (register, 0x4000, 8) = cast((unique, 0x10000219, 8)) | (register, 0x4000, 8) | (unique, 0x10000219, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76430c\n0x764314"]
    BB1["Block 1\n0x764390\n0x7643a0"]
    BB2["Block 2\n0x764318\n0x764330"]
    BB3["Block 3\n0x764330\n0x764330"]
    BB4["Block 4\n0x764330\n0x76433c"]
    BB5["Block 5\n0x76433c\n0x76433c"]
    BB6["Block 6\n0x76433c\n0x764384"]
    BB7["Block 7\n0x764384\n0x764384"]
    BB8["Block 8\n0x764384\n0x76438c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76430c | 0x764314 | 0 | 2 |
| 1 | 0x764390 | 0x7643a0 | 1 | 0 |
| 2 | 0x764318 | 0x764330 | 1 | 2 |
| 3 | 0x764330 | 0x764330 | 1 | 1 |
| 4 | 0x764330 | 0x76433c | 2 | 2 |
| 5 | 0x76433c | 0x76433c | 1 | 1 |
| 6 | 0x76433c | 0x764384 | 2 | 2 |
| 7 | 0x764384 | 0x764384 | 1 | 1 |
| 8 | 0x764384 | 0x76438c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x76430c\n0x764317"]
    BB1["Block 1\n0x764318\n0x76438f"]
    BB2["Block 2\n0x764390\n0x7643a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76430c | 0x764317 | 3 |
| 1 | 0x764318 | 0x76438f | 30 |
| 2 | 0x764390 | 0x7643a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPedFootsteps * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x76438c` | Yes | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x7643a0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842b8` | — | — | INDIRECTION | No | Yes |
| `0x900d90` | — | — | DATA | No | Yes |
| `0x93b5b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
