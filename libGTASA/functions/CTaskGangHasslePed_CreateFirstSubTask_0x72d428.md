# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskGangHasslePed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d428` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskGangHasslePed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x72d428` .. `0x72d55f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3023
DWARF DIE: f9c6eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskGangHasslePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d428
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: CTask * CreateFirstSubTask(CTaskGangHasslePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3023
   DWARF DIE: f9c6eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskGangHasslePed * this, CPed * pPed) */

CTask * __thiscall CTaskGangHasslePed::CreateFirstSubTask(CTaskGangHasslePed *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint32 uVar4;
  int iVar5;
  uint uVar6;
  CTaskComplex *this_00;
  CPed *this_01;
  
                    /* Unresolved local var: float distMult@[???] */
  if (this->m_pPed == (CPed *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar5 = rand();
    uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = this->m_hassleTimeMin;
    iVar2 = this->m_hassleTimeMax;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_iStartTime = uVar4;
    (this->m_timer).m_iDuration =
         iVar1 + (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * (float)(iVar2 - iVar1));
    (this->m_timer).m_bIsActive = '\x01';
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
    bVar3 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
    this_00[1].super_CTask.m_pParent = (CTask *)0x3e8000f423f;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar3 & 0xf0 | 2;
    this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
    *(float *)&this_00[1].m_pSubTask = (float)iVar5 * 4.656613e-10 * 2.0 + 3.0;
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
| 0 | `0x72d440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72d440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x72d444` | **CBRANCH** | `` | `(ram, 0x72d544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72d448` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5 | `0x72d448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x72d448` | **COPY** | `(unique, 0x1000020a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7 | `0x72d45c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x72d45c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x72d45c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72d45c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72d464` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 12 | `0x72d46c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 13 | `0x72d474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 14 | `0x72d474` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 15 | `0x72d478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 16 | `0x72d478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72d484` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x72d488` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 19 | `0x72d48c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 20 | `0x72d490` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 21 | `0x72d494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 22 | `0x72d498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x72d49c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 24 | `0x72d4a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4040, 4)` | Integer addition |
| 25 | `0x72d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000020a, 4)` | Store value to memory address |
| 26 | `0x72d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 27 | `0x72d4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x72d4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x72d4ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72d4ac` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72d4ac` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72d4ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72d4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x72d4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x72d4b0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72d4b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72d4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 38 | `0x72d4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72d4b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x72d4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72d4c0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x72d4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x72d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x1000020e, 8)` | Store value to memory address |
| 44 | `0x72d4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x72d4dc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72d4dc` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72d4dc` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72d4dc` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 49 | `0x72d4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x10000216, 8)` | Store value to memory address |
| 50 | `0x72d4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72d4e4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x72d4e4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72d4e4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72d4e4` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 55 | `0x72d4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 56 | `0x72d4ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x72d4ec` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x72d4ec` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72d4ec` | **INT_ADD** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x72d4ec` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 61 | `0x72d4ec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 62 | `0x72d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 63 | `0x72d4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x72d4f0` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x72d4f0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72d4f0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72d4f0` | **INT_ADD** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x72d4f0` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 69 | `0x72d4f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 70 | `0x72d4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x72d4f4` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x72d4f4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72d4f4` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x72d4f4` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 75 | `0x72d4f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 76 | `0x72d4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e8000f423f, 8)` | Store value to memory address |
| 77 | `0x72d4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x72d4f8` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x72d4f8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72d4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72d504` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 82 | `0x72d508` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 83 | `0x72d50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 84 | `0x72d50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x72d50c` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x72d50c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72d50c` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x72d50c` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 89 | `0x72d50c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 90 | `0x72d518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025e, 8)` | Store value to memory address |
| 91 | `0x72d518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x72d518` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72d518` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x72d518` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72d518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72d518` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 97 | `0x72d51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x5100, 4)` | Store value to memory address |
| 98 | `0x72d51c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x72d51c` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x72d51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x72d51c` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 102 | `0x72d520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 2)` | Store value to memory address |
| 103 | `0x72d520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x72d520` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x72d520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72d520` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 107 | `0x72d524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x72d524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x72d524` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x72d524` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72d524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x72d528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 113 | `0x72d528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x72d528` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x72d528` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72d528` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72d528` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Integer addition |
| 118 | `0x72d528` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 119 | `0x72d528` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 120 | `0x72d52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x72d52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72d52c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x72d52c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72d52c` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x72d52c` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 126 | `0x72d52c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 127 | `0x72d530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x6, 4)` | Store value to memory address |
| 128 | `0x72d530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x72d530` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x72d530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x72d530` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 132 | `0x72d534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x72d534` | **CBRANCH** | `` | `(ram, 0x72d548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x72d53c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000029e, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 135 | `0x72d53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x72d53c` | **CAST** | `(unique, 0x1000029e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 137 | `0x72d53c` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 138 | `0x72d540` | **BRANCH** | `` | `(ram, 0x72d548, 1)` | Unconditional jump to target address |
| 139 | `0x72d544` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x72d548` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 141 | `0x72d548` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x72d548` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x72d55c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ae, 8)` | Return from current function |
| 144 | `0x72d55c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 145 | `0x72d55c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4000, 4) | ? | — | 78 | 86 | 8 |
| iVar5 | (register, 0x4000, 4) | ? | — | 33 | 55 | 22 |
| this_01 | (register, 0x40a0, 8) | ? | — | 135 | 675 | 540 |
| this_00 | (register, 0x4000, 8) | ? | — | 133 | 643 | 510 |
| this_00 | (register, 0x4098, 8) | ? | — | 218 | 377 | 159 |
| this_00 | (register, 0x4098, 8) | ? | — | 245 | 377 | 132 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 48 | 88 | 40 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 45 | 116 | 71 |
| uVar4 | (unique, 0x1000020a, 4) | ? | — | 126 | 656 | 530 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 167 | 521 | 354 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 599 | 608 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGangHasslePed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x72d548 | COPY@0x72d548 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 46

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d428 | — |
| block_1 | BlockNode | B1 | 0x72d544 | — |
| block_2 | BlockNode | B2 | 0x72d448 | — |
| block_3 | BlockNode | B3 | 0x72d538 | — |
| block_4 | BlockNode | B4 | 0x72d548 | — |
| stmt_0 | StmtNode | load | 0x72d440 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d440 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d444 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72d444 | 3 |
| expr_7 | ExprNode | None (ram, 0x72d544, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x72d448 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d448 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x72d448 | 6 |
| expr_13 | ExprNode | (unique, 0x1000020a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | load | 0x72d45c | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x72d45c | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72d45c | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72d45c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d464 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d46c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72d474 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72d474 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x72d478 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d478 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72d484 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d488 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72d48c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72d490 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (unique, 0x79a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d494 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x72d498 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x72d49c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d4a4 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | store | 0x72d4ac | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000020a, 4) | — | — |
| stmt_52 | StmtNode | store | 0x72d4ac | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x72d4ac | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x72d4ac | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d4ac | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72d4ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000062, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72d4ac | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72d4ac | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x72d4b0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d4b0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72d4b0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72d4b0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x72d4b4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72d4b4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_78 | StmtNode | load | 0x72d4b8 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72d4b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x72d4c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72d4c0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | store | 0x72d4dc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72d4dc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x72d4dc | 45 |
| expr_91 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72d4dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72d4dc | 47 |
| expr_95 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72d4dc | 48 |
| expr_97 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000032, 8) | — | — |
| stmt_98 | StmtNode | store | 0x72d4e4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x10000216, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72d4e4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72d4e4 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72d4e4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72d4e4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72d4e4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000216, 8) (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x72d4ec | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72d4ec | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72d4ec | 57 |
| expr_115 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72d4ec | 58 |
| expr_117 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72d4ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72d4ec | 60 |
| expr_121 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72d4ec | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000226, 8) | — | — |
| stmt_124 | StmtNode | store | 0x72d4f0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72d4f0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72d4f0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72d4f0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72d4f0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72d4f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72d4f0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72d4f0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000236, 8) | — | — |
| stmt_140 | StmtNode | load | 0x72d4f4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72d4f4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72d4f4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72d4f4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72d4f4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72d4f4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000246, 8) | — | — |
| stmt_152 | StmtNode | store | 0x72d4f8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e8000f423f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72d4f8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x72d4f8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72d4f8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72d4f8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72d504 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x72d508 | 82 |
| expr_165 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_166 | StmtNode | store | 0x72d50c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x72d50c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x72d50c | 85 |
| expr_171 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72d50c | 86 |
| expr_173 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72d50c | 87 |
| expr_175 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72d50c | 88 |
| expr_177 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000112, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72d50c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8) | — | — |
| stmt_180 | StmtNode | store | 0x72d518 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72d518 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x72d518 | 92 |
| expr_185 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72d518 | 93 |
| expr_187 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72d518 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72d518 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72d518 | 96 |
| expr_193 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_194 | StmtNode | store | 0x72d51c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72d51c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x72d51c | 99 |
| expr_199 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72d51c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72d51c | 101 |
| expr_203 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | store | 0x72d520 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x72d520 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x72d520 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72d520 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014a, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72d520 | 106 |
| expr_213 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | store | 0x72d524 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72d524 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x72d524 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72d524 | 110 |
| expr_221 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72d524 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x72d528 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x72d528 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72d528 | 114 |
| expr_229 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72d528 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72d528 | 116 |
| expr_233 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72d528 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72d528 | 118 |
| expr_237 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72d528 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_240 | StmtNode | store | 0x72d52c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72d52c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72d52c | 122 |
| expr_245 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72d52c | 123 |
| expr_247 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72d52c | 124 |
| expr_249 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72d52c | 125 |
| expr_251 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000192, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72d52c | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_254 | StmtNode | store | 0x72d530 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x72d530 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x72d530 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72d530 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72d530 | 131 |
| expr_263 | ExprNode | (unique, 0x10000296, 8) (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72d534 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x72d534 | 133 |
| expr_267 | ExprNode | None (ram, 0x72d548, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | call | 0x72d53c | 134 |
| expr_269 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000029e, 8), (unique, 0x100002a6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72d53c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x72d53c | 136 |
| expr_273 | ExprNode | (unique, 0x1000029e, 8) (register, 0x40a0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72d53c | 137 |
| expr_275 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x72d540 | 138 |
| expr_277 | ExprNode | None (ram, 0x72d548, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x72d544 | 139 |
| expr_279 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72d548 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72d548 | 141 |
| expr_283 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x72d548 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | return | 0x72d55c | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72d55c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72d55c | 145 |
| expr_291 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72d440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72d444 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72d444 | if ((unique, 0x31600, 1)) goto (ram, 0x72d544, 1) |  | (ram, 0x72d544, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72d448 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 5 | 0x72d448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 6 | 0x72d448 | (unique, 0x1000020a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000020a, 4) | (ram, 0xcdc558, 4) | inferred |
| 7 | 0x72d45c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x72d45c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x72d45c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x72d45c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x72d464 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x72d46c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 13 | 0x72d474 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 14 | 0x72d474 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 15 | 0x72d478 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 16 | 0x72d478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x72d484 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x72d488 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 19 | 0x72d48c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x72d490 | (register, 0x5040, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 4) | (unique, 0x79a00, 4) | inferred |
| 21 | 0x72d494 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 22 | 0x72d498 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x72d49c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x72d4a4 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4040, 4) | exact |
| 25 | 0x72d4ac | *((unique, 0x10000062, 8)) = (unique, 0x1000020a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000020a, 4) | exact |
| 26 | 0x72d4ac | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 27 | 0x72d4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 28 | 0x72d4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 29 | 0x72d4ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x72d4ac | (unique, 0x10000062, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72d4ac | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x72d4ac | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 33 | 0x72d4b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 34 | 0x72d4b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 35 | 0x72d4b0 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x72d4b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 37 | 0x72d4b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 38 | 0x72d4b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 39 | 0x72d4b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x72d4b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x72d4c0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x72d4c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 43 | 0x72d4dc | *((unique, 0x100001c2, 8)) = (unique, 0x1000020e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x1000020e, 8) | exact |
| 44 | 0x72d4dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 45 | 0x72d4dc | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 46 | 0x72d4dc | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72d4dc | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72d4dc | (unique, 0x1000020e, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000032, 8) | inferred |
| 49 | 0x72d4e4 | *((unique, 0x100001ca, 8)) = (unique, 0x10000216, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x10000216, 8) | exact |
| 50 | 0x72d4e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 51 | 0x72d4e4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x72d4e4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72d4e4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x72d4e4 | (unique, 0x10000216, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000216, 8) | (register, 0x40a0, 8) | inferred |
| 55 | 0x72d4ec | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 56 | 0x72d4ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 57 | 0x72d4ec | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 58 | 0x72d4ec | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x10, 8) | inferred |
| 59 | 0x72d4ec | (unique, 0x10000226, 8) = (unique, 0x1000021e, 8) + (const, 0x4, 8) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x4, 8) | exact |
| 60 | 0x72d4ec | (unique, 0x1000021e, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100000b2, 8) | inferred |
| 61 | 0x72d4ec | (unique, 0xcb00, 8) = cast((unique, 0x10000226, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000226, 8) | inferred |
| 62 | 0x72d4f0 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 63 | 0x72d4f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 64 | 0x72d4f0 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 65 | 0x72d4f0 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72d4f0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 67 | 0x72d4f0 | (unique, 0x10000236, 8) = (unique, 0x1000022e, 8) + (const, 0x4, 8) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x4, 8) | exact |
| 68 | 0x72d4f0 | (unique, 0x1000022e, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001d2, 8) | inferred |
| 69 | 0x72d4f0 | (unique, 0xc000, 8) = cast((unique, 0x10000236, 8)) | (unique, 0xc000, 8) | (unique, 0x10000236, 8) | inferred |
| 70 | 0x72d4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x72d4f4 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 72 | 0x72d4f4 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x10, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x10, 8) | inferred |
| 73 | 0x72d4f4 | (unique, 0x10000246, 8) = (unique, 0x1000023e, 8) + (const, 0x4, 8) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x4, 8) | exact |
| 74 | 0x72d4f4 | (unique, 0x1000023e, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100000e2, 8) | inferred |
| 75 | 0x72d4f4 | (unique, 0xbc00, 8) = cast((unique, 0x10000246, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000246, 8) | inferred |
| 76 | 0x72d4f8 | *((unique, 0xc200, 8)) = (const, 0x3e8000f423f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e8000f423f, 8) | exact |
| 77 | 0x72d4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 78 | 0x72d4f8 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 79 | 0x72d4f8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72d4f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 81 | 0x72d504 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 82 | 0x72d508 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 83 | 0x72d50c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 84 | 0x72d50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 85 | 0x72d50c | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 86 | 0x72d50c | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x10, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x10, 8) | inferred |
| 87 | 0x72d50c | (unique, 0x10000256, 8) = (unique, 0x1000024e, 8) + (const, 0x4, 8) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | exact |
| 88 | 0x72d50c | (unique, 0x1000024e, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000112, 8) | inferred |
| 89 | 0x72d50c | (unique, 0xbc00, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8) | inferred |
| 90 | 0x72d518 | *((unique, 0xc200, 8)) = (unique, 0x1000025e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025e, 8) | exact |
| 91 | 0x72d518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 92 | 0x72d518 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 93 | 0x72d518 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 94 | 0x72d518 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72d518 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 96 | 0x72d518 | (unique, 0x1000025e, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000003a, 8) | inferred |
| 97 | 0x72d51c | *((unique, 0x10000266, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x5100, 4) | exact |
| 98 | 0x72d51c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 99 | 0x72d51c | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 100 | 0x72d51c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x10, 8) | inferred |
| 101 | 0x72d51c | (unique, 0x10000266, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000266, 8) | (unique, 0xc000, 8) | inferred |
| 102 | 0x72d520 | *((unique, 0x1000026e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 2) | exact |
| 103 | 0x72d520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 104 | 0x72d520 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 105 | 0x72d520 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014a, 8), (const, 0x10, 8) | inferred |
| 106 | 0x72d520 | (unique, 0x1000026e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000026e, 8) | (unique, 0xbe00, 8) | inferred |
| 107 | 0x72d524 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 108 | 0x72d524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 109 | 0x72d524 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 110 | 0x72d524 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x72d524 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 112 | 0x72d528 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 113 | 0x72d528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 114 | 0x72d528 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 115 | 0x72d528 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 116 | 0x72d528 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 117 | 0x72d528 | (unique, 0x1000027e, 8) = (unique, 0x10000276, 8) + (const, 0x4, 8) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | exact |
| 118 | 0x72d528 | (unique, 0x10000276, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001fa, 8) | inferred |
| 119 | 0x72d528 | (unique, 0xbe00, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000027e, 8) | inferred |
| 120 | 0x72d52c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 121 | 0x72d52c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 122 | 0x72d52c | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 123 | 0x72d52c | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x10, 8) | inferred |
| 124 | 0x72d52c | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (const, 0x4, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | exact |
| 125 | 0x72d52c | (unique, 0x10000286, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000192, 8) | inferred |
| 126 | 0x72d52c | (unique, 0xcb00, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028e, 8) | inferred |
| 127 | 0x72d530 | *((unique, 0x10000296, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x6, 4) | exact |
| 128 | 0x72d530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 129 | 0x72d530 | (unique, 0x100001a2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 130 | 0x72d530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 131 | 0x72d530 | (unique, 0x10000296, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000296, 8) | (unique, 0xc000, 8) | inferred |
| 132 | 0x72d534 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x72d534 | if ((unique, 0x31600, 1)) goto (ram, 0x72d548, 1) |  | (ram, 0x72d548, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x72d53c | (ram, 0x325aa0, 8)((unique, 0x1000029e, 8), (unique, 0x100002a6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000029e, 8), (unique, 0x100002a6, 8) | inferred |
| 135 | 0x72d53c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 136 | 0x72d53c | (unique, 0x1000029e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000029e, 8) | (register, 0x40a0, 8) | inferred |
| 137 | 0x72d53c | (unique, 0x100002a6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a6, 8) | (register, 0x4008, 8) | inferred |
| 138 | 0x72d540 | branch((ram, 0x72d548, 1)) |  | (ram, 0x72d548, 1) | inferred |
| 139 | 0x72d544 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x72d548 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 141 | 0x72d548 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 142 | 0x72d548 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 143 | 0x72d55c | return (unique, 0x100002ae, 8) |  | (const, 0x0, 8), (unique, 0x100002ae, 8) | inferred |
| 144 | 0x72d55c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 145 | 0x72d55c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d428\n0x72d444"]
    BB1["Block 1\n0x72d544\n0x72d544"]
    BB2["Block 2\n0x72d448\n0x72d534"]
    BB3["Block 3\n0x72d538\n0x72d540"]
    BB4["Block 4\n0x72d548\n0x72d55c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d428 | 0x72d444 | 0 | 2 |
| 1 | 0x72d544 | 0x72d544 | 1 | 1 |
| 2 | 0x72d448 | 0x72d534 | 1 | 2 |
| 3 | 0x72d538 | 0x72d540 | 1 | 1 |
| 4 | 0x72d548 | 0x72d55c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d428\n0x72d447"]
    BB1["Block 1\n0x72d448\n0x72d537"]
    BB2["Block 2\n0x72d538\n0x72d543"]
    BB3["Block 3\n0x72d544\n0x72d547"]
    BB4["Block 4\n0x72d548\n0x72d55f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d428 | 0x72d447 | 8 |
| 1 | 0x72d448 | 0x72d537 | 60 |
| 2 | 0x72d538 | 0x72d543 | 3 |
| 3 | 0x72d544 | 0x72d547 | 1 |
| 4 | 0x72d548 | 0x72d55f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGangHasslePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ae |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72d448` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72d478` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72d4b4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72d4c0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72d53c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824d8` | — | — | INDIRECTION | No | Yes |
| `0x8f9050` | — | — | DATA | No | Yes |
| `0x938a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskGangHasslePed::CreateFirstSubTask | CTaskGangHasslePed | WRITE | Yes | Yes |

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
