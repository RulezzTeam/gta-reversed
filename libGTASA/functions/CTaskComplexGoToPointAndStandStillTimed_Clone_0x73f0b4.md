# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f0b4` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointAndStandStillTimed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x73f0b4` .. `0x73f1af` |

## Function Metadata

**Comment:**

TaskGoTo.h:490
DWARF DIE: fd02b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAndStandStillTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f0b4
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: CTask * Clone(CTaskComplexGoToPointAndStandStillTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */
/* TaskGoTo.h:490
   DWARF DIE: fd02b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAndStandStillTimed * this) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillTimed::Clone(CTaskComplexGoToPointAndStandStillTimed *this)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  RwReal RVar5;
  CTaskComplex *this_00;
  float *pfVar6;
  CVector *pCVar7;
  float fVar8;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = (this->super_CTaskComplexGoToPointAndStandStill).m_iMoveState;
  fVar2 = (this->super_CTaskComplexGoToPointAndStandStill).m_fTargetRadius;
  fVar8 = (this->super_CTaskComplexGoToPointAndStandStill).m_fSlowDownDistance;
  uVar3 = *(undefined4 *)&(this->super_CTaskComplexGoToPointAndStandStill).field_0x34;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed
                       * this, int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, int iTime)
                       Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
  CTaskComplex::CTaskComplex(this_00);
  bVar4 = *(byte *)&this_00[2].super_CTask._vptr_CTask;
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
  bVar4 = bVar4 & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar4;
  pCVar7 = &(this->super_CTaskComplexGoToPointAndStandStill).m_vTarget;
  pfVar6 = (float *)((long)&this_00[1].super_CTask._vptr_CTask + 4);
  if ((((*pfVar6 != (pCVar7->super_RwV3d).x) ||
       (*(float *)&this_00[1].super_CTask.m_pParent !=
        (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.y)) ||
      (*(float *)((long)&this_00[1].super_CTask.m_pParent + 4) !=
       (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z)) ||
     (*(float *)((long)&this_00[1].m_pSubTask + 4) != fVar8)) {
    *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) =
         (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z;
    RVar5 = (pCVar7->super_RwV3d).y;
    pfVar6[0] = (pCVar7->super_RwV3d).x;
    pfVar6[1] = RVar5;
    *(float *)&this_00[1].m_pSubTask = fVar2;
    *(float *)((long)&this_00[1].m_pSubTask + 4) = fVar8;
    *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar4 | 4;
  }
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = uVar3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_009390c8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f0d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x73f0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73f0d8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73f0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73f0dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x73f0dc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73f0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73f0e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x73f0e0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73f0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73f0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 11 | `0x73f0e4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73f0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73f0e4` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x73f0ec` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x73f0f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 16 | `0x73f0f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x73f0f8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73f0f8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73f0f8` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 20 | `0x73f100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x73f100` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x73f100` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73f100` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73f100` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 25 | `0x73f108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x10000379, 8)` | Store value to memory address |
| 26 | `0x73f108` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73f108` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73f108` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73f108` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 30 | `0x73f10c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 31 | `0x73f118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 32 | `0x73f118` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x73f118` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73f118` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73f118` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 36 | `0x73f11c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 37 | `0x73f11c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73f11c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73f11c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73f11c` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000b5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73f120` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x73f120` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73f120` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73f120` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73f120` | **INT_ADD** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x73f120` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 47 | `0x73f120` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 48 | `0x73f124` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 49 | `0x73f128` | **CBRANCH** | `` | `(ram, 0x73f158, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 50 | `0x73f12c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 51 | `0x73f12c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x73f12c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73f12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73f12c` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x73f130` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x73f130` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73f130` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100000fd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73f130` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73f130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73f134` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 61 | `0x73f138` | **CBRANCH** | `` | `(ram, 0x73f158, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 62 | `0x73f13c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x73f13c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x73f13c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73f13c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73f13c` | **INT_ADD** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x73f13c` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 68 | `0x73f13c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 69 | `0x73f140` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x73f140` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73f140` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000125, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73f140` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73f140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73f144` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 75 | `0x73f148` | **CBRANCH** | `` | `(ram, 0x73f158, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 76 | `0x73f14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x73f14c` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x73f14c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73f14c` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x73f14c` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 81 | `0x73f14c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 82 | `0x73f150` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 83 | `0x73f154` | **CBRANCH** | `` | `(ram, 0x73f178, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 84 | `0x73f158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x73f158` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73f158` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000014d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73f158` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73f158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73f15c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 90 | `0x73f160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x73f160` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x73f160` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73f160` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73f160` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x73f160` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 96 | `0x73f160` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 97 | `0x73f164` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73f164` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73f164` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73f164` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73f164` | **LOAD** | `(unique, 0x10000349, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 102 | `0x73f164` | **LOAD** | `(unique, 0x1000034d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 103 | `0x73f168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x10000349, 4)` | Store value to memory address |
| 104 | `0x73f168` | **PTRADD** | `(unique, 0x10000351, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x73f168` | **PTRADD** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x73f168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x1000034d, 4)` | Store value to memory address |
| 107 | `0x73f16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x73f16c` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73f16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73f16c` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 111 | `0x73f170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 112 | `0x73f170` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x73f170` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73f170` | **INT_ADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x73f170` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 116 | `0x73f170` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 117 | `0x73f174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 118 | `0x73f174` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x73f174` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73f174` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73f174` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002b5, 8)` | Type cast without changing bit representation |
| 122 | `0x73f180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 123 | `0x73f180` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x73f180` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x73f180` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73f180` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Integer addition |
| 127 | `0x73f180` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 128 | `0x73f180` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 129 | `0x73f184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x73f184` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x73f184` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x73f184` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 133 | `0x73f188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x73f188` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x73f188` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x73f188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x73f190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x10000409, 8)` | Store value to memory address |
| 138 | `0x73f190` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x9390c8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x73f190` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73f190` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73f190` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 142 | `0x73f194` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 143 | `0x73f1ac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000411, 8)` | Return from current function |
| 144 | `0x73f1ac` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| pCVar7 | (register, 0x4050, 8) | ? | — | 470 | 552 | 82 |
| this | (register, 0x4000, 8) | ? | — | 453 | 487 | 34 |
| fVar8 | (register, 0x5100, 4) | ? | — | 40 | 415 | 375 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 59 | 25 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 37 | 185 | 148 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 46 | 195 | 149 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 75 | 394 | 319 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 55 | 390 | 335 |
| RVar5 | (unique, 0x1000034d, 4) | ? | — | 555 | 558 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 32 | 508 | 476 |
| pfVar6 | (register, 0x4040, 8) | ? | — | 83 | 565 | 482 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 51

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f0b4 | — |
| block_1 | BlockNode | B1 | 0x73f12c | — |
| block_2 | BlockNode | B2 | 0x73f13c | — |
| block_3 | BlockNode | B3 | 0x73f14c | — |
| block_4 | BlockNode | B4 | 0x73f158 | — |
| block_5 | BlockNode | B5 | 0x73f178 | — |
| stmt_0 | StmtNode | call | 0x73f0d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73f0d8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73f0d8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73f0d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73f0dc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73f0dc | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73f0dc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73f0e0 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73f0e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73f0e0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73f0e4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f0e4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73f0e4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73f0e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000361, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x73f0ec | 14 |
| expr_29 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73f0f8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f0f8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73f0f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73f0f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73f0f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000369, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_40 | StmtNode | store | 0x73f100 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73f100 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73f100 | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73f100 | 23 |
| expr_47 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f100 | 24 |
| expr_49 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000225, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73f108 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x10000379, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73f108 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73f108 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73f108 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73f108 | 29 |
| expr_59 | ExprNode | (unique, 0x10000379, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73f10c | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_62 | StmtNode | store | 0x73f118 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x24900, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x73f118 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73f118 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73f118 | 34 |
| expr_69 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73f118 | 35 |
| expr_71 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000235, 8) | — | — |
| stmt_72 | StmtNode | load | 0x73f11c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73f11c | 37 |
| expr_75 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73f11c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73f11c | 39 |
| expr_79 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73f11c | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b5, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | load | 0x73f120 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73f120 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73f120 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73f120 | 44 |
| expr_89 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f120 | 45 |
| expr_91 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73f120 | 46 |
| expr_93 | ExprNode | (unique, 0x10000389, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73f120 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000391, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73f124 | 48 |
| expr_97 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x73f128 | 49 |
| expr_99 | ExprNode | None (ram, 0x73f158, 1), (register, 0x101, 1) | — | — |
| stmt_100 | StmtNode | load | 0x73f12c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f12c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f12c | 52 |
| expr_105 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73f12c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73f12c | 54 |
| expr_109 | ExprNode | (unique, 0x10000399, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x73f130 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73f130 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73f130 | 57 |
| expr_115 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000fd, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f130 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73f130 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73f134 | 60 |
| expr_121 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x73f138 | 61 |
| expr_123 | ExprNode | None (ram, 0x73f158, 1), (register, 0x101, 1) | — | — |
| stmt_124 | StmtNode | load | 0x73f13c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73f13c | 63 |
| expr_127 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73f13c | 64 |
| expr_129 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73f13c | 65 |
| expr_131 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73f13c | 66 |
| expr_133 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73f13c | 67 |
| expr_135 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000275, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73f13c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_138 | StmtNode | load | 0x73f140 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73f140 | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73f140 | 71 |
| expr_143 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000125, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73f140 | 72 |
| expr_145 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73f140 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73f144 | 74 |
| expr_149 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x73f148 | 75 |
| expr_151 | ExprNode | None (ram, 0x73f158, 1), (register, 0x101, 1) | — | — |
| stmt_152 | StmtNode | load | 0x73f14c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73f14c | 77 |
| expr_155 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73f14c | 78 |
| expr_157 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73f14c | 79 |
| expr_159 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73f14c | 80 |
| expr_161 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73f14c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73f150 | 82 |
| expr_165 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x73f154 | 83 |
| expr_167 | ExprNode | None (ram, 0x73f178, 1), (register, 0x101, 1) | — | — |
| stmt_168 | StmtNode | load | 0x73f158 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73f158 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73f158 | 86 |
| expr_173 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000014d, 8), (const, 0x1c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73f158 | 87 |
| expr_175 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73f158 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000301, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73f15c | 89 |
| expr_179 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_180 | StmtNode | store | 0x73f160 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73f160 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73f160 | 92 |
| expr_185 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73f160 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73f160 | 94 |
| expr_189 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73f160 | 95 |
| expr_191 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73f160 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73f164 | 97 |
| expr_195 | ExprNode | (unique, 0x10000329, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73f164 | 98 |
| expr_197 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73f164 | 99 |
| expr_199 | ExprNode | (unique, 0x10000339, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73f164 | 100 |
| expr_201 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x73f164 | 101 |
| expr_203 | ExprNode | (unique, 0x10000349, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_204 | StmtNode | load | 0x73f164 | 102 |
| expr_205 | ExprNode | (unique, 0x1000034d, 4) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_206 | StmtNode | store | 0x73f168 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x10000349, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73f168 | 104 |
| expr_209 | ExprNode | (unique, 0x10000351, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73f168 | 105 |
| expr_211 | ExprNode | (unique, 0x10000359, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x73f168 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x1000034d, 4) | — | — |
| stmt_214 | StmtNode | store | 0x73f16c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73f16c | 108 |
| expr_217 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73f16c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73f16c | 110 |
| expr_221 | ExprNode | (unique, 0x100003d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | store | 0x73f170 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73f170 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73f170 | 113 |
| expr_227 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73f170 | 114 |
| expr_229 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73f170 | 115 |
| expr_231 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000195, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73f170 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e1, 8) | — | — |
| stmt_234 | StmtNode | store | 0x73f174 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x59b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x73f174 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73f174 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ad, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73f174 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73f174 | 121 |
| expr_243 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002b5, 8) | — | — |
| stmt_244 | StmtNode | store | 0x73f180 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73f180 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73f180 | 124 |
| expr_249 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73f180 | 125 |
| expr_251 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73f180 | 126 |
| expr_253 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73f180 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73f180 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_258 | StmtNode | store | 0x73f184 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x73f184 | 130 |
| expr_261 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73f184 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cd, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73f184 | 132 |
| expr_265 | ExprNode | (unique, 0x10000401, 8) (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | store | 0x73f188 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73f188 | 134 |
| expr_269 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73f188 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73f188 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x73f190 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x10000409, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73f190 | 138 |
| expr_277 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x9390c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73f190 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73f190 | 140 |
| expr_281 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73f190 | 141 |
| expr_283 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000035, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73f194 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | return | 0x73f1ac | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (unique, 0x10000411, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73f1ac | 144 |
| expr_289 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f0d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x73f0d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73f0d8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73f0d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73f0dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x73f0dc | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73f0dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x28, 8) | inferred |
| 7 | 0x73f0e0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x73f0e0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73f0e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x73f0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 11 | 0x73f0e4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73f0e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (const, 0x34, 8) | inferred |
| 13 | 0x73f0e4 | (unique, 0x10000361, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000361, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x73f0ec | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x73f0f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 16 | 0x73f0f8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 17 | 0x73f0f8 | (unique, 0x10000085, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73f0f8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73f0f8 | (unique, 0x10000369, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x10000369, 8) | (unique, 0x1000021d, 8) | inferred |
| 20 | 0x73f100 | *((unique, 0x10000371, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x73f100 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x73f100 | (unique, 0x10000095, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73f100 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73f100 | (unique, 0x10000371, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000225, 8) | inferred |
| 25 | 0x73f108 | *((unique, 0x1000022d, 8)) = (unique, 0x10000379, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x10000379, 8) | exact |
| 26 | 0x73f108 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 27 | 0x73f108 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73f108 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73f108 | (unique, 0x10000379, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000379, 8) | (unique, 0x1000002d, 8) | inferred |
| 30 | 0x73f10c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 31 | 0x73f118 | *((unique, 0x10000381, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x24900, 1) | exact |
| 32 | 0x73f118 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73f118 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73f118 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73f118 | (unique, 0x10000381, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000235, 8) | inferred |
| 36 | 0x73f11c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 37 | 0x73f11c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73f11c | (unique, 0x100000c5, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73f11c | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73f11c | (register, 0x4050, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x1c, 8)) | (register, 0x4050, 8) | (unique, 0x100000b5, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x73f120 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x73f120 | (unique, 0x100000cd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x73f120 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73f120 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73f120 | (unique, 0x10000391, 8) = (unique, 0x10000389, 8) + (const, 0x4, 8) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x4, 8) | exact |
| 46 | 0x73f120 | (unique, 0x10000389, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0x10000389, 8) | (unique, 0x1000024d, 8) | inferred |
| 47 | 0x73f120 | (register, 0x4040, 8) = cast((unique, 0x10000391, 8)) | (register, 0x4040, 8) | (unique, 0x10000391, 8) | inferred |
| 48 | 0x73f124 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x73f128 | if ((register, 0x101, 1)) goto (ram, 0x73f158, 1) |  | (ram, 0x73f158, 1), (register, 0x101, 1) | inferred |
| 50 | 0x73f12c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 51 | 0x73f12c | (unique, 0x100000e5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x73f12c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73f12c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 54 | 0x73f12c | (unique, 0x10000399, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000399, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x73f130 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x73f130 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73f130 | (unique, 0x10000265, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x1c, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000fd, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x73f130 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73f130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x73f134 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x73f138 | if ((register, 0x101, 1)) goto (ram, 0x73f158, 1) |  | (ram, 0x73f158, 1), (register, 0x101, 1) | inferred |
| 62 | 0x73f13c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x73f13c | (unique, 0x1000010d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 64 | 0x73f13c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73f13c | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 66 | 0x73f13c | (unique, 0x100003a9, 8) = (unique, 0x100003a1, 8) + (const, 0x4, 8) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x4, 8) | exact |
| 67 | 0x73f13c | (unique, 0x100003a1, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000275, 8) | inferred |
| 68 | 0x73f13c | (unique, 0xc000, 8) = cast((unique, 0x100003a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8) | inferred |
| 69 | 0x73f140 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x73f140 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73f140 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x1c, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000125, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x73f140 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73f140 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 74 | 0x73f144 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x73f148 | if ((register, 0x101, 1)) goto (ram, 0x73f158, 1) |  | (ram, 0x73f158, 1), (register, 0x101, 1) | inferred |
| 76 | 0x73f14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x73f14c | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 78 | 0x73f14c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x10, 8) | inferred |
| 79 | 0x73f14c | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (const, 0x4, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | exact |
| 80 | 0x73f14c | (unique, 0x100003b1, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100003b1, 8) | (unique, 0x1000013d, 8) | inferred |
| 81 | 0x73f14c | (unique, 0xc000, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8) | inferred |
| 82 | 0x73f150 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 83 | 0x73f154 | if ((register, 0x101, 1)) goto (ram, 0x73f178, 1) |  | (ram, 0x73f178, 1), (register, 0x101, 1) | inferred |
| 84 | 0x73f158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x73f158 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73f158 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x1c, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000014d, 8), (const, 0x1c, 8) | inferred |
| 87 | 0x73f158 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73f158 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 89 | 0x73f15c | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 90 | 0x73f160 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x73f160 | (unique, 0x1000015d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 92 | 0x73f160 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x73f160 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 94 | 0x73f160 | (unique, 0x100003c9, 8) = (unique, 0x100003c1, 8) + (const, 0x4, 8) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x4, 8) | exact |
| 95 | 0x73f160 | (unique, 0x100003c1, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100002a5, 8) | inferred |
| 96 | 0x73f160 | (unique, 0xc000, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8) | inferred |
| 97 | 0x73f164 | (unique, 0x10000329, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 98 | 0x73f164 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 99 | 0x73f164 | (unique, 0x10000339, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73f164 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 101 | 0x73f164 | (unique, 0x10000349, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 102 | 0x73f164 | (unique, 0x1000034d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034d, 4) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 103 | 0x73f168 | *((unique, 0x10000351, 8)) = (unique, 0x10000349, 4) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x10000349, 4) | exact |
| 104 | 0x73f168 | (unique, 0x10000351, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000351, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 105 | 0x73f168 | (unique, 0x10000359, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x73f168 | *((unique, 0x10000359, 8)) = (unique, 0x1000034d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x1000034d, 4) | exact |
| 107 | 0x73f16c | *((unique, 0x100003d1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x73f16c | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 109 | 0x73f16c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8), (const, 0x10, 8) | inferred |
| 110 | 0x73f16c | (unique, 0x100003d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003d1, 8) | (unique, 0xc000, 8) | inferred |
| 111 | 0x73f170 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 112 | 0x73f170 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 113 | 0x73f170 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x10, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x10, 8) | inferred |
| 114 | 0x73f170 | (unique, 0x100003e1, 8) = (unique, 0x100003d9, 8) + (const, 0x4, 8) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x4, 8) | exact |
| 115 | 0x73f170 | (unique, 0x100003d9, 8) = cast((unique, 0x10000195, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000195, 8) | inferred |
| 116 | 0x73f170 | (unique, 0xc000, 8) = cast((unique, 0x100003e1, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e1, 8) | inferred |
| 117 | 0x73f174 | *((unique, 0x100003e9, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x59b00, 1) | exact |
| 118 | 0x73f174 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 119 | 0x73f174 | (unique, 0x100001ad, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x73f174 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 121 | 0x73f174 | (unique, 0x100003e9, 8) = cast((unique, 0x100002b5, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002b5, 8) | inferred |
| 122 | 0x73f180 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 123 | 0x73f180 | (unique, 0x100001b5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 124 | 0x73f180 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 125 | 0x73f180 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 126 | 0x73f180 | (unique, 0x100003f9, 8) = (unique, 0x100003f1, 8) + (const, 0x4, 8) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | exact |
| 127 | 0x73f180 | (unique, 0x100003f1, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100002bd, 8) | inferred |
| 128 | 0x73f180 | (unique, 0xc000, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f9, 8) | inferred |
| 129 | 0x73f184 | *((unique, 0x10000401, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 2) | exact |
| 130 | 0x73f184 | (unique, 0x100001cd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 131 | 0x73f184 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cd, 8), (const, 0x10, 8) | inferred |
| 132 | 0x73f184 | (unique, 0x10000401, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000401, 8) | (unique, 0xbe00, 8) | inferred |
| 133 | 0x73f188 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 134 | 0x73f188 | (unique, 0x100001dd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 135 | 0x73f188 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 136 | 0x73f188 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 137 | 0x73f190 | *((unique, 0x100002d5, 8)) = (unique, 0x10000409, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x10000409, 8) | exact |
| 138 | 0x73f190 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x9390c8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x9390c8, 8) | inferred |
| 139 | 0x73f190 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x73f190 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 141 | 0x73f190 | (unique, 0x10000409, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000035, 8) | inferred |
| 142 | 0x73f194 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x73f1ac | return (unique, 0x10000411, 8) |  | (const, 0x0, 8), (unique, 0x10000411, 8) | inferred |
| 144 | 0x73f1ac | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73f0b4\n0x73f128"]
    BB1["Block 1\n0x73f12c\n0x73f138"]
    BB2["Block 2\n0x73f13c\n0x73f148"]
    BB3["Block 3\n0x73f14c\n0x73f154"]
    BB4["Block 4\n0x73f158\n0x73f174"]
    BB5["Block 5\n0x73f178\n0x73f1ac"]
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
| 0 | 0x73f0b4 | 0x73f128 | 0 | 2 |
| 1 | 0x73f12c | 0x73f138 | 1 | 2 |
| 2 | 0x73f13c | 0x73f148 | 1 | 2 |
| 3 | 0x73f14c | 0x73f154 | 1 | 2 |
| 4 | 0x73f158 | 0x73f174 | 4 | 1 |
| 5 | 0x73f178 | 0x73f1ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73f0b4\n0x73f12b"]
    BB1["Block 1\n0x73f12c\n0x73f13b"]
    BB2["Block 2\n0x73f13c\n0x73f14b"]
    BB3["Block 3\n0x73f14c\n0x73f157"]
    BB4["Block 4\n0x73f158\n0x73f177"]
    BB5["Block 5\n0x73f178\n0x73f1af"]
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
| 0 | 0x73f0b4 | 0x73f12b | 30 |
| 1 | 0x73f12c | 0x73f13b | 4 |
| 2 | 0x73f13c | 0x73f14b | 4 |
| 3 | 0x73f14c | 0x73f157 | 3 |
| 4 | 0x73f158 | 0x73f177 | 8 |
| 5 | 0x73f178 | 0x73f1af | 14 |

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
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000351, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (unique, 0x100003d1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002d5, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000411 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73f0d4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73f0ec` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882fa0` | — | — | INDIRECTION | No | Yes |
| `0x8fbc90` | — | — | DATA | No | Yes |
| `0x9390d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointAndStandStillTimed::Clone | CTaskComplexGoToPointAndStandStillTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
