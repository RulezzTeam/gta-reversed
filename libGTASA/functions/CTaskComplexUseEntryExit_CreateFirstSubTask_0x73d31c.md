# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseEntryExit::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d31c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEntryExit` |
| **Class** | `CTaskComplexUseEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x73d31c` .. `0x73d3af` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6718
DWARF DIE: fcd8d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d31c
 * Qualified namespace: CTaskComplexUseEntryExit
 * Class / struct (namespace): CTaskComplexUseEntryExit
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexUseEntryExit * | CTaskComplexUseEntryExit
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: CEntryExit * | CEntryExit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6718
   DWARF DIE: fcd8d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseEntryExit * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseEntryExit::CreateFirstSubTask(CTaskComplexUseEntryExit *this,CPed *pPed)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  CTask *this_00;
  CEntryExit *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: CTask * p@[???]
                       Unresolved local var: CVector eeCentre@[???] */
  pCVar4 = this->m_pEE;
                    /* Begin: inline void GetCentre(CRect * this, float * x, float * y) */
  fVar5 = (pCVar4->rect).left;
  fVar6 = (pCVar4->rect).top;
  fVar7 = (pCVar4->rect).right;
  fVar8 = (pCVar4->rect).bottom;
  fVar1 = pCVar4->pz;
  this_00 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined4 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 6;
  *(float *)((long)&this_00[1].m_pParent + 4) = fVar1;
  *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0x3f000000;
  bVar2 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4);
  *(float *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = (fVar5 + fVar7) * 0.5;
  *(float *)&this_00[1].m_pParent = (fVar6 + fVar8) * 0.5;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  bVar3 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5);
  *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = bVar2 & 0xc0;
  *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = bVar3 & 0xe0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d32c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73d32c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 3 | `0x73d338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x73d338` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73d338` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73d338` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73d338` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73d33c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x73d33c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x73d33c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73d33c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73d33c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73d33c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000052, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73d340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x73d340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73d344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 17 | `0x73d348` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 18 | `0x73d34c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 19 | `0x73d350` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 20 | `0x73d354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 21 | `0x73d35c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001b2, 8)` | Direct function call |
| 22 | `0x73d35c` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x73d368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x6, 4)` | Store value to memory address |
| 24 | `0x73d368` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73d368` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73d368` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73d368` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 28 | `0x73d368` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 29 | `0x73d36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x73d36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 31 | `0x73d36c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x73d36c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73d36c` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x73d36c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73d36c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73d36c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73d36c` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 38 | `0x73d36c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 39 | `0x73d36c` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 40 | `0x73d36c` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 41 | `0x73d374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x73d374` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73d374` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73d374` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73d374` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x73d374` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 47 | `0x73d374` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 48 | `0x73d374` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 49 | `0x73d37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 50 | `0x73d37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x5120, 4)` | Store value to memory address |
| 51 | `0x73d37c` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x73d37c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73d37c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x73d37c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73d37c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73d37c` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x73d37c` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 58 | `0x73d37c` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 59 | `0x73d37c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 60 | `0x73d37c` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 61 | `0x73d380` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x73d384` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 63 | `0x73d38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x1000022a, 8)` | Store value to memory address |
| 64 | `0x73d38c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73d38c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73d38c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73d38c` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 68 | `0x73d38c` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 69 | `0x73d390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x73d390` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x73d390` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73d390` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73d390` | **INT_ADD** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x5, 8)` | Integer addition |
| 74 | `0x73d390` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 75 | `0x73d390` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 76 | `0x73d390` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 77 | `0x73d394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 78 | `0x73d394` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x73d394` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73d394` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73d394` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x73d394` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 83 | `0x73d394` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 84 | `0x73d394` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 85 | `0x73d398` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 86 | `0x73d39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 87 | `0x73d39c` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x73d39c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73d39c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73d39c` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x5, 8)` | Integer addition |
| 91 | `0x73d39c` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 92 | `0x73d39c` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 93 | `0x73d39c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 94 | `0x73d3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 293 | 293 | 0 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 58 | 96 | 38 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 101 | 268 | 167 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 122 | 275 | 153 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 344 | 263 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 24 | 302 | 278 |
| fVar5 | (register, 0x5000, 4) | ? | — | 34 | 60 | 26 |
| fVar6 | (register, 0x5020, 4) | ? | — | 40 | 65 | 25 |
| fVar7 | (register, 0x5040, 4) | ? | — | 46 | 60 | 14 |
| fVar8 | (register, 0x5060, 4) | ? | — | 52 | 65 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEntryExit * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseEntryExit * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d31c | — |
| stmt_0 | StmtNode | load | 0x73d32c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d32c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73d338 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73d338 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d338 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73d338 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d338 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d338 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000032, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73d33c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73d33c | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73d33c | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d33c | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d33c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d33c | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000052, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73d340 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73d340 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73d344 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73d348 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d34c | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x73d350 | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x73d354 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | call | 0x73d35c | 21 |
| expr_43 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73d35c | 22 |
| expr_45 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73d368 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x6, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73d368 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73d368 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73d368 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d368 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73d368 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_58 | StmtNode | store | 0x73d36c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x73d36c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73d36c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73d36c | 32 |
| expr_65 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73d36c | 33 |
| expr_67 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73d36c | 34 |
| expr_69 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73d36c | 35 |
| expr_71 | ExprNode | (unique, 0x100001da, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73d36c | 36 |
| expr_73 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73d36c | 37 |
| expr_75 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000082, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73d36c | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73d36c | 39 |
| expr_79 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100001da, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73d36c | 40 |
| expr_81 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000152, 8) | — | — |
| stmt_82 | StmtNode | load | 0x73d374 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73d374 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73d374 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73d374 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73d374 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73d374 | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73d374 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73d374 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_98 | StmtNode | store | 0x73d37c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_100 | StmtNode | store | 0x73d37c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x5120, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x73d37c | 51 |
| expr_103 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73d37c | 52 |
| expr_105 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73d37c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73d37c | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73d37c | 55 |
| expr_111 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73d37c | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73d37c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000202, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73d37c | 58 |
| expr_117 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73d37c | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000212, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73d37c | 60 |
| expr_121 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x282500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73d380 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73d384 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x73d38c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73d38c | 64 |
| expr_129 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73d38c | 65 |
| expr_131 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73d38c | 66 |
| expr_133 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73d38c | 67 |
| expr_135 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000222, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73d38c | 68 |
| expr_137 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_138 | StmtNode | load | 0x73d390 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73d390 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73d390 | 71 |
| expr_143 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73d390 | 72 |
| expr_145 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73d390 | 73 |
| expr_147 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73d390 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000232, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73d390 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000182, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73d390 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000242, 8) | — | — |
| stmt_154 | StmtNode | store | 0x73d394 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x73d394 | 78 |
| expr_157 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73d394 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73d394 | 80 |
| expr_161 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73d394 | 81 |
| expr_163 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73d394 | 82 |
| expr_165 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73d394 | 83 |
| expr_167 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000192, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73d394 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73d398 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x73d39c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x73d39c | 87 |
| expr_175 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73d39c | 88 |
| expr_177 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73d39c | 89 |
| expr_179 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73d39c | 90 |
| expr_181 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73d39c | 91 |
| expr_183 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000262, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73d39c | 92 |
| expr_185 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73d39c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000272, 8) | — | — |
| stmt_188 | StmtNode | return | 0x73d3ac | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d32c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73d32c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x73d338 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 3 | 0x73d338 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x73d338 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x73d338 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73d338 | (unique, 0x10000032, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73d338 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000032, 8), (const, 0x4, 8) | inferred |
| 8 | 0x73d33c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x73d33c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x73d33c | (unique, 0x10000042, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73d33c | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x73d33c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 13 | 0x73d33c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000052, 8), (const, 0xc, 8) | inferred |
| 14 | 0x73d340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x73d340 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 16 | 0x73d344 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x73d348 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x73d34c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 19 | 0x73d350 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x73d354 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 21 | 0x73d35c | (ram, 0x32b7f0, 8)((unique, 0x100001b2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001b2, 8) | inferred |
| 22 | 0x73d35c | (unique, 0x100001b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x73d368 | *((unique, 0x100001c2, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x6, 4) | exact |
| 24 | 0x73d368 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x73d368 | (unique, 0x100001ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73d368 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73d368 | (unique, 0x10000072, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x10000072, 8) | (unique, 0x100001ba, 8) | inferred |
| 28 | 0x73d368 | (unique, 0x100001c2, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000014a, 8) | inferred |
| 29 | 0x73d36c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x73d36c | *((unique, 0x100001e2, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x3f000000, 4) | exact |
| 31 | 0x73d36c | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x73d36c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 33 | 0x73d36c | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x4, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | exact |
| 34 | 0x73d36c | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x73d36c | (unique, 0x100001da, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73d36c | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73d36c | (unique, 0x100001ca, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000082, 8) | inferred |
| 38 | 0x73d36c | (unique, 0xef00, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d2, 8) | inferred |
| 39 | 0x73d36c | (unique, 0x1000009a, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1000009a, 8) | (unique, 0x100001da, 8) | inferred |
| 40 | 0x73d36c | (unique, 0x100001e2, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000152, 8) | inferred |
| 41 | 0x73d374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x73d374 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x73d374 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73d374 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73d374 | (unique, 0x100001fa, 8) = (unique, 0x100001f2, 8) + (const, 0x4, 8) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x4, 8) | exact |
| 46 | 0x73d374 | (unique, 0x100000aa, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100001ea, 8) | inferred |
| 47 | 0x73d374 | (unique, 0x100001f2, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000015a, 8) | inferred |
| 48 | 0x73d374 | (unique, 0xbc00, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fa, 8) | inferred |
| 49 | 0x73d37c | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 50 | 0x73d37c | *((unique, 0x1000021a, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x5120, 4) | exact |
| 51 | 0x73d37c | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x73d37c | (unique, 0x10000202, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73d37c | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x73d37c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 55 | 0x73d37c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73d37c | (unique, 0x10000212, 8) = (unique, 0x1000020a, 8) + (const, 0x4, 8) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | exact |
| 57 | 0x73d37c | (unique, 0x100000c2, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000202, 8) | inferred |
| 58 | 0x73d37c | (unique, 0x1000020a, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000016a, 8) | inferred |
| 59 | 0x73d37c | (unique, 0xef00, 8) = cast((unique, 0x10000212, 8)) | (unique, 0xef00, 8) | (unique, 0x10000212, 8) | inferred |
| 60 | 0x73d37c | (unique, 0x1000021a, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000021a, 8) | (unique, 0x282500, 8) | inferred |
| 61 | 0x73d380 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x73d384 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 63 | 0x73d38c | *((unique, 0x1000017a, 8)) = (unique, 0x1000022a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x1000022a, 8) | exact |
| 64 | 0x73d38c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 65 | 0x73d38c | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x73d38c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73d38c | (unique, 0x100000e2, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000222, 8) | inferred |
| 68 | 0x73d38c | (unique, 0x1000022a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000012, 8) | inferred |
| 69 | 0x73d390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x73d390 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 71 | 0x73d390 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73d390 | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73d390 | (unique, 0x10000242, 8) = (unique, 0x1000023a, 8) + (const, 0x5, 8) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x5, 8) | exact |
| 74 | 0x73d390 | (unique, 0x100000f2, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000232, 8) | inferred |
| 75 | 0x73d390 | (unique, 0x1000023a, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000182, 8) | inferred |
| 76 | 0x73d390 | (unique, 0xbc00, 8) = cast((unique, 0x10000242, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000242, 8) | inferred |
| 77 | 0x73d394 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 78 | 0x73d394 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 79 | 0x73d394 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73d394 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73d394 | (unique, 0x1000025a, 8) = (unique, 0x10000252, 8) + (const, 0x4, 8) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | exact |
| 82 | 0x73d394 | (unique, 0x1000010a, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000024a, 8) | inferred |
| 83 | 0x73d394 | (unique, 0x10000252, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000192, 8) | inferred |
| 84 | 0x73d394 | (unique, 0xbc00, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025a, 8) | inferred |
| 85 | 0x73d398 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 86 | 0x73d39c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 87 | 0x73d39c | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x73d39c | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73d39c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73d39c | (unique, 0x10000272, 8) = (unique, 0x1000026a, 8) + (const, 0x5, 8) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x5, 8) | exact |
| 91 | 0x73d39c | (unique, 0x10000122, 8) = cast((unique, 0x10000262, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000262, 8) | inferred |
| 92 | 0x73d39c | (unique, 0x1000026a, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001a2, 8) | inferred |
| 93 | 0x73d39c | (unique, 0xbc00, 8) = cast((unique, 0x10000272, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000272, 8) | inferred |
| 94 | 0x73d3ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x73d31c\n0x73d3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d31c | 0x73d3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d31c\n0x73d3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d31c | 0x73d3af | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEntryExit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73d354` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73d35c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882de8` | — | — | INDIRECTION | No | Yes |
| `0x8fb630` | — | — | DATA | No | Yes |
| `0x939b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseEntryExit::CreateFirstSubTask | CTaskComplexUseEntryExit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEntryExit`

```mermaid
classDiagram
    class CTaskComplexUseEntryExit {
        CTaskComplex super_CTaskComplex
        CEntryExit * m_pEE
        CEntryExit * m_pSpawnEE
        uint8:1 m_bUsingEntryExit
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
        UseEntryExit()
        virtual ControlSubTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939aa8`
