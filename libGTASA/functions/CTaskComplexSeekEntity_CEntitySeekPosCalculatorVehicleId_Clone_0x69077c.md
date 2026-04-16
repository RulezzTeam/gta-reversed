# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69077c` |
| **Signature** | `CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x69077c` .. `0x690883` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:324
DWARF DIE: d126e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69077c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * Signature: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* TaskSeekEntity.h:324
   DWARF DIE: d126e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
   * this) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Clone
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> *this)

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
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorVehicleId(CEntitySeekPosCalculatorVehicleId * this)
                        */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931a40;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar1;
  bVar2 = *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4);
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b628;
  bVar3 = bVar2 & 0xf0 | bVar3 & 1 | 2;
  this_00[1].m_pSubTask = pCVar5;
  this_00[1].super_CTask.m_pParent = pCVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  *(undefined4 *)&this_00[3].m_pSubTask = 0;
  *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = bVar3;
  *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 6;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    bVar3 = *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4);
  }
                    /* Begin: inline CEntitySeekPosCalculatorVehicleId *
                       operator=(CEntitySeekPosCalculatorVehicleId * this,
                       CEntitySeekPosCalculatorVehicleId * ) */
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> *
                       this, bool b) */
  *(int32 *)&this_00[3].m_pSubTask = (this->m_entitySeekPosCalculator).m_posId;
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
| 0 | `0x69079c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x6907a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 2 | `0x6907a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 3 | `0x6907a0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6907a0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6907a0` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x6907a0` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 7 | `0x6907a4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6907a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6907b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6907b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6907b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6907b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6907b8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6907d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x10000316, 8)` | Store value to memory address |
| 15 | `0x6907d0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x931a40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6907d0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6907d0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6907d0` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 19 | `0x6907d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (unique, 0x1000031e, 8)` | Store value to memory address |
| 20 | `0x6907d4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6907d4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6907d4` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6907d4` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x6907d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6907d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x6907d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6907d8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6907d8` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6907d8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6907d8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6907d8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6907d8` | **INT_ADD** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x6907d8` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 34 | `0x6907d8` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 35 | `0x6907d8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 36 | `0x6907dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x6907dc` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6907dc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6907dc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6907dc` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x6907dc` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 42 | `0x6907dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 43 | `0x6907ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000034e, 8)` | Store value to memory address |
| 44 | `0x6907ec` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x93b628, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6907ec` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6907ec` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6907ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6907ec` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 49 | `0x6907f4` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 50 | `0x6907f4` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 51 | `0x6907f4` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x6907fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x2a700, 1), (const, 0x2, 1)` | Bitwise OR |
| 53 | `0x690800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x690800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x690800` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x690800` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x690800` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x690800` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x690800` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x690804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x690804` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x690804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x690804` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 64 | `0x690808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x690808` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x690808` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x690808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69080c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 69 | `0x69080c` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x69080c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69080c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69080c` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x69080c` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 74 | `0x69080c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 75 | `0x690810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x690810` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x690810` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x690810` | **INT_ADD** | `(unique, 0x10000376, 8)` | `(unique, 0x1000036e, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x690810` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 80 | `0x690810` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 81 | `0x690814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x690814` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x690814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x690814` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x690818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 86 | `0x690818` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x690818` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x690818` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x690818` | **INT_ADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x4, 8)` | Integer addition |
| 90 | `0x690818` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 91 | `0x690818` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 92 | `0x69081c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x6, 4)` | Store value to memory address |
| 93 | `0x69081c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x69081c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69081c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69081c` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 97 | `0x690820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x690820` | **CBRANCH** | `` | `(ram, 0x690830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x690828` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000039e, 8)` | Direct function call |
| 100 | `0x690828` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 101 | `0x69082c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x69082c` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x69082c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69082c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x69082c` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x4, 8)` | Integer addition |
| 106 | `0x69082c` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 107 | `0x69082c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 108 | `0x690830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x690830` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x690830` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x690830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x690838` | **INT_AND** | `(unique, 0x10000047, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 113 | `0x69083c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 114 | `0x690840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x690840` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x690840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x690840` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x690844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x690844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x690848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x690848` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x690848` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x690848` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x690848` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 125 | `0x69084c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x69084c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x690850` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 128 | `0x690854` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000047, 1), (unique, 0x10000048, 1)` | Bitwise OR |
| 129 | `0x690858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 130 | `0x690858` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x690858` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x690858` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x690858` | **INT_ADD** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x690858` | **CAST** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 135 | `0x690858` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 136 | `0x69085c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x69085c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x690860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x690860` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x690860` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x690860` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x690860` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 143 | `0x690864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x690864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x690868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 146 | `0x690868` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x690868` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x690868` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x690868` | **CAST** | `(unique, 0x100003de, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 150 | `0x690880` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003e6, 8)` | Return from current function |
| 151 | `0x690880` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| pCVar5 | (register, 0x5008, 8) | ? | — | 208 | 217 | 9 |
| this | (register, 0x4000, 8) | ? | — | 370 | 429 | 59 |
| this_01 | (register, 0x40a8, 8) | ? | — | 37 | 458 | 421 |
| pCVar4 | (register, 0x5000, 8) | ? | — | 209 | 218 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 430 | 399 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 45 | 328 | 283 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 137 | 322 | 185 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 128 | 327 | 199 |
| bVar3 | (register, 0x4040, 1) | ? | — | 143 | 322 | 179 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 72 | 30 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 74 | 325 | 251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x690830 | INT_AND@0x690838 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 55

