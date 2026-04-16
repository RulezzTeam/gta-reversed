# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68f4c8` |
| **Signature** | `CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x68f4c8` .. `0x68f5c3` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:324
DWARF DIE: d1156c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68f4c8
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Signature: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * TYPE: CEntity * | CEntity
 */

/* TaskSeekEntity.h:324
   DWARF DIE: d1156c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *this)

{
  float fVar1;
  byte bVar2;
  CTaskComplex *this_00;
  byte bVar3;
  CEntity *this_01;
  CTask *pCVar4;
  CTask *pCVar5;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = CTask::operator_new(0x60);
  pCVar5 = *(CTask **)&this->m_fTargetRadius;
  pCVar4 = *(CTask **)&this->m_iMaxSeekTime;
  this_01 = this->m_pEntity;
  fVar1 = this->m_fFollowNodeThresholdHeightChange;
  bVar3 = this->field_0x5c;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorEntitySurface(CEntitySeekPosCalculatorEntitySurface *
                       this) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_009319c8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar1;
  bVar2 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b610;
  bVar3 = bVar2 & 0xf0 | bVar3 & 1 | 2;
  this_00[1].m_pSubTask = pCVar5;
  this_00[1].super_CTask.m_pParent = pCVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar3;
  *(undefined4 *)&this_00[3].m_pSubTask = 6;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    bVar3 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
  }
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, bool b) */
  *(int *)&this_00[3].m_pSubTask = this->m_iMoveState;
  *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar3 & 0xf7 | this->field_0x5c & 8;
  *(float *)&this_00[2].super_CTask._vptr_CTask = this->m_fGoToPointDistance;
  *(int *)&this_00[3].m_pSubTask = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68f4e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1 | `0x68f4ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 2 | `0x68f4ec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 3 | `0x68f4ec` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68f4ec` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68f4ec` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x68f4ec` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 7 | `0x68f4f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x68f4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68f4fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x68f4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x68f500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x68f500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68f504` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x68f51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x10000286, 8)` | Store value to memory address |
