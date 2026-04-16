# Function: `Clone`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72141c` |
| **Signature** | `CTask * Clone(CTaskComplexWalkRoundBuildingAttempt * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x72141c` .. `0x7214db` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:528
DWARF DIE: f5bc64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundBuildingAttempt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72141c
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: CTask * Clone(CTaskComplexWalkRoundBuildingAttempt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: byte | byte
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: typedef int8 char | typedef int8 char
 */

/* TaskCollisionResponse.h:528
   DWARF DIE: f5bc64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundBuildingAttempt * this) */

CTask * __thiscall
CTaskComplexWalkRoundBuildingAttempt::Clone(CTaskComplexWalkRoundBuildingAttempt *this)

{
  int8 iVar1;
  byte bVar2;
  byte bVar3;
  CTaskComplex *this_00;
  _func_int **pp_Var4;
  CTask *pCVar5;
  
  this_00 = CTask::operator_new(0x68);
  iVar1 = this->m_iMoveState;
  bVar2 = this->field_0x65;
                    /* Begin: inline void
                       CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iMoveState, CVector * vTarget, CVector * vPos, CVector * vNormal,
                       bool bIsHeadOnCollision) */
  CTaskComplex::CTaskComplex(this_00);
  bVar3 = *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 5);
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundBuildingAttempt_00937cf0;
  *(RwReal *)&this_00[2].super_CTask._vptr_CTask = (this->m_vTarget).super_RwV3d.z;
  this_00[1].m_pSubTask = *(CTask **)&(this->m_vTarget).super_RwV3d;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) =
       *(undefined8 *)&(this->m_vPos).super_RwV3d;
  *(RwReal *)((long)&this_00[2].super_CTask.m_pParent + 4) = (this->m_vPos).super_RwV3d.z;
  pCVar5 = *(CTask **)&(this->m_vNormal).super_RwV3d;
  this_00[3].super_CTask.m_pParent = (CTask *)0x0;
  *(int8 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = iVar1;
  *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 5) = bVar3 & 0xc0 | bVar2 & 1;
  *(undefined1 *)((long)&this_00[4].super_CTask._vptr_CTask + 6) = 0;
  this_00[2].m_pSubTask = pCVar5;
  *(undefined4 *)&this_00[3].super_CTask._vptr_CTask = 0;
  CVector::Normalise((CVector *)&this_00[2].m_pSubTask);
  pp_Var4 = CPointRoute::operator_new(100);
  *(undefined4 *)pp_Var4 = 0;
  this_00[1].super_CTask._vptr_CTask = pp_Var4;
  pCVar5 = CPointRoute::operator_new(100);
  *(undefined4 *)&pCVar5->_vptr_CTask = 0;
  this_00[1].super_CTask.m_pParent = pCVar5;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x721438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x721438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72143c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x72143c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x721444` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x721450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x721450` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x721450` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x721450` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x721450` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x5, 8)` | Integer addition |
