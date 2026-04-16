# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692d0c` |
| **Signature** | `CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x692d0c` .. `0x692e23` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:324
DWARF DIE: d14a2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x692d0c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Signature: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskSeekEntity.h:324
   DWARF DIE: d14a2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
   * this) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *this)

{
  float fVar1;
  byte bVar2;
  CTaskComplex *this_00;
  byte bVar3;
  CEntity *this_01;
  CTask *pCVar4;
  CTask *pCVar5;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = CTask::operator_new(0x70);
  pCVar5 = *(CTask **)&this->m_fTargetRadius;
  pCVar4 = *(CTask **)&this->m_iMaxSeekTime;
  this_01 = this->m_pEntity;
  fVar1 = this->m_fFollowNodeThresholdHeightChange;
  bVar3 = this->field_0x6c;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931b30;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorFixedPos(CEntitySeekPosCalculatorFixedPos * this) */
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[1].m_pSubTask = pCVar5;
  this_00[1].super_CTask.m_pParent = pCVar4;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b658;
  this_00[3].m_pSubTask = (CTask *)0x0;
  bVar2 = *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4);
  *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(undefined4 *)&this_00[4].super_CTask.m_pParent = 6;
  bVar3 = bVar2 & 0xf0 | bVar3 & 1 | 2;
  *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar3;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    bVar3 = *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4);
  }
                    /* Begin: inline CEntitySeekPosCalculatorFixedPos *
                       operator=(CEntitySeekPosCalculatorFixedPos * this,
                       CEntitySeekPosCalculatorFixedPos * ) */
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *
                       this, bool b) */
  *(RwReal *)&this_00[4].super_CTask._vptr_CTask =
       (this->m_entitySeekPosCalculator).m_vecPos.super_RwV3d.z;
  this_00[3].m_pSubTask = *(CTask **)&(this->m_entitySeekPosCalculator).m_vecPos.super_RwV3d;
  *(int *)&this_00[4].super_CTask.m_pParent = this->m_iMoveState;
  *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar3 & 0xf7 | this->field_0x6c & 8;
  *(float *)&this_00[2].super_CTask._vptr_CTask = this->m_fGoToPointDistance;
  *(int *)&this_00[4].super_CTask.m_pParent = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x692d2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x692d30` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 2 | `0x692d30` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 3 | `0x692d30` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x692d30` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x692d30` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x692d30` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 7 | `0x692d34` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x692d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x692d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x692d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x692d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x692d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x692d48` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x692d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (unique, 0x1000038e, 8)` | Store value to memory address |