| 15 | `0x68f51c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x9319c8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x68f51c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x68f51c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x68f51c` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 19 | `0x68f520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x1000028e, 8)` | Store value to memory address |
| 20 | `0x68f520` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x68f520` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x68f520` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x68f520` | **CAST** | `(unique, 0x1000028e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x68f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x68f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x68f524` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x68f524` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x68f524` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x68f524` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x68f524` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x68f524` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x68f524` | **INT_ADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x68f524` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 34 | `0x68f524` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 35 | `0x68f524` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 36 | `0x68f528` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x68f528` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x68f528` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x68f528` | **INT_ADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x68f528` | **CAST** | `(unique, 0x100002ae, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 41 | `0x68f528` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 42 | `0x68f538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002be, 8)` | Store value to memory address |
| 43 | `0x68f538` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x93b610, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x68f538` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x68f538` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x68f538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x68f538` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 48 | `0x68f540` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 49 | `0x68f540` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 50 | `0x68f540` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x68f548` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x2a700, 1), (const, 0x2, 1)` | Bitwise OR |
| 52 | `0x68f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 53 | `0x68f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 54 | `0x68f54c` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x68f54c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x68f54c` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x68f54c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x68f54c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x68f550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x68f550` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x68f550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x68f550` | **CAST** | `(unique, 0x100002c6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x68f554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x68f554` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x68f554` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x68f554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x68f558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 68 | `0x68f558` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x68f558` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x68f558` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x68f558` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x68f558` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 73 | `0x68f558` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 74 | `0x68f55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x68f55c` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x68f55c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68f55c` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x68f55c` | **CAST** | `(unique, 0x100002de, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 79 | `0x68f55c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 80 | `0x68f560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 81 | `0x68f560` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x68f560` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x68f560` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x68f560` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 85 | `0x68f560` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 86 | `0x68f564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x6, 4)` | Store value to memory address |
| 87 | `0x68f564` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x68f564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x68f564` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x68f568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x68f568` | **CBRANCH** | `` | `(ram, 0x68f578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x68f570` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000306, 8)` | Direct function call |
| 93 | `0x68f570` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x68f574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x68f574` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x68f574` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x68f574` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x68f574` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 99 | `0x68f574` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 100 | `0x68f578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x68f578` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x68f578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x68f580` | **INT_AND** | `(unique, 0x10000047, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 104 | `0x68f584` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x68f588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 106 | `0x68f588` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x68f588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x68f588` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 109 | `0x68f58c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x68f58c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x68f590` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 112 | `0x68f594` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000047, 1), (unique, 0x10000048, 1)` | Bitwise OR |
| 113 | `0x68f598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x68f598` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x68f598` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x68f598` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Integer addition |
| 117 | `0x68f598` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 118 | `0x68f598` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 119 | `0x68f59c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x68f59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x68f5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x68f5a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x68f5a0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x68f5a0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x68f5a0` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 126 | `0x68f5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x68f5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x68f5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 129 | `0x68f5a8` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x68f5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x68f5a8` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 132 | `0x68f5c0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000346, 8)` | Return from current function |
| 133 | `0x68f5c0` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 416 | 383 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 47 | 320 | 273 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 136 | 314 | 178 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 127 | 319 | 192 |
| bVar3 | (register, 0x4040, 1) | ? | — | 142 | 314 | 172 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 44 | 74 | 30 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 76 | 317 | 241 |
| pCVar5 | (register, 0x5008, 8) | ? | — | 202 | 211 | 9 |
| this | (register, 0x4000, 8) | ? | — | 362 | 415 | 53 |
| this_01 | (register, 0x40a8, 8) | ? | — | 39 | 432 | 393 |
| pCVar4 | (register, 0x5000, 8) | ? | — | 203 | 212 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x68f578 | INT_AND@0x68f580 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 52

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68f4c8 | — |
| block_1 | BlockNode | B1 | 0x68f56c | — |
| block_2 | BlockNode | B2 | 0x68f578 | — |
| stmt_0 | StmtNode | call | 0x68f4e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x68f4ec | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_4 | StmtNode | load | 0x68f4ec | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68f4ec | 3 |
| expr_7 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68f4ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68f4ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68f4ec | 6 |
| expr_13 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xc400, 8) | — | — |
| stmt_14 | StmtNode | load | 0x68f4f0 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68f4f0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x68f4fc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68f4fc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | load | 0x68f500 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x68f500 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68f504 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x68f51c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x10000286, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x68f51c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x9319c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x68f51c | 16 |
| expr_33 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x68f51c | 17 |
| expr_35 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x68f51c | 18 |
| expr_37 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x68f520 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x1000028e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x68f520 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x68f520 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x68f520 | 22 |
| expr_45 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x68f520 | 23 |
| expr_47 | ExprNode | (unique, 0x1000028e, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x68f524 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x68f524 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68f524 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68f524 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x68f524 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68f524 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x68f524 | 30 |
| expr_61 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x68f524 | 31 |
| expr_63 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x68f524 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x68f524 | 33 |
| expr_67 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68f524 | 34 |
| expr_69 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000236, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68f524 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_72 | StmtNode | load | 0x68f528 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x68f528 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68f528 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x68f528 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002ae, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68f528 | 40 |
| expr_81 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x68f528 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_84 | StmtNode | store | 0x68f538 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002be, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x68f538 | 43 |
| expr_87 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x93b610, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x68f538 | 44 |
| expr_89 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x68f538 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x68f538 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x68f538 | 47 |
| expr_95 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000056, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x68f540 | 48 |
| expr_97 | ExprNode | (unique, 0x2a600, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x68f540 | 49 |
| expr_99 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a600, 1), (unique, 0x2a400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x68f540 | 50 |
| expr_101 | ExprNode | (unique, 0x2a400, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x68f548 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 1) (unique, 0x2a700, 1), (const, 0x2, 1) | — | — |
| stmt_104 | StmtNode | store | 0x68f54c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_106 | StmtNode | store | 0x68f54c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68f54c | 54 |
| expr_109 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x68f54c | 55 |
| expr_111 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x68f54c | 56 |
| expr_113 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x68f54c | 57 |
| expr_115 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68f54c | 58 |
| expr_117 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x68f550 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x68f550 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x68f550 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x68f550 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x68f554 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x68f554 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68f554 | 65 |
| expr_131 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x68f554 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x68f558 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x68f558 | 68 |
| expr_137 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x68f558 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68f558 | 70 |
| expr_141 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68f558 | 71 |
| expr_143 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68f558 | 72 |
| expr_145 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x68f558 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_148 | StmtNode | store | 0x68f55c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68f55c | 75 |
| expr_151 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68f55c | 76 |
| expr_153 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68f55c | 77 |
| expr_155 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68f55c | 78 |
| expr_157 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000166, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x68f55c | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_160 | StmtNode | store | 0x68f560 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x68f560 | 81 |
| expr_163 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x68f560 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x68f560 | 83 |
| expr_167 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68f560 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x68f560 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_172 | StmtNode | store | 0x68f564 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68f564 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68f564 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68f564 | 89 |
| expr_179 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x68f568 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x68f568 | 91 |
| expr_183 | ExprNode | None (ram, 0x68f578, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | call | 0x68f570 | 92 |
| expr_185 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000306, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x68f570 | 93 |
| expr_187 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | load | 0x68f574 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68f574 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x68f574 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68f574 | 97 |
| expr_195 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x68f574 | 98 |
| expr_197 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x68f574 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000316, 8) | — | — |
| stmt_200 | StmtNode | load | 0x68f578 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x68f578 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x68f578 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x68f580 | 103 |
| expr_207 | ExprNode | (unique, 0x10000047, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x68f584 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | store | 0x68f588 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68f588 | 106 |
| expr_213 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x68f588 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x68f588 | 108 |
| expr_217 | ExprNode | (unique, 0x1000031e, 8) (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | load | 0x68f58c | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x68f58c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x68f590 | 111 |
| expr_223 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x68f594 | 112 |
| expr_225 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000047, 1), (unique, 0x10000048, 1) | — | — |
| stmt_226 | StmtNode | store | 0x68f598 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x68f598 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x68f598 | 115 |
| expr_231 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68f598 | 116 |
| expr_233 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x68f598 | 117 |
| expr_235 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001de, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x68f598 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_238 | StmtNode | load | 0x68f59c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x68f59c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | store | 0x68f5a0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68f5a0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x68f5a0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x68f5a0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x68f5a0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_252 | StmtNode | load | 0x68f5a4 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x68f5a4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_256 | StmtNode | store | 0x68f5a8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x68f5a8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x68f5a8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x68f5a8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000033e, 8) (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | return | 0x68f5c0 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (unique, 0x10000346, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x68f5c0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68f4e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 1 | 0x68f4ec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 2 | 0x68f4ec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 3 | 0x68f4ec | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x68f4ec | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x68f4ec | (unique, 0x10000276, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x68f4ec | (unique, 0x1000027e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000027e, 8) | (unique, 0xc400, 8) | inferred |
| 7 | 0x68f4f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x68f4f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x68f4fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x68f4fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x68f500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x68f500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 13 | 0x68f504 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x68f51c | *((unique, 0x1000021e, 8)) = (unique, 0x10000286, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x10000286, 8) | exact |
| 15 | 0x68f51c | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x9319c8, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x9319c8, 8) | inferred |
| 16 | 0x68f51c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x68f51c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 18 | 0x68f51c | (unique, 0x10000286, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000004e, 8) | inferred |
| 19 | 0x68f520 | *((unique, 0x10000226, 8)) = (unique, 0x1000028e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x1000028e, 8) | exact |
| 20 | 0x68f520 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x68f520 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x68f520 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 23 | 0x68f520 | (unique, 0x1000028e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000028e, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x68f524 | *((unique, 0x10000296, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | exact |
| 25 | 0x68f524 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x68f524 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x68f524 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x68f524 | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x68f524 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 30 | 0x68f524 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x68f524 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x68f524 | (unique, 0x100002a6, 8) = (unique, 0x1000029e, 8) + (const, 0x4, 8) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x4, 8) | exact |
| 33 | 0x68f524 | (unique, 0x10000296, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000022e, 8) | inferred |
| 34 | 0x68f524 | (unique, 0x1000029e, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000236, 8) | inferred |
| 35 | 0x68f524 | (unique, 0x73e00, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002a6, 8) | inferred |
| 36 | 0x68f528 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x68f528 | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 38 | 0x68f528 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 39 | 0x68f528 | (unique, 0x100002b6, 8) = (unique, 0x100002ae, 8) + (const, 0x4, 8) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x4, 8) | exact |
| 40 | 0x68f528 | (unique, 0x100002ae, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100000ce, 8) | inferred |
| 41 | 0x68f528 | (unique, 0xbc00, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b6, 8) | inferred |
| 42 | 0x68f538 | *((unique, 0xc200, 8)) = (unique, 0x100002be, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002be, 8) | exact |
| 43 | 0x68f538 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x93b610, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x93b610, 8) | inferred |
| 44 | 0x68f538 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 45 | 0x68f538 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 46 | 0x68f538 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 47 | 0x68f538 | (unique, 0x100002be, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000056, 8) | inferred |
| 48 | 0x68f540 | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 49 | 0x68f540 | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 50 | 0x68f540 | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 51 | 0x68f548 | (unique, 0x59b00, 1) = int_or((unique, 0x2a700, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x2a700, 1), (const, 0x2, 1) | inferred |
| 52 | 0x68f54c | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 53 | 0x68f54c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 54 | 0x68f54c | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 55 | 0x68f54c | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 56 | 0x68f54c | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x68f54c | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | inferred |
| 58 | 0x68f54c | (unique, 0xc400, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 59 | 0x68f550 | *((unique, 0x100002c6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 2) | exact |
| 60 | 0x68f550 | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 61 | 0x68f550 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x10, 8) | inferred |
| 62 | 0x68f550 | (unique, 0x100002c6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c6, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x68f554 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x68f554 | (unique, 0x1000012e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 65 | 0x68f554 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x68f554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 67 | 0x68f558 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 68 | 0x68f558 | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 69 | 0x68f558 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 70 | 0x68f558 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x68f558 | (unique, 0x100002d6, 8) = (unique, 0x100002ce, 8) + (const, 0x4, 8) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | exact |
| 72 | 0x68f558 | (unique, 0x100002ce, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x100002ce, 8) | (unique, 0x1000025e, 8) | inferred |
| 73 | 0x68f558 | (unique, 0xbe00, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d6, 8) | inferred |
| 74 | 0x68f55c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 75 | 0x68f55c | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 76 | 0x68f55c | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x10, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x10, 8) | inferred |
| 77 | 0x68f55c | (unique, 0x100002e6, 8) = (unique, 0x100002de, 8) + (const, 0x4, 8) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | exact |
| 78 | 0x68f55c | (unique, 0x100002de, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000166, 8) | inferred |
| 79 | 0x68f55c | (unique, 0xcb00, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e6, 8) | inferred |
| 80 | 0x68f560 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 81 | 0x68f560 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 82 | 0x68f560 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 83 | 0x68f560 | (unique, 0x100002f6, 8) = (unique, 0x100002ee, 8) + (const, 0x4, 8) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8) | exact |
| 84 | 0x68f560 | (unique, 0x100002ee, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000017e, 8) | inferred |
| 85 | 0x68f560 | (unique, 0xbc00, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f6, 8) | inferred |
| 86 | 0x68f564 | *((unique, 0x100002fe, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x6, 4) | exact |
| 87 | 0x68f564 | (unique, 0x1000018e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 88 | 0x68f564 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 89 | 0x68f564 | (unique, 0x100002fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002fe, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x68f568 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x68f568 | if ((unique, 0x31600, 1)) goto (ram, 0x68f578, 1) |  | (ram, 0x68f578, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x68f570 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000306, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000306, 8) | inferred |
| 93 | 0x68f570 | (unique, 0x10000306, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x68f574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x68f574 | (unique, 0x1000019e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 96 | 0x68f574 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x10, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x10, 8) | inferred |
| 97 | 0x68f574 | (unique, 0x10000316, 8) = (unique, 0x1000030e, 8) + (const, 0x4, 8) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | exact |
| 98 | 0x68f574 | (unique, 0x1000030e, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100001a6, 8) | inferred |
| 99 | 0x68f574 | (unique, 0xbc00, 8) = cast((unique, 0x10000316, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000316, 8) | inferred |
| 100 | 0x68f578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x68f578 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 102 | 0x68f578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 103 | 0x68f580 | (unique, 0x10000047, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x10000047, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 104 | 0x68f584 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x68f588 | *((unique, 0x1000031e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x48f00, 4) | exact |
| 106 | 0x68f588 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 107 | 0x68f588 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x10, 8) | inferred |
| 108 | 0x68f588 | (unique, 0x1000031e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000031e, 8) | (unique, 0xc000, 8) | inferred |
| 109 | 0x68f58c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x68f58c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 111 | 0x68f590 | (unique, 0x10000048, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 112 | 0x68f594 | (unique, 0x74700, 1) = int_or((unique, 0x10000047, 1), (unique, 0x10000048, 1)) | (unique, 0x74700, 1) | (unique, 0x10000047, 1), (unique, 0x10000048, 1) | inferred |
| 113 | 0x68f598 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x68f598 | (unique, 0x100001d6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 115 | 0x68f598 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 116 | 0x68f598 | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0x4, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | exact |
| 117 | 0x68f598 | (unique, 0x10000326, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001de, 8) | inferred |
| 118 | 0x68f598 | (unique, 0xbc00, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032e, 8) | inferred |
| 119 | 0x68f59c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x68f59c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 121 | 0x68f5a0 | *((unique, 0x10000336, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x68f5a0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 123 | 0x68f5a0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x68f5a0 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 125 | 0x68f5a0 | (unique, 0x10000336, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000026e, 8) | inferred |
| 126 | 0x68f5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x68f5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 128 | 0x68f5a8 | *((unique, 0x1000033e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x48f00, 4) | exact |
| 129 | 0x68f5a8 | (unique, 0x1000020e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 130 | 0x68f5a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x10, 8) | inferred |
| 131 | 0x68f5a8 | (unique, 0x1000033e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000033e, 8) | (unique, 0xc000, 8) | inferred |
| 132 | 0x68f5c0 | return (unique, 0x10000346, 8) |  | (const, 0x0, 8), (unique, 0x10000346, 8) | inferred |
| 133 | 0x68f5c0 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x68f4c8\n0x68f568"]
    BB1["Block 1\n0x68f56c\n0x68f574"]
    BB2["Block 2\n0x68f578\n0x68f5c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68f4c8 | 0x68f568 | 0 | 2 |
| 1 | 0x68f56c | 0x68f574 | 1 | 1 |
| 2 | 0x68f578 | 0x68f5c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x68f4c8\n0x68f56b"]
    BB1["Block 1\n0x68f56c\n0x68f577"]
    BB2["Block 2\n0x68f578\n0x68f5c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68f4c8 | 0x68f56b | 41 |
| 1 | 0x68f56c | 0x68f577 | 3 |
| 2 | 0x68f578 | 0x68f5c3 | 19 |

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
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000346 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x68f4e8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x68f504` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x68f570` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c878` | — | — | INDIRECTION | No | Yes |
| `0x8e1630` | — | — | DATA | No | Yes |
| `0x9319d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

