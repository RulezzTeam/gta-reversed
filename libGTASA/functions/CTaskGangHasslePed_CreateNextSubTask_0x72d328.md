# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskGangHasslePed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d328` |
| **Signature** | `CTask * CreateNextSubTask(CTaskGangHasslePed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x72d328` .. `0x72d427` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3004
DWARF DIE: f9c5d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskGangHasslePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d328
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: CTask * CreateNextSubTask(CTaskGangHasslePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3004
   DWARF DIE: f9c5d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskGangHasslePed * this, CPed * pPed) */

CTask * __thiscall CTaskGangHasslePed::CreateNextSubTask(CTaskGangHasslePed *this,CPed *pPed)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  CTask *pCVar4;
  CTaskComplex *this_00;
  CPed *this_01;
  
                    /* Unresolved local var: float distMult@[???] */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar2 = rand();
  pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  iVar3 = (*pCVar4->_vptr_CTask[5])(pCVar4);
  if (iVar3 == 1000) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
    this_00 = CTask::operator_new(0x60);
    this_01 = this->m_pPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0x40000000;
    *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0x40000000;
    bVar1 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
    this_00[1].super_CTask.m_pParent = (CTask *)0x3e8000f423f;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar1 & 0xf0 | 2;
    this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
    *(float *)&this_00[1].m_pSubTask = (float)iVar2 * 4.656613e-10 * 2.0 + 3.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[2].m_pSubTask = 0;
    this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
    *(undefined4 *)&this_00[3].m_pSubTask = 6;
    if (this_01 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d33c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x72d340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72d340` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72d340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d348` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 5 | `0x72d348` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72d350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x72d350` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x72d354` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x72d358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 10 | `0x72d35c` | **CBRANCH** | `` | `(ram, 0x72d368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72d360` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x72d364` | **BRANCH** | `` | `(ram, 0x72d414, 1)` | Unconditional jump to target address |
| 13 | `0x72d370` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 14 | `0x72d37c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 15 | `0x72d384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 16 | `0x72d384` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 17 | `0x72d388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 18 | `0x72d38c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x72d38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72d394` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x72d3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x100001da, 8)` | Store value to memory address |
| 22 | `0x72d3b0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72d3b0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72d3b0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72d3b0` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 26 | `0x72d3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x100001e2, 8)` | Store value to memory address |
| 27 | `0x72d3b8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x72d3b8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72d3b8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72d3b8` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x72d3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 32 | `0x72d3c0` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x72d3c0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72d3c0` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x72d3c0` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 36 | `0x72d3c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 37 | `0x72d3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 38 | `0x72d3c4` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x72d3c4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72d3c4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72d3c4` | **INT_ADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x72d3c4` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 43 | `0x72d3c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 44 | `0x72d3c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x72d3c8` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x72d3c8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72d3c8` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x72d3c8` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 49 | `0x72d3c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 50 | `0x72d3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e8000f423f, 8)` | Store value to memory address |
| 51 | `0x72d3cc` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x72d3cc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72d3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72d3d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 55 | `0x72d3dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 56 | `0x72d3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 57 | `0x72d3e0` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x72d3e0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72d3e0` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x72d3e0` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 61 | `0x72d3e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 62 | `0x72d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000022a, 8)` | Store value to memory address |
| 63 | `0x72d3ec` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72d3ec` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x72d3ec` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72d3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72d3ec` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 68 | `0x72d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (register, 0x5100, 4)` | Store value to memory address |
| 69 | `0x72d3f0` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x72d3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72d3f0` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 72 | `0x72d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 2)` | Store value to memory address |
| 73 | `0x72d3f4` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x72d3f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72d3f4` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 76 | `0x72d3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x72d3f8` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x72d3f8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72d3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72d3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x72d3fc` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x72d3fc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72d3fc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72d3fc` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x72d3fc` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 86 | `0x72d3fc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 87 | `0x72d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x72d400` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x72d400` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72d400` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x72d400` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 92 | `0x72d400` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 93 | `0x72d404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x6, 4)` | Store value to memory address |
| 94 | `0x72d404` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x72d404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72d404` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x72d408` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x72d408` | **CBRANCH** | `` | `(ram, 0x72d414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x72d410` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000026a, 8), (unique, 0x10000272, 8)` | Direct function call |
| 100 | `0x72d410` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 101 | `0x72d410` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 102 | `0x72d414` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 103 | `0x72d414` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x72d424` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000027a, 8)` | Return from current function |
| 105 | `0x72d424` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 105 | 550 | 445 |
| this_00 | (register, 0x4000, 8) | ? | — | 103 | 519 | 416 |
| this_00 | (register, 0x4098, 8) | ? | — | 49 | 314 | 265 |
| this_00 | (register, 0x4098, 8) | ? | — | 47 | 314 | 267 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 25 | 483 | 458 |
| iVar3 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 23 | 77 | 54 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 137 | 438 | 301 |
| this | (register, 0x4000, 8) | ? | — | 481 | 484 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHasslePed * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x72d414 | COPY@0x72d414 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 37

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d328 | — |
| block_1 | BlockNode | B1 | 0x72d368 | — |
| block_2 | BlockNode | B2 | 0x72d40c | — |
| block_3 | BlockNode | B3 | 0x72d360 | — |
| block_4 | BlockNode | B4 | 0x72d414 | — |
| stmt_0 | StmtNode | call | 0x72d33c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72d340 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d340 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d340 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x72d348 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d348 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72d350 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d350 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x72d354 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72d358 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x72d35c | 10 |
| expr_21 | ExprNode | None (ram, 0x72d368, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d360 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x72d364 | 12 |
| expr_25 | ExprNode | None (ram, 0x72d414, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x72d370 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72d37c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d384 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d384 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x72d388 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72d38c | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72d38c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | call | 0x72d394 | 20 |
| expr_41 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x72d3b0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x100001da, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72d3b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72d3b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d3b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72d3b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000032, 8) | — | — |
| stmt_52 | StmtNode | store | 0x72d3b8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72d3b8 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72d3b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d3b8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72d3b8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x72d3c0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72d3c0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72d3c0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d3c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72d3c0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000082, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72d3c0 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_74 | StmtNode | store | 0x72d3c4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72d3c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72d3c4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72d3c4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72d3c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72d3c4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72d3c4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8) | — | — |
| stmt_88 | StmtNode | load | 0x72d3c8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72d3c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72d3c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72d3c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72d3c8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72d3c8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000212, 8) | — | — |
| stmt_100 | StmtNode | store | 0x72d3cc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e8000f423f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72d3cc | 51 |
| expr_103 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72d3cc | 52 |
| expr_105 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72d3cc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72d3d8 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x72d3dc | 55 |
| expr_111 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_112 | StmtNode | store | 0x72d3e0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x72d3e0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72d3e0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72d3e0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72d3e0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72d3e0 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8) | — | — |
| stmt_124 | StmtNode | store | 0x72d3ec | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72d3ec | 63 |
| expr_127 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72d3ec | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72d3ec | 65 |
| expr_131 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72d3ec | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72d3ec | 67 |
| expr_135 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_136 | StmtNode | store | 0x72d3f0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (register, 0x5100, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x72d3f0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72d3f0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72d3f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000232, 8) (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x72d3f4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x72d3f4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72d3f4 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011a, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72d3f4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x72d3f8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72d3f8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72d3f8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72d3f8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x72d3fc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x72d3fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72d3fc | 82 |
| expr_165 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72d3fc | 83 |
| expr_167 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72d3fc | 84 |
| expr_169 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72d3fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72d3fc | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_174 | StmtNode | store | 0x72d400 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72d400 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72d400 | 89 |
| expr_179 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72d400 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72d400 | 91 |
| expr_183 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000162, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72d400 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_186 | StmtNode | store | 0x72d404 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72d404 | 94 |
| expr_189 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72d404 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72d404 | 96 |
| expr_193 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72d408 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x72d408 | 98 |
| expr_197 | ExprNode | None (ram, 0x72d414, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | call | 0x72d410 | 99 |
| expr_199 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72d410 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026a, 8) (register, 0x40a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72d410 | 101 |
| expr_203 | ExprNode | (unique, 0x10000272, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72d414 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72d414 | 103 |
| expr_207 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_208 | StmtNode | return | 0x72d424 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (unique, 0x1000027a, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72d424 | 105 |
| expr_211 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d33c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x72d340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72d340 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72d340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 4 | 0x72d348 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 5 | 0x72d348 | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72d350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x72d350 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x72d354 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x72d358 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 10 | 0x72d35c | if ((register, 0x108, 1)) goto (ram, 0x72d368, 1) |  | (ram, 0x72d368, 1), (register, 0x108, 1) | inferred |
| 11 | 0x72d360 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x72d364 | branch((ram, 0x72d414, 1)) |  | (ram, 0x72d414, 1) | inferred |
| 13 | 0x72d370 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x72d37c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 15 | 0x72d384 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 16 | 0x72d384 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 17 | 0x72d388 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 18 | 0x72d38c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x72d38c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x72d394 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x72d3b0 | *((unique, 0x10000192, 8)) = (unique, 0x100001da, 8) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x100001da, 8) | exact |
| 22 | 0x72d3b0 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 23 | 0x72d3b0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72d3b0 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72d3b0 | (unique, 0x100001da, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000032, 8) | inferred |
| 26 | 0x72d3b8 | *((unique, 0x1000019a, 8)) = (unique, 0x100001e2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x100001e2, 8) | exact |
| 27 | 0x72d3b8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x72d3b8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72d3b8 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72d3b8 | (unique, 0x100001e2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001e2, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x72d3c0 | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 32 | 0x72d3c0 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x72d3c0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x10, 8) | inferred |
| 34 | 0x72d3c0 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x4, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | exact |
| 35 | 0x72d3c0 | (unique, 0x100001ea, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000082, 8) | inferred |
| 36 | 0x72d3c0 | (unique, 0xcb00, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f2, 8) | inferred |
| 37 | 0x72d3c4 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 38 | 0x72d3c4 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x72d3c4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72d3c4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72d3c4 | (unique, 0x10000202, 8) = (unique, 0x100001fa, 8) + (const, 0x4, 8) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | exact |
| 42 | 0x72d3c4 | (unique, 0x100001fa, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001a2, 8) | inferred |
| 43 | 0x72d3c4 | (unique, 0xc000, 8) = cast((unique, 0x10000202, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8) | inferred |
| 44 | 0x72d3c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x72d3c8 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 46 | 0x72d3c8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x10, 8) | inferred |
| 47 | 0x72d3c8 | (unique, 0x10000212, 8) = (unique, 0x1000020a, 8) + (const, 0x4, 8) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | exact |
| 48 | 0x72d3c8 | (unique, 0x1000020a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000b2, 8) | inferred |
| 49 | 0x72d3c8 | (unique, 0xbc00, 8) = cast((unique, 0x10000212, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000212, 8) | inferred |
| 50 | 0x72d3cc | *((unique, 0xc200, 8)) = (const, 0x3e8000f423f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e8000f423f, 8) | exact |
| 51 | 0x72d3cc | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x72d3cc | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72d3cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 54 | 0x72d3d8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 55 | 0x72d3dc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 56 | 0x72d3e0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 57 | 0x72d3e0 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 58 | 0x72d3e0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x10, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x10, 8) | inferred |
| 59 | 0x72d3e0 | (unique, 0x10000222, 8) = (unique, 0x1000021a, 8) + (const, 0x4, 8) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | exact |
| 60 | 0x72d3e0 | (unique, 0x1000021a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000e2, 8) | inferred |
| 61 | 0x72d3e0 | (unique, 0xbc00, 8) = cast((unique, 0x10000222, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8) | inferred |
| 62 | 0x72d3ec | *((unique, 0xc200, 8)) = (unique, 0x1000022a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000022a, 8) | exact |
| 63 | 0x72d3ec | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 64 | 0x72d3ec | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 65 | 0x72d3ec | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72d3ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 67 | 0x72d3ec | (unique, 0x1000022a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000003a, 8) | inferred |
| 68 | 0x72d3f0 | *((unique, 0x10000232, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (register, 0x5100, 4) | exact |
| 69 | 0x72d3f0 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 70 | 0x72d3f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x10, 8) | inferred |
| 71 | 0x72d3f0 | (unique, 0x10000232, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000232, 8) | (unique, 0xc000, 8) | inferred |
| 72 | 0x72d3f4 | *((unique, 0x1000023a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 2) | exact |
| 73 | 0x72d3f4 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 74 | 0x72d3f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011a, 8), (const, 0x10, 8) | inferred |
| 75 | 0x72d3f4 | (unique, 0x1000023a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000023a, 8) | (unique, 0xbe00, 8) | inferred |
| 76 | 0x72d3f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x72d3f8 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 78 | 0x72d3f8 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x72d3f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 80 | 0x72d3fc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 81 | 0x72d3fc | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 82 | 0x72d3fc | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 83 | 0x72d3fc | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x72d3fc | (unique, 0x1000024a, 8) = (unique, 0x10000242, 8) + (const, 0x4, 8) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | exact |
| 85 | 0x72d3fc | (unique, 0x10000242, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x10000242, 8) | (unique, 0x100001ca, 8) | inferred |
| 86 | 0x72d3fc | (unique, 0xbe00, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8) | inferred |
| 87 | 0x72d400 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 88 | 0x72d400 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 89 | 0x72d400 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x10, 8) | inferred |
| 90 | 0x72d400 | (unique, 0x1000025a, 8) = (unique, 0x10000252, 8) + (const, 0x4, 8) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | exact |
| 91 | 0x72d400 | (unique, 0x10000252, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000162, 8) | inferred |
| 92 | 0x72d400 | (unique, 0xcb00, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025a, 8) | inferred |
| 93 | 0x72d404 | *((unique, 0x10000262, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x6, 4) | exact |
| 94 | 0x72d404 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 95 | 0x72d404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x10, 8) | inferred |
| 96 | 0x72d404 | (unique, 0x10000262, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000262, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x72d408 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x72d408 | if ((unique, 0x31600, 1)) goto (ram, 0x72d414, 1) |  | (ram, 0x72d414, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x72d410 | (ram, 0x325aa0, 8)((unique, 0x1000026a, 8), (unique, 0x10000272, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | inferred |
| 100 | 0x72d410 | (unique, 0x1000026a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000026a, 8) | (register, 0x40a0, 8) | inferred |
| 101 | 0x72d410 | (unique, 0x10000272, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000272, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x72d414 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x72d414 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x72d424 | return (unique, 0x1000027a, 8) |  | (const, 0x0, 8), (unique, 0x1000027a, 8) | inferred |
| 105 | 0x72d424 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d328\n0x72d35c"]
    BB1["Block 1\n0x72d368\n0x72d408"]
    BB2["Block 2\n0x72d40c\n0x72d410"]
    BB3["Block 3\n0x72d360\n0x72d364"]
    BB4["Block 4\n0x72d414\n0x72d424"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d328 | 0x72d35c | 0 | 2 |
| 1 | 0x72d368 | 0x72d408 | 1 | 2 |
| 2 | 0x72d40c | 0x72d410 | 1 | 1 |
| 3 | 0x72d360 | 0x72d364 | 1 | 1 |
| 4 | 0x72d414 | 0x72d424 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d328\n0x72d35f"]
    BB1["Block 1\n0x72d360\n0x72d367"]
    BB2["Block 2\n0x72d368\n0x72d40b"]
    BB3["Block 3\n0x72d40c\n0x72d413"]
    BB4["Block 4\n0x72d414\n0x72d427"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d328 | 0x72d35f | 14 |
| 1 | 0x72d360 | 0x72d367 | 2 |
| 2 | 0x72d368 | 0x72d40b | 41 |
| 3 | 0x72d40c | 0x72d413 | 2 |
| 4 | 0x72d414 | 0x72d427 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHasslePed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000027a |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72d33c` | No | Yes | rand |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x72d354` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72d388` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72d394` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72d410` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824d0` | — | — | INDIRECTION | No | Yes |
| `0x8f9030` | — | — | DATA | No | Yes |
| `0x938a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGangHasslePed::CreateNextSubTask | CTaskGangHasslePed | WRITE | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