| 15 | `0x692d60` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x931b30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x692d60` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x692d60` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x692d60` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 19 | `0x692d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x10000396, 8)` | Store value to memory address |
| 20 | `0x692d6c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x692d6c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x692d6c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x692d6c` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x692d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x692d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x692d70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x692d70` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x692d70` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x692d70` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x692d70` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x692d70` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x692d70` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x692d70` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 34 | `0x692d70` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 35 | `0x692d70` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 36 | `0x692d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x692d80` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x692d80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x692d80` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x692d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 41 | `0x692d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 42 | `0x692d84` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x692d84` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x692d84` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x692d84` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x692d84` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x692d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x692d88` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x692d88` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x692d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x692d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 52 | `0x692d8c` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x692d8c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x692d8c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x692d8c` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x692d8c` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 57 | `0x692d8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 58 | `0x692d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x692d90` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x692d90` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x692d90` | **INT_ADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x692d90` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 63 | `0x692d90` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 64 | `0x692d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003de, 8)` | Store value to memory address |
| 65 | `0x692d94` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x93b658, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x692d94` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x692d94` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x692d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x692d94` | **CAST** | `(unique, 0x100003de, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 70 | `0x692d98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x692d98` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x692d98` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000015e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x692d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x692d9c` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x692d9c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x692d9c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x692d9c` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x692d9c` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 79 | `0x692d9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 80 | `0x692da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x692da0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x692da0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x692da0` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x692da0` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 85 | `0x692da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x6, 4)` | Store value to memory address |
| 86 | `0x692da4` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x692da4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x692da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x692da4` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x692dac` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 91 | `0x692dac` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 92 | `0x692dac` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 93 | `0x692db0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x2a700, 1), (const, 0x2, 1)` | Bitwise OR |
| 94 | `0x692db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 95 | `0x692db4` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x692db4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x692db4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x692db4` | **INT_ADD** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x692db4` | **CAST** | `(unique, 0x10000406, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 100 | `0x692db4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040e, 8)` | Type cast without changing bit representation |
| 101 | `0x692db8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x692db8` | **CBRANCH** | `` | `(ram, 0x692dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x692dc0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000416, 8)` | Direct function call |
| 104 | `0x692dc0` | **CAST** | `(unique, 0x10000416, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x692dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x692dc4` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x692dc4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x692dc4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x692dc4` | **INT_ADD** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x692dc4` | **CAST** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 111 | `0x692dc4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 112 | `0x692dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x692dc8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x692dc8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x692dc8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x692dc8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x692dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x692dd0` | **INT_AND** | `(unique, 0x10000047, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 119 | `0x692dd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 120 | `0x692dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x692dd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x692dd8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x692dd8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x692dd8` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 125 | `0x692ddc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 126 | `0x692ddc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x692ddc` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x692ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x692ddc` | **CAST** | `(unique, 0x10000436, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 130 | `0x692de0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 131 | `0x692de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x692de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x692de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 134 | `0x692de8` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x692de8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x692de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x692de8` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 138 | `0x692dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x692dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x692df0` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 141 | `0x692df4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000047, 1), (unique, 0x10000048, 1)` | Bitwise OR |
| 142 | `0x692df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 143 | `0x692df8` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x692df8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x692df8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x692df8` | **INT_ADD** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Integer addition |
| 147 | `0x692df8` | **CAST** | `(unique, 0x10000446, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 148 | `0x692df8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 149 | `0x692dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x692dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x692e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000456, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 152 | `0x692e00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x692e00` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x692e00` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x692e00` | **CAST** | `(unique, 0x10000456, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 156 | `0x692e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x692e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x692e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 159 | `0x692e08` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x692e08` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x692e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x692e08` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 163 | `0x692e20` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000466, 8)` | Return from current function |
| 164 | `0x692e20` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 381 | 447 | 66 |
| this_01 | (register, 0x40a8, 8) | ? | — | 39 | 484 | 445 |
| pCVar4 | (register, 0x5000, 8) | ? | — | 220 | 229 | 9 |
| pCVar5 | (register, 0x5008, 8) | ? | — | 219 | 228 | 9 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 44 | 79 | 35 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 116 | 336 | 220 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 448 | 415 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 47 | 339 | 292 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 144 | 333 | 189 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 137 | 338 | 201 |
| bVar3 | (register, 0x4040, 1) | ? | — | 150 | 333 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x692dc8 | INT_AND@0x692dd0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 57

## Decompiler AST

Nodes: 334 | Edges: 333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x692d0c | — |
| block_1 | BlockNode | B1 | 0x692dbc | — |
| block_2 | BlockNode | B2 | 0x692dc8 | — |
| stmt_0 | StmtNode | call | 0x692d2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x692d30 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_4 | StmtNode | load | 0x692d30 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x692d30 | 3 |
| expr_7 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x692d30 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x692d30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x692d30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000386, 8) (unique, 0xc400, 8) | — | — |
| stmt_14 | StmtNode | load | 0x692d34 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x692d34 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x692d40 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x692d40 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | load | 0x692d44 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x692d44 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x692d48 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x692d60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (unique, 0x1000038e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x692d60 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x931b30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x692d60 | 16 |
| expr_33 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x692d60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x692d60 | 18 |
| expr_37 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x692d6c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x10000396, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x692d6c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x692d6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x692d6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x692d6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000396, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x692d70 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x692d70 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x692d70 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x692d70 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x692d70 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x692d70 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x692d70 | 30 |
| expr_61 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x692d70 | 31 |
| expr_63 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x692d70 | 32 |
| expr_65 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x692d70 | 33 |
| expr_67 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x692d70 | 34 |
| expr_69 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x692d70 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_72 | StmtNode | store | 0x692d80 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x692d80 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x692d80 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x692d80 | 39 |
| expr_79 | ExprNode | (unique, 0x100003b6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | store | 0x692d84 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_82 | StmtNode | store | 0x692d84 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x692d84 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x692d84 | 43 |
| expr_87 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x692d84 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x692d84 | 45 |
| expr_91 | ExprNode | (unique, 0x10000033, 8) (unique, 0x100000ee, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x692d84 | 46 |
| expr_93 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x692d88 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x692d88 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x692d88 | 49 |
| expr_99 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x692d88 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x692d8c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x692d8c | 52 |
| expr_105 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x692d8c | 53 |
| expr_107 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x692d8c | 54 |
| expr_109 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x692d8c | 55 |
| expr_111 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x692d8c | 56 |
| expr_113 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x692d8c | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_116 | StmtNode | store | 0x692d90 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x692d90 | 59 |
| expr_119 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x692d90 | 60 |
| expr_121 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x692d90 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x692d90 | 62 |
| expr_125 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x10000136, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x692d90 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d6, 8) | — | — |
| stmt_128 | StmtNode | store | 0x692d94 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003de, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x692d94 | 65 |
| expr_131 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x93b658, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x692d94 | 66 |
| expr_133 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x692d94 | 67 |
| expr_135 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x692d94 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x692d94 | 69 |
| expr_139 | ExprNode | (unique, 0x100003de, 8) (unique, 0x10000056, 8) | — | — |
| stmt_140 | StmtNode | store | 0x692d98 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x692d98 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x692d98 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000015e, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x692d9c | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x692d9c | 74 |
| expr_149 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x692d9c | 75 |
| expr_151 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x692d9c | 76 |
| expr_153 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x692d9c | 77 |
| expr_155 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x692d9c | 78 |
| expr_157 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100002de, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x692d9c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ee, 8) | — | — |
| stmt_160 | StmtNode | store | 0x692da0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x692da0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x692da0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x692da0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x692da0 | 84 |
| expr_169 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_170 | StmtNode | store | 0x692da4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x692da4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x692da4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x692da4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x692da4 | 89 |
| expr_179 | ExprNode | (unique, 0x100003fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x692dac | 90 |
| expr_181 | ExprNode | (unique, 0x2a600, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x692dac | 91 |
| expr_183 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a600, 1), (unique, 0x2a400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x692dac | 92 |
| expr_185 | ExprNode | (unique, 0x2a400, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x692db0 | 93 |
| expr_187 | ExprNode | (unique, 0x59b00, 1) (unique, 0x2a700, 1), (const, 0x2, 1) | — | — |
| stmt_188 | StmtNode | store | 0x692db4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x692db4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x692db4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x692db4 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x692db4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x692db4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x692db4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x692db8 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x692db8 | 102 |
| expr_205 | ExprNode | None (ram, 0x692dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | call | 0x692dc0 | 103 |
| expr_207 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000416, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x692dc0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000416, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | load | 0x692dc4 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x692dc4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x692dc4 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x692dc4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x692dc4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x692dc4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x692dc4 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000426, 8) | — | — |
| stmt_224 | StmtNode | load | 0x692dc8 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x692dc8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x692dc8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x692dc8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x692dc8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x692dc8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000366, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x692dd0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000047, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x692dd4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | store | 0x692dd8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x692dd8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x692dd8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x692dd8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x692dd8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_250 | StmtNode | load | 0x692ddc | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000436, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x692ddc | 126 |
| expr_253 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x692ddc | 127 |
| expr_255 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x692ddc | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x692ddc | 129 |
| expr_259 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_260 | StmtNode | store | 0x692de0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | load | 0x692de4 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x692de4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_266 | StmtNode | store | 0x692de8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x692de8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x692de8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x692de8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x692de8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000043e, 8) (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | load | 0x692dec | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x692dec | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x692df0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x692df4 | 141 |
| expr_283 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000047, 1), (unique, 0x10000048, 1) | — | — |
| stmt_284 | StmtNode | store | 0x692df8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x692df8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x692df8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x692df8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x692df8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x692df8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000346, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x692df8 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_298 | StmtNode | load | 0x692dfc | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x692dfc | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | store | 0x692e00 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000456, 8), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x692e00 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x692e00 | 153 |
| expr_307 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x692e00 | 154 |
| expr_309 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x692e00 | 155 |
| expr_311 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000356, 8) | — | — |
| stmt_312 | StmtNode | load | 0x692e04 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x692e04 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_316 | StmtNode | store | 0x692e08 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x692e08 | 159 |
| expr_319 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x692e08 | 160 |
| expr_321 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x692e08 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x692e08 | 162 |
| expr_325 | ExprNode | (unique, 0x1000045e, 8) (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x692e20 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (unique, 0x10000466, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x692e20 | 164 |
| expr_329 | ExprNode | (unique, 0x10000466, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x692d2c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x692d30 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 2 | 0x692d30 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 3 | 0x692d30 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x692d30 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x692d30 | (unique, 0x1000037e, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x692d30 | (unique, 0x10000386, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000386, 8) | (unique, 0xc400, 8) | inferred |
| 7 | 0x692d34 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x692d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x692d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x692d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x692d44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x692d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 13 | 0x692d48 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x692d60 | *((unique, 0x1000028e, 8)) = (unique, 0x1000038e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (unique, 0x1000038e, 8) | exact |
| 15 | 0x692d60 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x931b30, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x931b30, 8) | inferred |
| 16 | 0x692d60 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x692d60 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 18 | 0x692d60 | (unique, 0x1000038e, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000004e, 8) | inferred |
| 19 | 0x692d6c | *((unique, 0x10000296, 8)) = (unique, 0x10000396, 8) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x10000396, 8) | exact |
| 20 | 0x692d6c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x692d6c | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x692d6c | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 23 | 0x692d6c | (unique, 0x10000396, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000396, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x692d70 | *((unique, 0x1000039e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x0, 4) | exact |
| 25 | 0x692d70 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x692d70 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x692d70 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x692d70 | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x692d70 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 30 | 0x692d70 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x692d70 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x692d70 | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (const, 0x4, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x4, 8) | exact |
| 33 | 0x692d70 | (unique, 0x1000039e, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000029e, 8) | inferred |
| 34 | 0x692d70 | (unique, 0x100003a6, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100002a6, 8) | inferred |
| 35 | 0x692d70 | (unique, 0x73e00, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003ae, 8) | inferred |
| 36 | 0x692d80 | *((unique, 0x100003b6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x0, 2) | exact |
| 37 | 0x692d80 | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 38 | 0x692d80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 39 | 0x692d80 | (unique, 0x100003b6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003b6, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x692d84 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 41 | 0x692d84 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 42 | 0x692d84 | (unique, 0x100000d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x692d84 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x692d84 | (unique, 0x100000ee, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x692d84 | (unique, 0x10000033, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 46 | 0x692d84 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 47 | 0x692d88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x692d88 | (unique, 0x100000fe, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x692d88 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 50 | 0x692d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 51 | 0x692d8c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 52 | 0x692d8c | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 53 | 0x692d8c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 54 | 0x692d8c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x692d8c | (unique, 0x100003c6, 8) = (unique, 0x100003be, 8) + (const, 0x4, 8) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | exact |
| 56 | 0x692d8c | (unique, 0x100003be, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002c6, 8) | inferred |
| 57 | 0x692d8c | (unique, 0xbe00, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c6, 8) | inferred |
| 58 | 0x692d90 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 59 | 0x692d90 | (unique, 0x1000012e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 60 | 0x692d90 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x10, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x10, 8) | inferred |
| 61 | 0x692d90 | (unique, 0x100003d6, 8) = (unique, 0x100003ce, 8) + (const, 0x4, 8) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8) | exact |
| 62 | 0x692d90 | (unique, 0x100003ce, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x100003ce, 8) | (unique, 0x10000136, 8) | inferred |
| 63 | 0x692d90 | (unique, 0xcb00, 8) = cast((unique, 0x100003d6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d6, 8) | inferred |
| 64 | 0x692d94 | *((unique, 0xc200, 8)) = (unique, 0x100003de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003de, 8) | exact |
| 65 | 0x692d94 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x93b658, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x93b658, 8) | inferred |
| 66 | 0x692d94 | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x692d94 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 68 | 0x692d94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 69 | 0x692d94 | (unique, 0x100003de, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000056, 8) | inferred |
| 70 | 0x692d98 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 71 | 0x692d98 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 72 | 0x692d98 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x1000015e, 8), (const, 0x10, 8) | inferred |
| 73 | 0x692d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x692d9c | (unique, 0x1000016e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 75 | 0x692d9c | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 76 | 0x692d9c | (unique, 0x100002de, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 77 | 0x692d9c | (unique, 0x100003ee, 8) = (unique, 0x100003e6, 8) + (const, 0x4, 8) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x4, 8) | exact |
| 78 | 0x692d9c | (unique, 0x100003e6, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100002de, 8) | inferred |
| 79 | 0x692d9c | (unique, 0xbc00, 8) = cast((unique, 0x100003ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ee, 8) | inferred |
| 80 | 0x692da0 | *((unique, 0x100003f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x0, 4) | exact |
| 81 | 0x692da0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 82 | 0x692da0 | (unique, 0x1000018e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x692da0 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 84 | 0x692da0 | (unique, 0x100003f6, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100002ee, 8) | inferred |
| 85 | 0x692da4 | *((unique, 0x100003fe, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x6, 4) | exact |
| 86 | 0x692da4 | (unique, 0x10000196, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 87 | 0x692da4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 88 | 0x692da4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 89 | 0x692da4 | (unique, 0x100003fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x692dac | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 91 | 0x692dac | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 92 | 0x692dac | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 93 | 0x692db0 | (unique, 0x59b00, 1) = int_or((unique, 0x2a700, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x2a700, 1), (const, 0x2, 1) | inferred |
| 94 | 0x692db4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 95 | 0x692db4 | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 96 | 0x692db4 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 97 | 0x692db4 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 98 | 0x692db4 | (unique, 0x1000040e, 8) = (unique, 0x10000406, 8) + (const, 0x4, 8) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | exact |
| 99 | 0x692db4 | (unique, 0x10000406, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x10000406, 8) | (unique, 0x100002fe, 8) | inferred |
| 100 | 0x692db4 | (unique, 0xbc00, 8) = cast((unique, 0x1000040e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040e, 8) | inferred |
| 101 | 0x692db8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 102 | 0x692db8 | if ((unique, 0x31600, 1)) goto (ram, 0x692dc8, 1) |  | (ram, 0x692dc8, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x692dc0 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000416, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000416, 8) | inferred |
| 104 | 0x692dc0 | (unique, 0x10000416, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000416, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x692dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x692dc4 | (unique, 0x100001c6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 107 | 0x692dc4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 108 | 0x692dc4 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 109 | 0x692dc4 | (unique, 0x10000426, 8) = (unique, 0x1000041e, 8) + (const, 0x4, 8) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (const, 0x4, 8) | exact |
| 110 | 0x692dc4 | (unique, 0x1000041e, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000030e, 8) | inferred |
| 111 | 0x692dc4 | (unique, 0xbc00, 8) = cast((unique, 0x10000426, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000426, 8) | inferred |
| 112 | 0x692dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x692dc8 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 114 | 0x692dc8 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 115 | 0x692dc8 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 116 | 0x692dc8 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x692dc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 118 | 0x692dd0 | (unique, 0x10000047, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x10000047, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 119 | 0x692dd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x692dd8 | *((unique, 0x1000042e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x692dd8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 122 | 0x692dd8 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x692dd8 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x692dd8 | (unique, 0x1000042e, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000032e, 8) | inferred |
| 125 | 0x692ddc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 126 | 0x692ddc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 127 | 0x692ddc | (unique, 0x1000020e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 128 | 0x692ddc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 129 | 0x692ddc | (unique, 0x10000436, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000020e, 8) | inferred |
| 130 | 0x692de0 | *((register, 0x40b0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | exact |
| 131 | 0x692de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x692de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 133 | 0x692de8 | *((unique, 0x1000043e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x48f00, 4) | exact |
| 134 | 0x692de8 | (unique, 0x1000021e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 135 | 0x692de8 | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 136 | 0x692de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 137 | 0x692de8 | (unique, 0x1000043e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043e, 8) | (unique, 0xc000, 8) | inferred |
| 138 | 0x692dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x692dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 140 | 0x692df0 | (unique, 0x10000048, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 141 | 0x692df4 | (unique, 0x74700, 1) = int_or((unique, 0x10000047, 1), (unique, 0x10000048, 1)) | (unique, 0x74700, 1) | (unique, 0x10000047, 1), (unique, 0x10000048, 1) | inferred |
| 142 | 0x692df8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 143 | 0x692df8 | (unique, 0x1000023e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 144 | 0x692df8 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 145 | 0x692df8 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 146 | 0x692df8 | (unique, 0x1000044e, 8) = (unique, 0x10000446, 8) + (const, 0x4, 8) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x4, 8) | exact |
| 147 | 0x692df8 | (unique, 0x10000446, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000346, 8) | inferred |
| 148 | 0x692df8 | (unique, 0xbc00, 8) = cast((unique, 0x1000044e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044e, 8) | inferred |
| 149 | 0x692dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x692dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 151 | 0x692e00 | *((unique, 0x10000456, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000456, 8), (unique, 0x48f00, 4) | exact |
| 152 | 0x692e00 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 153 | 0x692e00 | (unique, 0x10000266, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x692e00 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 155 | 0x692e00 | (unique, 0x10000456, 8) = cast((unique, 0x10000356, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000356, 8) | inferred |
| 156 | 0x692e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x692e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 158 | 0x692e08 | *((unique, 0x1000045e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x48f00, 4) | exact |
| 159 | 0x692e08 | (unique, 0x10000276, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 160 | 0x692e08 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 161 | 0x692e08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 162 | 0x692e08 | (unique, 0x1000045e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000045e, 8) | (unique, 0xc000, 8) | inferred |
| 163 | 0x692e20 | return (unique, 0x10000466, 8) |  | (const, 0x0, 8), (unique, 0x10000466, 8) | inferred |
| 164 | 0x692e20 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x692d0c\n0x692db8"]
    BB1["Block 1\n0x692dbc\n0x692dc4"]
    BB2["Block 2\n0x692dc8\n0x692e20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692d0c | 0x692db8 | 0 | 2 |
| 1 | 0x692dbc | 0x692dc4 | 1 | 1 |
| 2 | 0x692dc8 | 0x692e20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x692d0c\n0x692dbb"]
    BB1["Block 1\n0x692dbc\n0x692dc7"]
    BB2["Block 2\n0x692dc8\n0x692e23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x692d0c | 0x692dbb | 44 |
| 1 | 0x692dbc | 0x692dc7 | 3 |
| 2 | 0x692dc8 | 0x692e23 | 23 |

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
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100003f6, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000042e, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000043e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000456, 8) |
| global_write | addr: (unique, 0x1000045e, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000466 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x692d2c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x692d48` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x692dc0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c968` | — | — | INDIRECTION | No | Yes |
| `0x8e1a50` | — | — | DATA | No | Yes |
| `0x931b40` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