## Decompiler AST

Nodes: 308 | Edges: 307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69077c | — |
| block_1 | BlockNode | B1 | 0x690824 | — |
| block_2 | BlockNode | B2 | 0x690830 | — |
| stmt_0 | StmtNode | call | 0x69079c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6907a0 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6907a0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6907a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6907a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6907a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6907a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xc400, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6907a4 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6907a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6907b0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6907b0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6907b4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6907b4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6907b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6907d0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x10000316, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6907d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x931a40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6907d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6907d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6907d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6907d4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6907d4 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6907d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6907d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6907d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000031e, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6907d8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6907d8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6907d8 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6907d8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6907d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6907d8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6907d8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6907d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6907d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6907d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6907d8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000266, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6907d8 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000336, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6907dc | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6907dc | 37 |
| expr_75 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6907dc | 38 |
| expr_77 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6907dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6907dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6907dc | 41 |
| expr_83 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000276, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6907dc | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000346, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6907ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000034e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6907ec | 44 |
| expr_89 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x93b628, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6907ec | 45 |
| expr_91 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6907ec | 46 |
| expr_93 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6907ec | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6907ec | 48 |
| expr_97 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000056, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6907f4 | 49 |
| expr_99 | ExprNode | (unique, 0x2a600, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6907f4 | 50 |
| expr_101 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a600, 1), (unique, 0x2a400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6907f4 | 51 |
| expr_103 | ExprNode | (unique, 0x2a400, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6907fc | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 1) (unique, 0x2a700, 1), (const, 0x2, 1) | — | — |
| stmt_106 | StmtNode | store | 0x690800 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x690800 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x690800 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x690800 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x690800 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x690800 | 58 |
| expr_117 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x690800 | 59 |
| expr_119 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x690804 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x690804 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x690804 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x690804 | 63 |
| expr_127 | ExprNode | (unique, 0x10000356, 8) (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x690808 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x690808 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x690808 | 66 |
| expr_133 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x690808 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x69080c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x69080c | 69 |
| expr_139 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69080c | 70 |
| expr_141 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69080c | 71 |
| expr_143 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69080c | 72 |
| expr_145 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69080c | 73 |
| expr_147 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69080c | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000366, 8) | — | — |
| stmt_150 | StmtNode | store | 0x690810 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x690810 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x690810 | 77 |
| expr_155 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x690810 | 78 |
| expr_157 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000036e, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x690810 | 79 |
| expr_159 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000166, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x690810 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000376, 8) | — | — |
| stmt_162 | StmtNode | store | 0x690814 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x690814 | 82 |
| expr_165 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x690814 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x690814 | 84 |
| expr_169 | ExprNode | (unique, 0x1000037e, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x690818 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x690818 | 86 |
| expr_173 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x690818 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x690818 | 88 |
| expr_177 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x690818 | 89 |
| expr_179 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x690818 | 90 |
| expr_181 | ExprNode | (unique, 0x10000386, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x690818 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_184 | StmtNode | store | 0x69081c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69081c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69081c | 94 |
| expr_189 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69081c | 95 |
| expr_191 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69081c | 96 |
| expr_193 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100002be, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x690820 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x690820 | 98 |
| expr_197 | ExprNode | None (ram, 0x690830, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | call | 0x690828 | 99 |
| expr_199 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x690828 | 100 |
| expr_201 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | load | 0x69082c | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69082c | 102 |
| expr_205 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69082c | 103 |
| expr_207 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x69082c | 104 |
| expr_209 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x69082c | 105 |
| expr_211 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69082c | 106 |
| expr_213 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x69082c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_216 | StmtNode | load | 0x690830 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x690830 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x690830 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x690830 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x690838 | 112 |
| expr_225 | ExprNode | (unique, 0x10000047, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x69083c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | store | 0x690840 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x690840 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x690840 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x690840 | 117 |
| expr_235 | ExprNode | (unique, 0x100003b6, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | load | 0x690844 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x690844 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | store | 0x690848 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x690848 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x690848 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x690848 | 123 |
| expr_247 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x690848 | 124 |
| expr_249 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100002de, 8) | — | — |
| stmt_250 | StmtNode | load | 0x69084c | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69084c | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x690850 | 127 |
| expr_255 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x690854 | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000047, 1), (unique, 0x10000048, 1) | — | — |
| stmt_258 | StmtNode | store | 0x690858 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x690858 | 130 |
| expr_261 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x690858 | 131 |
| expr_263 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x690858 | 132 |
| expr_265 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x690858 | 133 |
| expr_267 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x690858 | 134 |
| expr_269 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x690858 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ce, 8) | — | — |
| stmt_272 | StmtNode | load | 0x69085c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69085c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | store | 0x690860 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x690860 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x690860 | 140 |
| expr_281 | ExprNode | (unique, 0x1000022e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x690860 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x690860 | 142 |
| expr_285 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_286 | StmtNode | load | 0x690864 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x690864 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_290 | StmtNode | store | 0x690868 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x690868 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x690868 | 147 |
| expr_295 | ExprNode | (unique, 0x10000246, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x690868 | 148 |
| expr_297 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x690868 | 149 |
| expr_299 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_300 | StmtNode | return | 0x690880 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (unique, 0x100003e6, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x690880 | 151 |
| expr_303 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69079c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x6907a0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 2 | 0x6907a0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 3 | 0x6907a0 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6907a0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6907a0 | (unique, 0x10000306, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x6907a0 | (unique, 0x1000030e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000030e, 8) | (unique, 0xc400, 8) | inferred |
| 7 | 0x6907a4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6907a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6907b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6907b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x6907b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6907b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 13 | 0x6907b8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6907d0 | *((unique, 0x1000024e, 8)) = (unique, 0x10000316, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x10000316, 8) | exact |
| 15 | 0x6907d0 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x931a40, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x931a40, 8) | inferred |
| 16 | 0x6907d0 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6907d0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6907d0 | (unique, 0x10000316, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000004e, 8) | inferred |
| 19 | 0x6907d4 | *((unique, 0x10000256, 8)) = (unique, 0x1000031e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (unique, 0x1000031e, 8) | exact |
| 20 | 0x6907d4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6907d4 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6907d4 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6907d4 | (unique, 0x1000031e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000031e, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x6907d8 | *((unique, 0x10000326, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 4) | exact |
| 25 | 0x6907d8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x6907d8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6907d8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6907d8 | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6907d8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6907d8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6907d8 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6907d8 | (unique, 0x10000336, 8) = (unique, 0x1000032e, 8) + (const, 0x4, 8) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x4, 8) | exact |
| 33 | 0x6907d8 | (unique, 0x10000326, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000025e, 8) | inferred |
| 34 | 0x6907d8 | (unique, 0x1000032e, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000266, 8) | inferred |
| 35 | 0x6907d8 | (unique, 0x73e00, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000336, 8) | inferred |
| 36 | 0x6907dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x6907dc | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6907dc | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6907dc | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6907dc | (unique, 0x10000346, 8) = (unique, 0x1000033e, 8) + (const, 0x4, 8) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | exact |
| 41 | 0x6907dc | (unique, 0x1000033e, 8) = cast((unique, 0x10000276, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000276, 8) | inferred |
| 42 | 0x6907dc | (unique, 0xbc00, 8) = cast((unique, 0x10000346, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8) | inferred |
| 43 | 0x6907ec | *((unique, 0xc200, 8)) = (unique, 0x1000034e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000034e, 8) | exact |
| 44 | 0x6907ec | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x93b628, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x93b628, 8) | inferred |
| 45 | 0x6907ec | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6907ec | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6907ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6907ec | (unique, 0x1000034e, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000056, 8) | inferred |
| 49 | 0x6907f4 | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 50 | 0x6907f4 | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 51 | 0x6907f4 | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 52 | 0x6907fc | (unique, 0x59b00, 1) = int_or((unique, 0x2a700, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x2a700, 1), (const, 0x2, 1) | inferred |
| 53 | 0x690800 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 54 | 0x690800 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 55 | 0x690800 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 56 | 0x690800 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x690800 | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 58 | 0x690800 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | inferred |
| 59 | 0x690800 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 60 | 0x690804 | *((unique, 0x10000356, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 2) | exact |
| 61 | 0x690804 | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 62 | 0x690804 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x10, 8) | inferred |
| 63 | 0x690804 | (unique, 0x10000356, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000356, 8) | (unique, 0xbe00, 8) | inferred |
| 64 | 0x690808 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x690808 | (unique, 0x1000012e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 66 | 0x690808 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 67 | 0x690808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 68 | 0x69080c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 69 | 0x69080c | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 70 | 0x69080c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 71 | 0x69080c | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 72 | 0x69080c | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (const, 0x4, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x4, 8) | exact |
| 73 | 0x69080c | (unique, 0x1000035e, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000029e, 8) | inferred |
| 74 | 0x69080c | (unique, 0xbe00, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000366, 8) | inferred |
| 75 | 0x690810 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 76 | 0x690810 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 77 | 0x690810 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x10, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x10, 8) | inferred |
| 78 | 0x690810 | (unique, 0x10000376, 8) = (unique, 0x1000036e, 8) + (const, 0x4, 8) | (unique, 0x10000376, 8) | (unique, 0x1000036e, 8), (const, 0x4, 8) | exact |
| 79 | 0x690810 | (unique, 0x1000036e, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000166, 8) | inferred |
| 80 | 0x690810 | (unique, 0xcb00, 8) = cast((unique, 0x10000376, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000376, 8) | inferred |
| 81 | 0x690814 | *((unique, 0x1000037e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 4) | exact |
| 82 | 0x690814 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 83 | 0x690814 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 84 | 0x690814 | (unique, 0x1000037e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000037e, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x690818 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 86 | 0x690818 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 87 | 0x690818 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 88 | 0x690818 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 89 | 0x690818 | (unique, 0x1000038e, 8) = (unique, 0x10000386, 8) + (const, 0x4, 8) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x4, 8) | exact |
| 90 | 0x690818 | (unique, 0x10000386, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x10000386, 8) | (unique, 0x100002ae, 8) | inferred |
| 91 | 0x690818 | (unique, 0xbc00, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038e, 8) | inferred |
| 92 | 0x69081c | *((unique, 0x10000396, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x6, 4) | exact |
| 93 | 0x69081c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 94 | 0x69081c | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x69081c | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 96 | 0x69081c | (unique, 0x10000396, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x10000396, 8) | (unique, 0x100002be, 8) | inferred |
| 97 | 0x690820 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x690820 | if ((unique, 0x31600, 1)) goto (ram, 0x690830, 1) |  | (ram, 0x690830, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x690828 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x1000039e, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000039e, 8) | inferred |
| 100 | 0x690828 | (unique, 0x1000039e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000039e, 8) | (register, 0x4008, 8) | inferred |
| 101 | 0x69082c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x69082c | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 103 | 0x69082c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 104 | 0x69082c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 105 | 0x69082c | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (const, 0x4, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x4, 8) | exact |
| 106 | 0x69082c | (unique, 0x100003a6, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100002c6, 8) | inferred |
| 107 | 0x69082c | (unique, 0xbc00, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ae, 8) | inferred |
| 108 | 0x690830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x690830 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 110 | 0x690830 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 111 | 0x690830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 112 | 0x690838 | (unique, 0x10000047, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x10000047, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 113 | 0x69083c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x690840 | *((unique, 0x100003b6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x690840 | (unique, 0x100001d6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 116 | 0x690840 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 117 | 0x690840 | (unique, 0x100003b6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b6, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x690844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x690844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 120 | 0x690848 | *((unique, 0x100003be, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x690848 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 122 | 0x690848 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x690848 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x690848 | (unique, 0x100003be, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002de, 8) | inferred |
| 125 | 0x69084c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x69084c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 127 | 0x690850 | (unique, 0x10000048, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 128 | 0x690854 | (unique, 0x74700, 1) = int_or((unique, 0x10000047, 1), (unique, 0x10000048, 1)) | (unique, 0x74700, 1) | (unique, 0x10000047, 1), (unique, 0x10000048, 1) | inferred |
| 129 | 0x690858 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 130 | 0x690858 | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 131 | 0x690858 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 132 | 0x690858 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 133 | 0x690858 | (unique, 0x100003ce, 8) = (unique, 0x100003c6, 8) + (const, 0x4, 8) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x4, 8) | exact |
| 134 | 0x690858 | (unique, 0x100003c6, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002e6, 8) | inferred |
| 135 | 0x690858 | (unique, 0xbc00, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ce, 8) | inferred |
| 136 | 0x69085c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x69085c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 138 | 0x690860 | *((unique, 0x100003d6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x690860 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 140 | 0x690860 | (unique, 0x1000022e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x690860 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 142 | 0x690860 | (unique, 0x100003d6, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100002f6, 8) | inferred |
| 143 | 0x690864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x690864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 145 | 0x690868 | *((unique, 0x100003de, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x48f00, 4) | exact |
| 146 | 0x690868 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 147 | 0x690868 | (unique, 0x10000246, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x690868 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 149 | 0x690868 | (unique, 0x100003de, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x100003de, 8) | (unique, 0x100002fe, 8) | inferred |
| 150 | 0x690880 | return (unique, 0x100003e6, 8) |  | (const, 0x0, 8), (unique, 0x100003e6, 8) | inferred |
| 151 | 0x690880 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x69077c\n0x690820"]
    BB1["Block 1\n0x690824\n0x69082c"]
    BB2["Block 2\n0x690830\n0x690880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69077c | 0x690820 | 0 | 2 |
| 1 | 0x690824 | 0x69082c | 1 | 1 |
| 2 | 0x690830 | 0x690880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69077c\n0x690823"]
    BB1["Block 1\n0x690824\n0x69082f"]
    BB2["Block 2\n0x690830\n0x690883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69077c | 0x690823 | 42 |
| 1 | 0x690824 | 0x69082f | 3 |
| 2 | 0x690830 | 0x690883 | 21 |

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
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000037e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000396, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0x100003be, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003d6, 8) |
| global_write | addr: (unique, 0x100003de, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003e6 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x69079c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6907b8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x690828` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c8c8` | — | — | INDIRECTION | No | Yes |
| `0x8e1790` | — | — | DATA | No | Yes |
| `0x931a50` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_ {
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

