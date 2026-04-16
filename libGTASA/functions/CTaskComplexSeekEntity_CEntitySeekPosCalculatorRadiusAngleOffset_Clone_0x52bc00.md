# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52bc00` |
| **Signature** | `CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x52bc00` .. `0x52bd03` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:324
DWARF DIE: 730a97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52bc00
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Signature: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * TYPE: CEntity * | CEntity
 */

/* TaskSeekEntity.h:324
   DWARF DIE: 730a97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> *this)

{
  float fVar1;
  byte bVar2;
  CTaskComplex *this_00;
  byte bVar3;
  CEntity *this_01;
  CTask *pCVar4;
  CTask *pCVar5;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = CTask::operator_new(0x68);
  pCVar5 = *(CTask **)&this->m_fTargetRadius;
  pCVar4 = *(CTask **)&this->m_iMaxSeekTime;
  this_01 = this->m_pEntity;
  fVar1 = this->m_fFollowNodeThresholdHeightChange;
  bVar3 = this->field_0x64;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorRadiusAngleOffset(CEntitySeekPosCalculatorRadiusAngleOffset
                       * this) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092c260;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  bVar2 = *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4);
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar1;
  bVar3 = bVar2 & 0xf0 | bVar3 & 1 | 2;
  this_00[1].m_pSubTask = pCVar5;
  this_00[1].super_CTask.m_pParent = pCVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5e0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = bVar3;
  *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 6;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    bVar3 = *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4);
  }
                    /* Begin: inline CEntitySeekPosCalculatorRadiusAngleOffset *
                       operator=(CEntitySeekPosCalculatorRadiusAngleOffset * this,
                       CEntitySeekPosCalculatorRadiusAngleOffset * ) */
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, bool b) */
  this_00[3].m_pSubTask = *(CTask **)&(this->m_entitySeekPosCalculator).m_fRadius;
  *(int *)&this_00[4].super_CTask._vptr_CTask = this->m_iMoveState;
  *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = bVar3 & 0xf7 | this->field_0x64 & 8;
  *(float *)&this_00[2].super_CTask._vptr_CTask = this->m_fGoToPointDistance;
  *(int *)&this_00[4].super_CTask._vptr_CTask = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52bc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x52bc24` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 2 | `0x52bc24` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 3 | `0x52bc24` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52bc24` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52bc24` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x52bc24` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 7 | `0x52bc28` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x52bc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52bc34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x52bc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52bc38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x52bc38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x52bc3c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x52bc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x10000316, 8)` | Store value to memory address |
| 15 | `0x52bc58` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x92c260, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52bc58` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x52bc58` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x52bc58` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 19 | `0x52bc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (unique, 0x1000031e, 8)` | Store value to memory address |
| 20 | `0x52bc5c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x52bc5c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x52bc5c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52bc5c` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x52bc60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x52bc60` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x52bc60` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x52bc60` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x52bc60` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x52bc60` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 30 | `0x52bc60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 31 | `0x52bc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x52bc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x52bc64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x52bc64` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52bc64` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x52bc64` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52bc64` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x52bc64` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x52bc64` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x52bc64` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 41 | `0x52bc64` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 42 | `0x52bc64` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 43 | `0x52bc74` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 44 | `0x52bc74` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 45 | `0x52bc74` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x52bc7c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x2a700, 1), (const, 0x2, 1)` | Bitwise OR |
| 47 | `0x52bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 48 | `0x52bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 49 | `0x52bc80` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x52bc80` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x52bc80` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x52bc80` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x52bc80` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x52bc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x52bc84` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x52bc84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000106, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x52bc84` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 58 | `0x52bc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x52bc88` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x52bc88` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52bc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52bc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x52bc8c` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x52bc8c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x52bc8c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x52bc8c` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x52bc8c` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 68 | `0x52bc8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 69 | `0x52bc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x52bc90` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x52bc90` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52bc90` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x52bc90` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 74 | `0x52bc90` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 75 | `0x52bc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000376, 8)` | Store value to memory address |
| 76 | `0x52bc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x52bc94` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x93b5e0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x52bc94` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x52bc94` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x52bc94` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x52bc94` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x52bc94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x52bc94` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 84 | `0x52bc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 85 | `0x52bc98` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x52bc98` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x52bc98` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x52bc98` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x52bc98` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 90 | `0x52bc98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 91 | `0x52bc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x6, 4)` | Store value to memory address |
| 92 | `0x52bc9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x52bc9c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x52bc9c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x52bc9c` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 96 | `0x52bca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x52bca0` | **CBRANCH** | `` | `(ram, 0x52bcb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x52bca8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000396, 8)` | Direct function call |
| 99 | `0x52bca8` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 100 | `0x52bcac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x52bcac` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x52bcac` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x52bcac` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x52bcac` | **INT_ADD** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x52bcac` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 106 | `0x52bcac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 107 | `0x52bcb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 108 | `0x52bcb0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x52bcb0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x52bcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x52bcb0` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 112 | `0x52bcb8` | **INT_AND** | `(unique, 0x10000047, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 113 | `0x52bcbc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 114 | `0x52bcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 115 | `0x52bcc0` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x52bcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x52bcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x52bcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x52bcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 120 | `0x52bcc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x52bcc8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x52bcc8` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x52bcc8` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 124 | `0x52bccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x52bccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x52bcd0` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 127 | `0x52bcd4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000047, 1), (unique, 0x10000048, 1)` | Bitwise OR |
| 128 | `0x52bcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 129 | `0x52bcd8` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x52bcd8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x52bcd8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x52bcd8` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x52bcd8` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 134 | `0x52bcd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 135 | `0x52bcdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x52bcdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x52bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 138 | `0x52bce0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x52bce0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x52bce0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x52bce0` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 142 | `0x52bce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x52bce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x52bce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x52bce8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x52bce8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x52bce8` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x52bce8` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 149 | `0x52bd00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003de, 8)` | Return from current function |
| 150 | `0x52bd00` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 70 | 324 | 254 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 78 | 36 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 45 | 327 | 282 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 139 | 321 | 182 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 130 | 326 | 196 |
| bVar3 | (register, 0x4040, 1) | ? | — | 144 | 321 | 177 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 429 | 398 |
| pCVar4 | (register, 0x5000, 8) | ? | — | 210 | 219 | 9 |
| this | (register, 0x4000, 8) | ? | — | 369 | 428 | 59 |
| this_01 | (register, 0x40a8, 8) | ? | — | 37 | 457 | 420 |
| pCVar5 | (register, 0x5008, 8) | ? | — | 209 | 218 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x52bcb0 | INT_AND@0x52bcb8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 55

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52bc00 | — |
| block_1 | BlockNode | B1 | 0x52bca4 | — |
| block_2 | BlockNode | B2 | 0x52bcb0 | — |
| stmt_0 | StmtNode | call | 0x52bc20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x52bc24 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_4 | StmtNode | load | 0x52bc24 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52bc24 | 3 |
| expr_7 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52bc24 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52bc24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52bc24 | 6 |
| expr_13 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xc400, 8) | — | — |
| stmt_14 | StmtNode | load | 0x52bc28 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52bc28 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x52bc34 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52bc34 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | load | 0x52bc38 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52bc38 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_26 | StmtNode | call | 0x52bc3c | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x52bc58 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x10000316, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52bc58 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x92c260, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52bc58 | 16 |
| expr_33 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52bc58 | 17 |
| expr_35 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52bc58 | 18 |
| expr_37 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x52bc5c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x52bc5c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52bc5c | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52bc5c | 22 |
| expr_45 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52bc5c | 23 |
| expr_47 | ExprNode | (unique, 0x1000031e, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x52bc60 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52bc60 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52bc60 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52bc60 | 27 |
| expr_55 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x52bc60 | 28 |
| expr_57 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52bc60 | 29 |
| expr_59 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52bc60 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_62 | StmtNode | store | 0x52bc64 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x52bc64 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52bc64 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52bc64 | 34 |
| expr_69 | ExprNode | (unique, 0x100000be, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52bc64 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52bc64 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52bc64 | 37 |
| expr_75 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52bc64 | 38 |
| expr_77 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52bc64 | 39 |
| expr_79 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52bc64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52bc64 | 41 |
| expr_83 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000276, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52bc64 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000346, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52bc74 | 43 |
| expr_87 | ExprNode | (unique, 0x2a600, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x52bc74 | 44 |
| expr_89 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a600, 1), (unique, 0x2a400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x52bc74 | 45 |
| expr_91 | ExprNode | (unique, 0x2a400, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x52bc7c | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 1) (unique, 0x2a700, 1), (const, 0x2, 1) | — | — |
| stmt_94 | StmtNode | store | 0x52bc80 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_96 | StmtNode | store | 0x52bc80 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52bc80 | 49 |
| expr_99 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x52bc80 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52bc80 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x52bc80 | 52 |
| expr_105 | ExprNode | (unique, 0x10000033, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52bc80 | 53 |
| expr_107 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x52bc84 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x52bc84 | 55 |
| expr_111 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x52bc84 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000106, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x52bc84 | 57 |
| expr_115 | ExprNode | (unique, 0x1000034e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x52bc88 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x52bc88 | 59 |
| expr_119 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52bc88 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52bc88 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x52bc8c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x52bc8c | 63 |
| expr_127 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52bc8c | 64 |
| expr_129 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52bc8c | 65 |
| expr_131 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52bc8c | 66 |
| expr_133 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52bc8c | 67 |
| expr_135 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000296, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x52bc8c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_138 | StmtNode | store | 0x52bc90 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52bc90 | 70 |
| expr_141 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52bc90 | 71 |
| expr_143 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x52bc90 | 72 |
| expr_145 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52bc90 | 73 |
| expr_147 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52bc90 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_150 | StmtNode | store | 0x52bc94 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000376, 8) | — | — |
| stmt_152 | StmtNode | store | 0x52bc94 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x52bc94 | 77 |
| expr_155 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x93b5e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52bc94 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52bc94 | 79 |
| expr_159 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52bc94 | 80 |
| expr_161 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52bc94 | 81 |
| expr_163 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x52bc94 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x52bc94 | 83 |
| expr_167 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000056, 8) | — | — |
| stmt_168 | StmtNode | store | 0x52bc98 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x52bc98 | 85 |
| expr_171 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52bc98 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x52bc98 | 87 |
| expr_175 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x52bc98 | 88 |
| expr_177 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52bc98 | 89 |
| expr_179 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52bc98 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000386, 8) | — | — |
| stmt_182 | StmtNode | store | 0x52bc9c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52bc9c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x52bc9c | 93 |
| expr_187 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x52bc9c | 94 |
| expr_189 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x52bc9c | 95 |
| expr_191 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100002be, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52bca0 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x52bca0 | 97 |
| expr_195 | ExprNode | None (ram, 0x52bcb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x52bca8 | 98 |
| expr_197 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000396, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52bca8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000396, 8) (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | load | 0x52bcac | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x52bcac | 101 |
| expr_203 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x52bcac | 102 |
| expr_205 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x52bcac | 103 |
| expr_207 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x52bcac | 104 |
| expr_209 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x52bcac | 105 |
| expr_211 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52bcac | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a6, 8) | — | — |
| stmt_214 | StmtNode | load | 0x52bcb0 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x52bcb0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x52bcb0 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x52bcb0 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x52bcb0 | 111 |
| expr_223 | ExprNode | (unique, 0x100003ae, 8) (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x52bcb8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000047, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x52bcbc | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | store | 0x52bcc0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52bcc0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x52bcc0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | load | 0x52bcc4 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x52bcc4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_238 | StmtNode | store | 0x52bcc8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52bcc8 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x52bcc8 | 121 |
| expr_243 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x52bcc8 | 122 |
| expr_245 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x52bcc8 | 123 |
| expr_247 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100002de, 8) | — | — |
| stmt_248 | StmtNode | load | 0x52bccc | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x52bccc | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x52bcd0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x52bcd4 | 127 |
| expr_255 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000047, 1), (unique, 0x10000048, 1) | — | — |
| stmt_256 | StmtNode | store | 0x52bcd8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x52bcd8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x52bcd8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x52bcd8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x52bcd8 | 132 |
| expr_265 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x52bcd8 | 133 |
| expr_267 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x52bcd8 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_270 | StmtNode | load | 0x52bcdc | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x52bcdc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | store | 0x52bce0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x52bce0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x52bce0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000022e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x52bce0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x52bce0 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_284 | StmtNode | load | 0x52bce4 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x52bce4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_288 | StmtNode | store | 0x52bce8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52bce8 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x52bce8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000246, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x52bce8 | 147 |
| expr_295 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x52bce8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_298 | StmtNode | return | 0x52bd00 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (unique, 0x100003de, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x52bd00 | 150 |
| expr_301 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52bc20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x52bc24 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 2 | 0x52bc24 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 3 | 0x52bc24 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x52bc24 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x52bc24 | (unique, 0x10000306, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x52bc24 | (unique, 0x1000030e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000030e, 8) | (unique, 0xc400, 8) | inferred |
| 7 | 0x52bc28 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x52bc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x52bc34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x52bc34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x52bc38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x52bc38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 13 | 0x52bc3c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x52bc58 | *((unique, 0x1000024e, 8)) = (unique, 0x10000316, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x10000316, 8) | exact |
| 15 | 0x52bc58 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c260, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x92c260, 8) | inferred |
| 16 | 0x52bc58 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x52bc58 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 18 | 0x52bc58 | (unique, 0x10000316, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000004e, 8) | inferred |
| 19 | 0x52bc5c | *((unique, 0x10000256, 8)) = (unique, 0x1000031e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (unique, 0x1000031e, 8) | exact |
| 20 | 0x52bc5c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x52bc5c | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x52bc5c | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 23 | 0x52bc5c | (unique, 0x1000031e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000031e, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x52bc60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x52bc60 | (unique, 0x1000009e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 26 | 0x52bc60 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x52bc60 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x52bc60 | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0x4, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | exact |
| 29 | 0x52bc60 | (unique, 0x10000326, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000025e, 8) | inferred |
| 30 | 0x52bc60 | (unique, 0xbc00, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032e, 8) | inferred |
| 31 | 0x52bc64 | *((unique, 0x10000336, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4) | exact |
| 32 | 0x52bc64 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x52bc64 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 34 | 0x52bc64 | (unique, 0x100000be, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x52bc64 | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x52bc64 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x52bc64 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 38 | 0x52bc64 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 39 | 0x52bc64 | (unique, 0x10000346, 8) = (unique, 0x1000033e, 8) + (const, 0x4, 8) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | exact |
| 40 | 0x52bc64 | (unique, 0x10000336, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000026e, 8) | inferred |
| 41 | 0x52bc64 | (unique, 0x1000033e, 8) = cast((unique, 0x10000276, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000276, 8) | inferred |
| 42 | 0x52bc64 | (unique, 0x73e00, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000346, 8) | inferred |
| 43 | 0x52bc74 | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 44 | 0x52bc74 | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 45 | 0x52bc74 | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x52bc7c | (unique, 0x59b00, 1) = int_or((unique, 0x2a700, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x2a700, 1), (const, 0x2, 1) | inferred |
| 47 | 0x52bc80 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 48 | 0x52bc80 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 49 | 0x52bc80 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 50 | 0x52bc80 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 51 | 0x52bc80 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x52bc80 | (unique, 0x10000033, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 53 | 0x52bc80 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 54 | 0x52bc84 | *((unique, 0x1000034e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 2) | exact |
| 55 | 0x52bc84 | (unique, 0x10000106, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x52bc84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000106, 8), (const, 0x10, 8) | inferred |
| 57 | 0x52bc84 | (unique, 0x1000034e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000034e, 8) | (unique, 0xbe00, 8) | inferred |
| 58 | 0x52bc88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x52bc88 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 60 | 0x52bc88 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 61 | 0x52bc88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x52bc8c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 63 | 0x52bc8c | (unique, 0x1000012e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 64 | 0x52bc8c | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x52bc8c | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 66 | 0x52bc8c | (unique, 0x1000035e, 8) = (unique, 0x10000356, 8) + (const, 0x4, 8) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x4, 8) | exact |
| 67 | 0x52bc8c | (unique, 0x10000356, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000296, 8) | inferred |
| 68 | 0x52bc8c | (unique, 0xbe00, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035e, 8) | inferred |
| 69 | 0x52bc90 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 70 | 0x52bc90 | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x52bc90 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x10, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x10, 8) | inferred |
| 72 | 0x52bc90 | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0x4, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x4, 8) | exact |
| 73 | 0x52bc90 | (unique, 0x10000366, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000014e, 8) | inferred |
| 74 | 0x52bc90 | (unique, 0xcb00, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036e, 8) | inferred |
| 75 | 0x52bc94 | *((unique, 0xef00, 8)) = (unique, 0x10000376, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000376, 8) | exact |
| 76 | 0x52bc94 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 77 | 0x52bc94 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5e0, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x93b5e0, 8) | inferred |
| 78 | 0x52bc94 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 79 | 0x52bc94 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x52bc94 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 81 | 0x52bc94 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 82 | 0x52bc94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 83 | 0x52bc94 | (unique, 0x10000376, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000056, 8) | inferred |
| 84 | 0x52bc98 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 85 | 0x52bc98 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 86 | 0x52bc98 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 87 | 0x52bc98 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x52bc98 | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0x4, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x4, 8) | exact |
| 89 | 0x52bc98 | (unique, 0x1000037e, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100002ae, 8) | inferred |
| 90 | 0x52bc98 | (unique, 0xbc00, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000386, 8) | inferred |
| 91 | 0x52bc9c | *((unique, 0x1000038e, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x6, 4) | exact |
| 92 | 0x52bc9c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 93 | 0x52bc9c | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x52bc9c | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 95 | 0x52bc9c | (unique, 0x1000038e, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100002be, 8) | inferred |
| 96 | 0x52bca0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x52bca0 | if ((unique, 0x31600, 1)) goto (ram, 0x52bcb0, 1) |  | (ram, 0x52bcb0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x52bca8 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000396, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000396, 8) | inferred |
| 99 | 0x52bca8 | (unique, 0x10000396, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000396, 8) | (register, 0x4008, 8) | inferred |
| 100 | 0x52bcac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x52bcac | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 102 | 0x52bcac | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 103 | 0x52bcac | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 104 | 0x52bcac | (unique, 0x100003a6, 8) = (unique, 0x1000039e, 8) + (const, 0x4, 8) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x4, 8) | exact |
| 105 | 0x52bcac | (unique, 0x1000039e, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100002c6, 8) | inferred |
| 106 | 0x52bcac | (unique, 0xbc00, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a6, 8) | inferred |
| 107 | 0x52bcb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 108 | 0x52bcb0 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 109 | 0x52bcb0 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 110 | 0x52bcb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 111 | 0x52bcb0 | (unique, 0x100003ae, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003ae, 8) | (unique, 0xc200, 8) | inferred |
| 112 | 0x52bcb8 | (unique, 0x10000047, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x10000047, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 113 | 0x52bcbc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x52bcc0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 115 | 0x52bcc0 | (unique, 0x100001d6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 116 | 0x52bcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 117 | 0x52bcc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x52bcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 119 | 0x52bcc8 | *((unique, 0x100003b6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x48f00, 4) | exact |
| 120 | 0x52bcc8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 121 | 0x52bcc8 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x52bcc8 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 123 | 0x52bcc8 | (unique, 0x100003b6, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100002de, 8) | inferred |
| 124 | 0x52bccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x52bccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 126 | 0x52bcd0 | (unique, 0x10000048, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 127 | 0x52bcd4 | (unique, 0x74700, 1) = int_or((unique, 0x10000047, 1), (unique, 0x10000048, 1)) | (unique, 0x74700, 1) | (unique, 0x10000047, 1), (unique, 0x10000048, 1) | inferred |
| 128 | 0x52bcd8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 129 | 0x52bcd8 | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 130 | 0x52bcd8 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 131 | 0x52bcd8 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 132 | 0x52bcd8 | (unique, 0x100003c6, 8) = (unique, 0x100003be, 8) + (const, 0x4, 8) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | exact |
| 133 | 0x52bcd8 | (unique, 0x100003be, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002e6, 8) | inferred |
| 134 | 0x52bcd8 | (unique, 0xbc00, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c6, 8) | inferred |
| 135 | 0x52bcdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x52bcdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 137 | 0x52bce0 | *((unique, 0x100003ce, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x48f00, 4) | exact |
| 138 | 0x52bce0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 139 | 0x52bce0 | (unique, 0x1000022e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x52bce0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 141 | 0x52bce0 | (unique, 0x100003ce, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100002f6, 8) | inferred |
| 142 | 0x52bce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x52bce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 144 | 0x52bce8 | *((unique, 0x100003d6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x52bce8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 146 | 0x52bce8 | (unique, 0x10000246, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x52bce8 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 148 | 0x52bce8 | (unique, 0x100003d6, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100002fe, 8) | inferred |
| 149 | 0x52bd00 | return (unique, 0x100003de, 8) |  | (const, 0x0, 8), (unique, 0x100003de, 8) | inferred |
| 150 | 0x52bd00 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52bc00\n0x52bca0"]
    BB1["Block 1\n0x52bca4\n0x52bcac"]
    BB2["Block 2\n0x52bcb0\n0x52bd00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52bc00 | 0x52bca0 | 0 | 2 |
| 1 | 0x52bca4 | 0x52bcac | 1 | 1 |
| 2 | 0x52bcb0 | 0x52bd00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52bc00\n0x52bca3"]
    BB1["Block 1\n0x52bca4\n0x52bcaf"]
    BB2["Block 2\n0x52bcb0\n0x52bd03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52bc00 | 0x52bca3 | 41 |
| 1 | 0x52bca4 | 0x52bcaf | 3 |
| 2 | 0x52bcb0 | 0x52bd03 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000034e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000038e, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| global_write | addr: (unique, 0x100003d6, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003de |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x52bc20` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x52bc3c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x52bca8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873140` | — | — | INDIRECTION | No | Yes |
| `0x8babb8` | — | — | DATA | No | Yes |
| `0x92c270` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