| 11 | `0x721450` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 12 | `0x721450` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 13 | `0x721454` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x721454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72145c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100002a2, 8)` | Store value to memory address |
| 16 | `0x72145c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x937cf0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72145c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72145c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72145c` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 20 | `0x721460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x721460` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x721460` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x721460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x721468` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x721468` | **INT_AND** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 26 | `0x721468` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000031, 1), (unique, 0x10000032, 1)` | Bitwise OR |
| 27 | `0x72146c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x72146c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x72146c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72146c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72146c` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 32 | `0x721470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 33 | `0x721470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x721470` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x721470` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 36 | `0x721474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x721474` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x721474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x721478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 40 | `0x721478` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x721478` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x721478` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 43 | `0x72147c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 44 | `0x72147c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x72147c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72147c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72147c` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x72147c` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 49 | `0x72147c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 50 | `0x721480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x721480` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x721480` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x721480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x721484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x721484` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x721484` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x721484` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x721484` | **INT_ADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x721484` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 60 | `0x721484` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 61 | `0x721488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 62 | `0x721488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x721488` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x721488` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 65 | `0x72148c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x72148c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x72148c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72148c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x721490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 70 | `0x721490` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x721490` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x721490` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x721490` | **INT_ADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x721490` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 75 | `0x721490` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 76 | `0x721494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 77 | `0x721494` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x721494` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x721494` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x721494` | **INT_ADD** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x5, 8)` | Integer addition |
| 81 | `0x721494` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 82 | `0x721494` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 83 | `0x721498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x721498` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x721498` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x721498` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x721498` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x6, 8)` | Integer addition |
| 88 | `0x721498` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 89 | `0x721498` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 90 | `0x72149c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 91 | `0x72149c` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x72149c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7214a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x7214a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7214a0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7214a0` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7214a0` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 98 | `0x7214a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000322, 8)` | Direct function call |
| 99 | `0x7214a4` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x7214ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 101 | `0x7214b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x7214b0` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x7214b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x7214b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7214b4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7214b4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7214bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 108 | `0x7214c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x7214c0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7214c0` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 111 | `0x7214c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x7214c4` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7214c4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7214c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7214c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 116 | `0x7214d8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000033a, 8)` | Return from current function |
| 117 | `0x7214d8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 42 | 70 | 28 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 68 | 35 |
| pp_Var4 | (register, 0x4000, 8) | ? | — | 113 | 347 | 234 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 301 | 273 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 121 | 300 | 179 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 90 | 105 | 15 |
| this | (register, 0x4000, 8) | ? | — | 254 | 280 | 26 |
| iVar1 | (unique, 0x4a100, 1) | ? | — | 30 | 96 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 39

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72141c | — |
| stmt_0 | StmtNode | call | 0x721434 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x721438 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721438 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72143c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72143c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_10 | StmtNode | call | 0x721444 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x721450 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x721450 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x721450 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x721450 | 9 |
| expr_19 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x721450 | 10 |
| expr_21 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721450 | 11 |
| expr_23 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x721450 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x721454 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721454 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | store | 0x72145c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72145c | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x937cf0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72145c | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72145c | 18 |
| expr_37 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72145c | 19 |
| expr_39 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x721460 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x721460 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721460 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721460 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721468 | 24 |
| expr_49 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x721468 | 25 |
| expr_51 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x721468 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000031, 1), (unique, 0x10000032, 1) | — | — |
| stmt_54 | StmtNode | store | 0x72146c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x72146c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72146c | 29 |
| expr_59 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72146c | 30 |
| expr_61 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72146c | 31 |
| expr_63 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_64 | StmtNode | load | 0x721470 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721470 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721470 | 34 |
| expr_69 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x721470 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_72 | StmtNode | store | 0x721474 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721474 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x721474 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x721478 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x721478 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x721478 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x721478 | 42 |
| expr_85 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_86 | StmtNode | store | 0x72147c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72147c | 44 |
| expr_89 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72147c | 45 |
| expr_91 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72147c | 46 |
| expr_93 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72147c | 47 |
| expr_95 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72147c | 48 |
| expr_97 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000202, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72147c | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_100 | StmtNode | load | 0x721480 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x721480 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x721480 | 52 |
| expr_105 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x721480 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x721484 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x721484 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x721484 | 56 |
| expr_113 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x721484 | 57 |
| expr_115 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x721484 | 58 |
| expr_117 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x721484 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000222, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x721484 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8) | — | — |
| stmt_122 | StmtNode | load | 0x721488 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x721488 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x721488 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x721488 | 64 |
| expr_129 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_130 | StmtNode | store | 0x72148c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72148c | 66 |
| expr_133 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72148c | 67 |
| expr_135 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72148c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x721490 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x721490 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x721490 | 71 |
| expr_143 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x721490 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x721490 | 73 |
| expr_147 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x721490 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x721490 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_152 | StmtNode | store | 0x721494 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x721494 | 77 |
| expr_155 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x721494 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x721494 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x721494 | 80 |
| expr_161 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x5, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x721494 | 81 |
| expr_163 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x721494 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000302, 8) | — | — |
| stmt_166 | StmtNode | store | 0x721498 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x721498 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x721498 | 85 |
| expr_171 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x721498 | 86 |
| expr_173 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x721498 | 87 |
| expr_175 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x721498 | 88 |
| expr_177 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x721498 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000312, 8) | — | — |
| stmt_180 | StmtNode | store | 0x72149c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72149c | 91 |
| expr_183 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72149c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | store | 0x7214a0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7214a0 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7214a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7214a0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7214a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_196 | StmtNode | call | 0x7214a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000322, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7214a4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | call | 0x7214ac | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7214b0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7214b0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7214b4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7214b4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7214b4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7214b4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | call | 0x7214bc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7214c0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7214c0 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7214c0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7214c4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7214c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7214c4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7214c4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7214c8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | return | 0x7214d8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7214d8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721434 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x721438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x721438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 3 | 0x72143c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x72143c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 5 | 0x721444 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x721450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x721450 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 8 | 0x721450 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 9 | 0x721450 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x721450 | (unique, 0x1000029a, 8) = (unique, 0x10000292, 8) + (const, 0x5, 8) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x5, 8) | exact |
| 11 | 0x721450 | (unique, 0x10000292, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001d2, 8) | inferred |
| 12 | 0x721450 | (unique, 0xbc00, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029a, 8) | inferred |
| 13 | 0x721454 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 14 | 0x721454 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 15 | 0x72145c | *((unique, 0x100001e2, 8)) = (unique, 0x100002a2, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100002a2, 8) | exact |
| 16 | 0x72145c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x937cf0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x937cf0, 8) | inferred |
| 17 | 0x72145c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72145c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72145c | (unique, 0x100002a2, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000003a, 8) | inferred |
| 20 | 0x721460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x721460 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x721460 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 23 | 0x721460 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 24 | 0x721468 | (unique, 0x10000032, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000032, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 25 | 0x721468 | (unique, 0x10000031, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 26 | 0x721468 | (unique, 0x74700, 1) = int_or((unique, 0x10000031, 1), (unique, 0x10000032, 1)) | (unique, 0x74700, 1) | (unique, 0x10000031, 1), (unique, 0x10000032, 1) | inferred |
| 27 | 0x72146c | *((unique, 0x100002aa, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x72146c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x72146c | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72146c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72146c | (unique, 0x100002aa, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001fa, 8) | inferred |
| 32 | 0x721470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 33 | 0x721470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x721470 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x721470 | (unique, 0x100002b2, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100000aa, 8) | inferred |
| 36 | 0x721474 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 37 | 0x721474 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x721474 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x721478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 40 | 0x721478 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 41 | 0x721478 | (unique, 0x100000ca, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x721478 | (unique, 0x100002ba, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000ca, 8) | inferred |
| 43 | 0x72147c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 44 | 0x72147c | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x72147c | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72147c | (unique, 0x10000202, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72147c | (unique, 0x100002ca, 8) = (unique, 0x100002c2, 8) + (const, 0x4, 8) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x4, 8) | exact |
| 48 | 0x72147c | (unique, 0x100002c2, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000202, 8) | inferred |
| 49 | 0x72147c | (unique, 0xcb00, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ca, 8) | inferred |
| 50 | 0x721480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x721480 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 52 | 0x721480 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 53 | 0x721480 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 54 | 0x721484 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x721484 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x721484 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 57 | 0x721484 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 58 | 0x721484 | (unique, 0x100002da, 8) = (unique, 0x100002d2, 8) + (const, 0x4, 8) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x4, 8) | exact |
| 59 | 0x721484 | (unique, 0x100002d2, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000222, 8) | inferred |
| 60 | 0x721484 | (unique, 0xc000, 8) = cast((unique, 0x100002da, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8) | inferred |
| 61 | 0x721488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 62 | 0x721488 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 63 | 0x721488 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x721488 | (unique, 0x100002e2, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000011a, 8) | inferred |
| 65 | 0x72148c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 66 | 0x72148c | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x72148c | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 68 | 0x72148c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 69 | 0x721490 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 70 | 0x721490 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 71 | 0x721490 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x721490 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 73 | 0x721490 | (unique, 0x100002f2, 8) = (unique, 0x100002ea, 8) + (const, 0x4, 8) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | exact |
| 74 | 0x721490 | (unique, 0x100002ea, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000023a, 8) | inferred |
| 75 | 0x721490 | (unique, 0xbc00, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8) | inferred |
| 76 | 0x721494 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 77 | 0x721494 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 78 | 0x721494 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 79 | 0x721494 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x721494 | (unique, 0x10000302, 8) = (unique, 0x100002fa, 8) + (const, 0x5, 8) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x5, 8) | exact |
| 81 | 0x721494 | (unique, 0x100002fa, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000024a, 8) | inferred |
| 82 | 0x721494 | (unique, 0xbc00, 8) = cast((unique, 0x10000302, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000302, 8) | inferred |
| 83 | 0x721498 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 84 | 0x721498 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 85 | 0x721498 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x721498 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 87 | 0x721498 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x6, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x6, 8) | exact |
| 88 | 0x721498 | (unique, 0x1000030a, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000025a, 8) | inferred |
| 89 | 0x721498 | (unique, 0xbc00, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000312, 8) | inferred |
| 90 | 0x72149c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 91 | 0x72149c | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 92 | 0x72149c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x10, 8) | inferred |
| 93 | 0x7214a0 | *((unique, 0x1000031a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4) | exact |
| 94 | 0x7214a0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 95 | 0x7214a0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7214a0 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7214a0 | (unique, 0x1000031a, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000026a, 8) | inferred |
| 98 | 0x7214a4 | (ram, 0x32b8a0, 8)((unique, 0x10000322, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000322, 8) | inferred |
| 99 | 0x7214a4 | (unique, 0x10000322, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x7214ac | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 101 | 0x7214b0 | *((unique, 0x1000032a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 4) | exact |
| 102 | 0x7214b0 | (unique, 0x1000032a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x7214b4 | *((unique, 0x10000272, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x4000, 8) | exact |
| 104 | 0x7214b4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x7214b4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7214b4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7214bc | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 108 | 0x7214c0 | *((unique, 0x10000332, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 4) | exact |
| 109 | 0x7214c0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7214c0 | (unique, 0x10000332, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x10000332, 8) | (unique, 0x100001b2, 8) | inferred |
| 111 | 0x7214c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 112 | 0x7214c4 | (unique, 0x100001ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 113 | 0x7214c4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7214c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7214c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x7214d8 | return (unique, 0x1000033a, 8) |  | (const, 0x0, 8), (unique, 0x1000033a, 8) | inferred |
| 117 | 0x7214d8 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72141c\n0x7214d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72141c | 0x7214d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72141c\n0x7214db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72141c | 0x7214db | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000033a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    Normalise_callee["Normalise"]
    Clone -->|"call"| Normalise_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x721434` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x721444` | No | Yes | CTaskComplex |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7214a4` | No | Yes | Normalise |
| `operator_new` | `CPointRoute` | `0x325760` | `0x7214ac` | No | Yes | operator_new |
| `operator_new` | `CPointRoute` | `0x325760` | `0x7214bc` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d70` | — | — | INDIRECTION | No | Yes |
| `0x8f7158` | — | — | DATA | No | Yes |
| `0x937d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundBuildingAttempt::Clone | CTaskComplexWalkRoundBuildingAttempt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
