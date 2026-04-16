# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointUntilCollisionAndStandStill::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e2e8` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointUntilCollisionAndStandStill * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointUntilCollisionAndStandStill` |
| **Class** | `CTaskComplexGoToPointUntilCollisionAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x73e2e8` .. `0x73e3cb` |

## Function Metadata

**Comment:**

TaskGoTo.h:523
DWARF DIE: fcecfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointUntilCollisionAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e2e8
 * Qualified namespace: CTaskComplexGoToPointUntilCollisionAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointUntilCollisionAndStandStill
 * Signature: CTask * Clone(CTaskComplexGoToPointUntilCollisionAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexGoToPointUntilCollisionAndStandStill * | CTaskComplexGoToPointUntilCollisionAndStandStill
 */

/* TaskGoTo.h:523
   DWARF DIE: fcecfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointUntilCollisionAndStandStill * this)
    */

CTask * __thiscall
CTaskComplexGoToPointUntilCollisionAndStandStill::Clone
          (CTaskComplexGoToPointUntilCollisionAndStandStill *this)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  RwReal RVar4;
  CTaskComplex *this_00;
  float *pfVar5;
  CVector *pCVar6;
  float fVar7;
  
  this_00 = CTask::operator_new(0x38);
  iVar1 = (this->super_CTaskComplexGoToPointAndStandStill).m_iMoveState;
  fVar2 = (this->super_CTaskComplexGoToPointAndStandStill).m_fTargetRadius;
  fVar7 = (this->super_CTaskComplexGoToPointAndStandStill).m_fSlowDownDistance;
                    /* Begin: inline void
                       CTaskComplexGoToPointUntilCollisionAndStandStill(CTaskComplexGoToPointUntilCollisionAndStandStill
                       * this, int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance)
                       Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
  CTaskComplex::CTaskComplex(this_00);
  bVar3 = *(byte *)&this_00[2].super_CTask._vptr_CTask;
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
  bVar3 = bVar3 & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar3;
  pCVar6 = &(this->super_CTaskComplexGoToPointAndStandStill).m_vTarget;
  pfVar5 = (float *)((long)&this_00[1].super_CTask._vptr_CTask + 4);
  if ((((*pfVar5 != (pCVar6->super_RwV3d).x) ||
       (*(float *)&this_00[1].super_CTask.m_pParent !=
        (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.y)) ||
      (*(float *)((long)&this_00[1].super_CTask.m_pParent + 4) !=
       (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z)) ||
     (*(float *)((long)&this_00[1].m_pSubTask + 4) != fVar7)) {
    *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) =
         (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z;
    RVar4 = (pCVar6->super_RwV3d).y;
    pfVar5[0] = (pCVar6->super_RwV3d).x;
    pfVar5[1] = RVar4;
    *(float *)&this_00[1].m_pSubTask = fVar2;
    *(float *)((long)&this_00[1].m_pSubTask + 4) = fVar7;
    *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar3 | 4;
  }
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939878;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x73e308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73e308` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73e30c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x73e30c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73e30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e310` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x73e310` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73e310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73e318` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x73e324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 12 | `0x73e324` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73e324` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73e324` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73e324` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 16 | `0x73e32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x73e32c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x73e32c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73e32c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73e32c` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 21 | `0x73e334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x10000301, 8)` | Store value to memory address |
| 22 | `0x73e334` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73e334` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73e334` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73e334` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 26 | `0x73e338` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 27 | `0x73e344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 28 | `0x73e344` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x73e344` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73e344` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73e344` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 32 | `0x73e348` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 33 | `0x73e348` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73e348` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73e348` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73e348` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000a5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73e34c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x73e34c` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x73e34c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73e34c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73e34c` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x73e34c` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 43 | `0x73e34c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 44 | `0x73e350` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 45 | `0x73e354` | **CBRANCH** | `` | `(ram, 0x73e384, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 46 | `0x73e358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 47 | `0x73e358` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x73e358` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73e358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73e358` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x73e35c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x73e35c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73e35c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100000ed, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73e35c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73e35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73e360` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 57 | `0x73e364` | **CBRANCH** | `` | `(ram, 0x73e384, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 58 | `0x73e368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x73e368` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73e368` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73e368` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73e368` | **INT_ADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x73e368` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 64 | `0x73e368` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 65 | `0x73e36c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x73e36c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73e36c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000115, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73e36c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73e36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73e370` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 71 | `0x73e374` | **CBRANCH** | `` | `(ram, 0x73e384, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 72 | `0x73e378` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x73e378` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x73e378` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73e378` | **INT_ADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x73e378` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 77 | `0x73e378` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 78 | `0x73e37c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 79 | `0x73e380` | **CBRANCH** | `` | `(ram, 0x73e3a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 80 | `0x73e384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x73e384` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73e384` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000013d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73e384` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73e384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73e388` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 86 | `0x73e38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x73e38c` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x73e38c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73e38c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73e38c` | **INT_ADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x73e38c` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 92 | `0x73e38c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 93 | `0x73e390` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73e390` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73e390` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73e390` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73e390` | **LOAD** | `(unique, 0x100002d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 98 | `0x73e390` | **LOAD** | `(unique, 0x100002dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 99 | `0x73e394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x100002d9, 4)` | Store value to memory address |
| 100 | `0x73e394` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x73e394` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x73e394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x100002dd, 4)` | Store value to memory address |
| 103 | `0x73e398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x73e398` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x73e398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73e398` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 107 | `0x73e39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 108 | `0x73e39c` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73e39c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73e39c` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x73e39c` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 112 | `0x73e39c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 113 | `0x73e3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 114 | `0x73e3a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x73e3a0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x73e3a0` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73e3a0` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 118 | `0x73e3ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 119 | `0x73e3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000379, 8)` | Store value to memory address |
| 120 | `0x73e3b4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x939878, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73e3b4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73e3b4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73e3b4` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 124 | `0x73e3c8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000381, 8)` | Return from current function |
| 125 | `0x73e3c8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar4 | (unique, 0x100002dd, 4) | ? | — | 522 | 525 | 3 |
| bVar3 | (unique, 0x24900, 1) | ? | — | 72 | 377 | 305 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 52 | 373 | 321 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 37 | 182 | 145 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 56 | 22 |
| fVar7 | (register, 0x5100, 4) | ? | — | 40 | 398 | 358 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 449 | 519 | 70 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 80 | 531 | 451 |
| this_00 | (register, 0x4000, 8) | ? | — | 32 | 479 | 447 |
| this | (register, 0x4000, 8) | ? | — | 434 | 466 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointUntilCollisionAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 45

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e2e8 | — |
| block_1 | BlockNode | B1 | 0x73e358 | — |
| block_2 | BlockNode | B2 | 0x73e368 | — |
| block_3 | BlockNode | B3 | 0x73e378 | — |
| block_4 | BlockNode | B4 | 0x73e384 | — |
| block_5 | BlockNode | B5 | 0x73e3a4 | — |
| stmt_0 | StmtNode | call | 0x73e304 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73e308 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e308 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e308 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73e30c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e30c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e30c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73e310 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73e310 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73e310 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x73e318 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x73e324 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e324 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73e324 | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e324 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e324 | 15 |
| expr_31 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_32 | StmtNode | store | 0x73e32c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e32c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e32c | 18 |
| expr_37 | ExprNode | (unique, 0x10000085, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e32c | 19 |
| expr_39 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e32c | 20 |
| expr_41 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73e334 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x10000301, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e334 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e334 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e334 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73e334 | 25 |
| expr_51 | ExprNode | (unique, 0x10000301, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73e338 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_54 | StmtNode | store | 0x73e344 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x24900, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e344 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73e344 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73e344 | 30 |
| expr_61 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73e344 | 31 |
| expr_63 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_64 | StmtNode | load | 0x73e348 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73e348 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73e348 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73e348 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73e348 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a5, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | load | 0x73e34c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73e34c | 38 |
| expr_77 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73e34c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73e34c | 40 |
| expr_81 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73e34c | 41 |
| expr_83 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73e34c | 42 |
| expr_85 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73e34c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x10000319, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73e350 | 44 |
| expr_89 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x73e354 | 45 |
| expr_91 | ExprNode | None (ram, 0x73e384, 1), (register, 0x101, 1) | — | — |
| stmt_92 | StmtNode | load | 0x73e358 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73e358 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73e358 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73e358 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73e358 | 50 |
| expr_101 | ExprNode | (unique, 0x10000321, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x73e35c | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73e35c | 52 |
| expr_105 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73e35c | 53 |
| expr_107 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100000ed, 8), (const, 0x1c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73e35c | 54 |
| expr_109 | ExprNode | (unique, 0x10000271, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73e35c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73e360 | 56 |
| expr_113 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x73e364 | 57 |
| expr_115 | ExprNode | None (ram, 0x73e384, 1), (register, 0x101, 1) | — | — |
| stmt_116 | StmtNode | load | 0x73e368 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73e368 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73e368 | 60 |
| expr_121 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73e368 | 61 |
| expr_123 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73e368 | 62 |
| expr_125 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73e368 | 63 |
| expr_127 | ExprNode | (unique, 0x10000329, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73e368 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000331, 8) | — | — |
| stmt_130 | StmtNode | load | 0x73e36c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73e36c | 66 |
| expr_133 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73e36c | 67 |
| expr_135 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000115, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73e36c | 68 |
| expr_137 | ExprNode | (unique, 0x10000281, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73e36c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73e370 | 70 |
| expr_141 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x73e374 | 71 |
| expr_143 | ExprNode | None (ram, 0x73e384, 1), (register, 0x101, 1) | — | — |
| stmt_144 | StmtNode | load | 0x73e378 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73e378 | 73 |
| expr_147 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73e378 | 74 |
| expr_149 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73e378 | 75 |
| expr_151 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73e378 | 76 |
| expr_153 | ExprNode | (unique, 0x10000339, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73e378 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000341, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73e37c | 78 |
| expr_157 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x73e380 | 79 |
| expr_159 | ExprNode | None (ram, 0x73e3a4, 1), (register, 0x101, 1) | — | — |
| stmt_160 | StmtNode | load | 0x73e384 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73e384 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73e384 | 82 |
| expr_165 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000013d, 8), (const, 0x1c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73e384 | 83 |
| expr_167 | ExprNode | (unique, 0x10000291, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73e384 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73e388 | 85 |
| expr_171 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_172 | StmtNode | store | 0x73e38c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73e38c | 87 |
| expr_175 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73e38c | 88 |
| expr_177 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73e38c | 89 |
| expr_179 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73e38c | 90 |
| expr_181 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73e38c | 91 |
| expr_183 | ExprNode | (unique, 0x10000349, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73e38c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73e390 | 93 |
| expr_187 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73e390 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73e390 | 95 |
| expr_191 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73e390 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x73e390 | 97 |
| expr_195 | ExprNode | (unique, 0x100002d9, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x73e390 | 98 |
| expr_197 | ExprNode | (unique, 0x100002dd, 4) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_198 | StmtNode | store | 0x73e394 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x100002d9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73e394 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73e394 | 101 |
| expr_203 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x73e394 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x100002dd, 4) | — | — |
| stmt_206 | StmtNode | store | 0x73e398 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73e398 | 104 |
| expr_209 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73e398 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73e398 | 106 |
| expr_213 | ExprNode | (unique, 0x10000359, 8) (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | store | 0x73e39c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73e39c | 108 |
| expr_217 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73e39c | 109 |
| expr_219 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73e39c | 110 |
| expr_221 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73e39c | 111 |
| expr_223 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000185, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73e39c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000369, 8) | — | — |
| stmt_226 | StmtNode | store | 0x73e3a0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x59b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x73e3a0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73e3a0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73e3a0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73e3a0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000371, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73e3ac | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | store | 0x73e3b4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000379, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73e3b4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x939878, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73e3b4 | 121 |
| expr_243 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73e3b4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73e3b4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000035, 8) | — | — |
| stmt_248 | StmtNode | return | 0x73e3c8 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (unique, 0x10000381, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73e3c8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e304 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x73e308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73e308 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73e308 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73e30c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x73e30c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73e30c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x28, 8) | inferred |
| 7 | 0x73e310 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x73e310 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73e310 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x73e318 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x73e324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 12 | 0x73e324 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73e324 | (unique, 0x10000075, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73e324 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73e324 | (unique, 0x100002f1, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001c5, 8) | inferred |
| 16 | 0x73e32c | *((unique, 0x100002f9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x73e32c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x73e32c | (unique, 0x10000085, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73e32c | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73e32c | (unique, 0x100002f9, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100001cd, 8) | inferred |
| 21 | 0x73e334 | *((unique, 0x100001d5, 8)) = (unique, 0x10000301, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x10000301, 8) | exact |
| 22 | 0x73e334 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 23 | 0x73e334 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73e334 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73e334 | (unique, 0x10000301, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000301, 8) | (unique, 0x1000002d, 8) | inferred |
| 26 | 0x73e338 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 27 | 0x73e344 | *((unique, 0x10000309, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x24900, 1) | exact |
| 28 | 0x73e344 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x73e344 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73e344 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73e344 | (unique, 0x10000309, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x10000309, 8) | (unique, 0x100001dd, 8) | inferred |
| 32 | 0x73e348 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 33 | 0x73e348 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73e348 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73e348 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73e348 | (register, 0x4050, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x1c, 8)) | (register, 0x4050, 8) | (unique, 0x100000a5, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x73e34c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x73e34c | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x73e34c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73e34c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73e34c | (unique, 0x10000319, 8) = (unique, 0x10000311, 8) + (const, 0x4, 8) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x4, 8) | exact |
| 42 | 0x73e34c | (unique, 0x10000311, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001f5, 8) | inferred |
| 43 | 0x73e34c | (register, 0x4040, 8) = cast((unique, 0x10000319, 8)) | (register, 0x4040, 8) | (unique, 0x10000319, 8) | inferred |
| 44 | 0x73e350 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x73e354 | if ((register, 0x101, 1)) goto (ram, 0x73e384, 1) |  | (ram, 0x73e384, 1), (register, 0x101, 1) | inferred |
| 46 | 0x73e358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 47 | 0x73e358 | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x73e358 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73e358 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8) | inferred |
| 50 | 0x73e358 | (unique, 0x10000321, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000321, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x73e35c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x73e35c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73e35c | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x1c, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100000ed, 8), (const, 0x1c, 8) | inferred |
| 54 | 0x73e35c | (unique, 0x10000271, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73e35c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 56 | 0x73e360 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x73e364 | if ((register, 0x101, 1)) goto (ram, 0x73e384, 1) |  | (ram, 0x73e384, 1), (register, 0x101, 1) | inferred |
| 58 | 0x73e368 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x73e368 | (unique, 0x100000fd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 60 | 0x73e368 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73e368 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 62 | 0x73e368 | (unique, 0x10000331, 8) = (unique, 0x10000329, 8) + (const, 0x4, 8) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | exact |
| 63 | 0x73e368 | (unique, 0x10000329, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x10000329, 8) | (unique, 0x1000021d, 8) | inferred |
| 64 | 0x73e368 | (unique, 0xc000, 8) = cast((unique, 0x10000331, 8)) | (unique, 0xc000, 8) | (unique, 0x10000331, 8) | inferred |
| 65 | 0x73e36c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x73e36c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73e36c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x1c, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000115, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x73e36c | (unique, 0x10000281, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73e36c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 70 | 0x73e370 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x73e374 | if ((register, 0x101, 1)) goto (ram, 0x73e384, 1) |  | (ram, 0x73e384, 1), (register, 0x101, 1) | inferred |
| 72 | 0x73e378 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x73e378 | (unique, 0x10000125, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x73e378 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x10, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x10, 8) | inferred |
| 75 | 0x73e378 | (unique, 0x10000341, 8) = (unique, 0x10000339, 8) + (const, 0x4, 8) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | exact |
| 76 | 0x73e378 | (unique, 0x10000339, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x10000339, 8) | (unique, 0x1000012d, 8) | inferred |
| 77 | 0x73e378 | (unique, 0xc000, 8) = cast((unique, 0x10000341, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8) | inferred |
| 78 | 0x73e37c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 79 | 0x73e380 | if ((register, 0x101, 1)) goto (ram, 0x73e3a4, 1) |  | (ram, 0x73e3a4, 1), (register, 0x101, 1) | inferred |
| 80 | 0x73e384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x73e384 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73e384 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x1c, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000013d, 8), (const, 0x1c, 8) | inferred |
| 83 | 0x73e384 | (unique, 0x10000291, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x73e384 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 85 | 0x73e388 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 86 | 0x73e38c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x73e38c | (unique, 0x1000014d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 88 | 0x73e38c | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73e38c | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 90 | 0x73e38c | (unique, 0x10000351, 8) = (unique, 0x10000349, 8) + (const, 0x4, 8) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x4, 8) | exact |
| 91 | 0x73e38c | (unique, 0x10000349, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0x10000349, 8) | (unique, 0x1000024d, 8) | inferred |
| 92 | 0x73e38c | (unique, 0xc000, 8) = cast((unique, 0x10000351, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8) | inferred |
| 93 | 0x73e390 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73e390 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73e390 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73e390 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 97 | 0x73e390 | (unique, 0x100002d9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d9, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 98 | 0x73e390 | (unique, 0x100002dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002dd, 4) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 99 | 0x73e394 | *((unique, 0x100002e1, 8)) = (unique, 0x100002d9, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x100002d9, 4) | exact |
| 100 | 0x73e394 | (unique, 0x100002e1, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002e1, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 101 | 0x73e394 | (unique, 0x100002e9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002e9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 102 | 0x73e394 | *((unique, 0x100002e9, 8)) = (unique, 0x100002dd, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x100002dd, 4) | exact |
| 103 | 0x73e398 | *((unique, 0x10000359, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x73e398 | (unique, 0x1000016d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x73e398 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x10, 8) | inferred |
| 106 | 0x73e398 | (unique, 0x10000359, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000359, 8) | (unique, 0xc000, 8) | inferred |
| 107 | 0x73e39c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 108 | 0x73e39c | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 109 | 0x73e39c | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x10, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x10, 8) | inferred |
| 110 | 0x73e39c | (unique, 0x10000369, 8) = (unique, 0x10000361, 8) + (const, 0x4, 8) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | exact |
| 111 | 0x73e39c | (unique, 0x10000361, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000185, 8) | inferred |
| 112 | 0x73e39c | (unique, 0xc000, 8) = cast((unique, 0x10000369, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8) | inferred |
| 113 | 0x73e3a0 | *((unique, 0x10000371, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x59b00, 1) | exact |
| 114 | 0x73e3a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 115 | 0x73e3a0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x73e3a0 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 117 | 0x73e3a0 | (unique, 0x10000371, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x10000371, 8) | (unique, 0x1000025d, 8) | inferred |
| 118 | 0x73e3ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x73e3b4 | *((unique, 0x10000265, 8)) = (unique, 0x10000379, 8) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000379, 8) | exact |
| 120 | 0x73e3b4 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x939878, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x939878, 8) | inferred |
| 121 | 0x73e3b4 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x73e3b4 | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 123 | 0x73e3b4 | (unique, 0x10000379, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000035, 8) | inferred |
| 124 | 0x73e3c8 | return (unique, 0x10000381, 8) |  | (const, 0x0, 8), (unique, 0x10000381, 8) | inferred |
| 125 | 0x73e3c8 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73e2e8\n0x73e354"]
    BB1["Block 1\n0x73e358\n0x73e364"]
    BB2["Block 2\n0x73e368\n0x73e374"]
    BB3["Block 3\n0x73e378\n0x73e380"]
    BB4["Block 4\n0x73e384\n0x73e3a0"]
    BB5["Block 5\n0x73e3a4\n0x73e3c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e2e8 | 0x73e354 | 0 | 2 |
| 1 | 0x73e358 | 0x73e364 | 1 | 2 |
| 2 | 0x73e368 | 0x73e374 | 1 | 2 |
| 3 | 0x73e378 | 0x73e380 | 1 | 2 |
| 4 | 0x73e384 | 0x73e3a0 | 4 | 1 |
| 5 | 0x73e3a4 | 0x73e3c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73e2e8\n0x73e357"]
    BB1["Block 1\n0x73e358\n0x73e367"]
    BB2["Block 2\n0x73e368\n0x73e377"]
    BB3["Block 3\n0x73e378\n0x73e383"]
    BB4["Block 4\n0x73e384\n0x73e3a3"]
    BB5["Block 5\n0x73e3a4\n0x73e3cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e2e8 | 0x73e357 | 28 |
| 1 | 0x73e358 | 0x73e367 | 4 |
| 2 | 0x73e368 | 0x73e377 | 4 |
| 3 | 0x73e378 | 0x73e383 | 3 |
| 4 | 0x73e384 | 0x73e3a3 | 8 |
| 5 | 0x73e3a4 | 0x73e3cb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointUntilCollisionAn... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000381 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73e304` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73e318` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ec0` | — | — | INDIRECTION | No | Yes |
| `0x8fb900` | — | — | DATA | No | Yes |
| `0x939888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointUntilCollisionAndStandStill::Clone | CTaskComplexGoToPointUntilCollisionAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointUntilCollisionAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointUntilCollisionAndStandStill {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        virtual MakeAbortable()
        virtual ~CTaskComplexGoToPointUntilCollisionAndStandStill()
        virtual Clone()
        virtual 0x0()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939868`
