# Function: `Clone`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7281dc` |
| **Signature** | `CTask * Clone(CTaskComplexFleeAnyMeans * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7281dc` .. `0x7282cf` |

## Function Metadata

**Comment:**

TaskFlee.h:344
DWARF DIE: f81d55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFleeAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7281dc
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: CTask * Clone(CTaskComplexFleeAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.h:344
   DWARF DIE: f81d55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFleeAnyMeans * this) */

CTask * __thiscall CTaskComplexFleeAnyMeans::Clone(CTaskComplexFleeAnyMeans *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  CTaskComplex *this_00;
  CTaskComplex *ppAddress;
  CEntity *pCVar9;
  
  this_00 = CTask::operator_new(0x68);
  bVar8 = this->m_bAttackWhileFleeing;
  pCVar9 = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
  iVar1 = (this->super_CTaskComplexSmartFleeEntity).m_iFleeTime;
  fVar4 = (this->super_CTaskComplexSmartFleeEntity).m_fSafeDistance;
  iVar2 = this->m_iShootTime;
  iVar5 = this->m_iShootRecoverTime;
  fVar7 = this->m_fStealCarDist;
  iVar3 = (this->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod;
  fVar6 = (this->super_CTaskComplexSmartFleeEntity).m_fEntityPosChangeThreshold;
                    /* Begin: inline void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this,
                       CEntity * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int
                       iFleeTime, int iShootTime, int iShootRecoverTime, float fStealCarDist, int
                       iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
                       Begin: inline void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int
                       iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  ppAddress = this_00 + 1;
  (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar9;
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar1;
  *(float *)&this_00[2].super_CTask._vptr_CTask = fVar4;
  *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(int *)&this_00[2].super_CTask.m_pParent = iVar3;
  *(float *)((long)&this_00[2].super_CTask.m_pParent + 4) = fVar6;
  *(undefined4 *)&this_00[2].m_pSubTask = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  if (pCVar9 == (CEntity *)0x0) {
    pCVar9 = (CEntity *)0x0;
  }
  else {
    CEntity::RegisterReference(pCVar9,(CEntity **)ppAddress);
    pCVar9 = (CEntity *)(ppAddress->super_CTask)._vptr_CTask;
  }
  *(int *)((long)&this_00[3].super_CTask.m_pParent + 4) = iVar2;
  *(int *)&this_00[3].m_pSubTask = iVar5;
  *(float *)((long)&this_00[3].m_pSubTask + 4) = fVar7;
  *(bool *)&this_00[3].super_CTask.m_pParent = bVar8;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFleeAnyMeans_00938708;
  this_00[4].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (pCVar9 != (CEntity *)0x0) {
    CEntity::RegisterReference(pCVar9,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x728208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x728208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72820c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x72820c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72820c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x728214` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x728214` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x728214` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x728214` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x728214` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000055, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x728214` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000065, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x728218` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x728218` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x728218` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x728218` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72821c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x72821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x728220` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x728220` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 20 | `0x728220` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x728220` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x728220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x728220` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000009d, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x728228` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x728240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000215, 8), (unique, 0x10000295, 8)` | Store value to memory address |
| 26 | `0x728240` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x728240` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x728240` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x728240` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 30 | `0x728244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x1000029d, 8)` | Store value to memory address |
| 31 | `0x728244` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x728244` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x728244` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x728244` | **CAST** | `(unique, 0x1000029d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 35 | `0x728248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 36 | `0x728248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 37 | `0x728248` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x728248` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x728248` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x728248` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x728248` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x728248` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x728248` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 44 | `0x728248` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 45 | `0x728248` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 46 | `0x72824c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x72824c` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x72824c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72824c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72824c` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x72824c` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 52 | `0x72824c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c5, 8)` | Type cast without changing bit representation |
| 53 | `0x728250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 54 | `0x728250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 55 | `0x728250` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x728250` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x728250` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x728250` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x728250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x728250` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x728250` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x728250` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 63 | `0x728250` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 64 | `0x728250` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 65 | `0x728254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x7, 4)` | Store value to memory address |
| 66 | `0x728254` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x728254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x728254` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 69 | `0x728258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x728258` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x728258` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x728258` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x728258` | **INT_ADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x728258` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 75 | `0x728258` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 76 | `0x72825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x72825c` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x72825c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72825c` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x72825c` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 81 | `0x72825c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 82 | `0x728260` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x728260` | **CBRANCH** | `` | `(ram, 0x728278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x72826c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000030d, 8)` | Direct function call |
| 85 | `0x72826c` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 86 | `0x728270` | **LOAD** | `(unique, 0x10000315, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 87 | `0x728270` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x728270` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x728270` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 90 | `0x728274` | **BRANCH** | `` | `(ram, 0x72827c, 1)` | Unconditional jump to target address |
| 91 | `0x728278` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x72827c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x728288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 94 | `0x728288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 95 | `0x728288` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x728288` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x728288` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x728288` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000195, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x728288` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x728288` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x728288` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 102 | `0x728288` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 103 | `0x728288` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 104 | `0x72828c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 105 | `0x72828c` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x72828c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72828c` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x72828c` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 109 | `0x72828c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 110 | `0x728294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 111 | `0x728294` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x728294` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x728294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x728294` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 115 | `0x728298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x1000034d, 8)` | Store value to memory address |
| 116 | `0x728298` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x938708, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x728298` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x728298` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x728298` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 120 | `0x72829c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x72829c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x72829c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72829c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7282a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x7282a0` | **CBRANCH** | `` | `(ram, 0x7282ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7282a8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000355, 8)` | Direct function call |
| 127 | `0x7282a8` | **CAST** | `(unique, 0x10000355, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 128 | `0x7282ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 129 | `0x7282cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000035d, 8)` | Return from current function |
| 130 | `0x7282cc` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a0, 8) | ? | — | 409 | 493 | 84 |
| this_00 | (register, 0x4000, 8) | ? | — | 47 | 446 | 399 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 168 | 266 | 98 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 266 | 485 | 219 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 219 | 266 | 47 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 52 | 470 | 418 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 78 | 119 | 41 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 67 | 150 | 83 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 49 | 162 | 113 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 72 | 152 | 80 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 64 | 148 | 84 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 56 | 107 | 51 |
| this | (register, 0x4000, 8) | ? | — | 394 | 406 | 12 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 59 | 109 | 50 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 75 | 117 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | 0x72827c | INT_NOTEQUAL@0x7282a0, CALL@0x7282a8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 60

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7281dc | — |
| block_1 | BlockNode | B1 | 0x728278 | — |
| block_2 | BlockNode | B2 | 0x728264 | — |
| block_3 | BlockNode | B3 | 0x72827c | — |
| block_4 | BlockNode | B4 | 0x7282a4 | — |
| block_5 | BlockNode | B5 | 0x7282ac | — |
| stmt_0 | StmtNode | call | 0x728204 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x728208 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x728208 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72820c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72820c | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72820c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x728214 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x728214 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x728214 | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x728214 | 9 |
| expr_19 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x728214 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000055, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x728214 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000065, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x728218 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x728218 | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x728218 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x728218 | 15 |
| expr_31 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_32 | StmtNode | load | 0x72821c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72821c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x728220 | 18 |
| expr_37 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x728220 | 19 |
| expr_39 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x728220 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x728220 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x728220 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008d, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x728220 | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000009d, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | call | 0x728228 | 24 |
| expr_49 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x728240 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000215, 8), (unique, 0x10000295, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x728240 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x728240 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x728240 | 28 |
| expr_57 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x728240 | 29 |
| expr_59 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_60 | StmtNode | store | 0x728244 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x728244 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x728244 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x728244 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x728244 | 34 |
| expr_69 | ExprNode | (unique, 0x1000029d, 8) (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x728248 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x728248 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x48000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x728248 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x728248 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x728248 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x728248 | 40 |
| expr_81 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x728248 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x728248 | 42 |
| expr_85 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x728248 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x728248 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x728248 | 45 |
| expr_91 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000225, 8) | — | — |
| stmt_92 | StmtNode | store | 0x72824c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x72824c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72824c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72824c | 49 |
| expr_99 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72824c | 50 |
| expr_101 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72824c | 51 |
| expr_103 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72824c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c5, 8) | — | — |
| stmt_106 | StmtNode | store | 0x728250 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x728250 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x728250 | 55 |
| expr_111 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x728250 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x728250 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x728250 | 58 |
| expr_117 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x728250 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x728250 | 60 |
| expr_121 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x728250 | 61 |
| expr_123 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x728250 | 62 |
| expr_125 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x728250 | 63 |
| expr_127 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000245, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x728250 | 64 |
| expr_129 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_130 | StmtNode | store | 0x728254 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x728254 | 66 |
| expr_133 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x728254 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x728254 | 68 |
| expr_137 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | store | 0x728258 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x728258 | 70 |
| expr_141 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x728258 | 71 |
| expr_143 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x728258 | 72 |
| expr_145 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x728258 | 73 |
| expr_147 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x728258 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000255, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x728258 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_152 | StmtNode | store | 0x72825c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72825c | 77 |
| expr_155 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72825c | 78 |
| expr_157 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72825c | 79 |
| expr_159 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72825c | 80 |
| expr_161 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000165, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72825c | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000305, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x728260 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x728260 | 83 |
| expr_167 | ExprNode | None (ram, 0x728278, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | call | 0x72826c | 84 |
| expr_169 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72826c | 85 |
| expr_171 | ExprNode | (unique, 0x1000030d, 8) (register, 0x40a0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x728270 | 86 |
| expr_173 | ExprNode | (unique, 0x10000315, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x728270 | 87 |
| expr_175 | ExprNode | (unique, 0x10000175, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x728270 | 88 |
| expr_177 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x728270 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (unique, 0x10000315, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x728274 | 90 |
| expr_181 | ExprNode | None (ram, 0x72827c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x728278 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72827c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | store | 0x728288 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_188 | StmtNode | store | 0x728288 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032d, 8), (unique, 0x48000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x728288 | 95 |
| expr_191 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x728288 | 96 |
| expr_193 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x728288 | 97 |
| expr_195 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x728288 | 98 |
| expr_197 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000195, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x728288 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x728288 | 100 |
| expr_201 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x728288 | 101 |
| expr_203 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x728288 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000325, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x728288 | 103 |
| expr_207 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x73e00, 8) | — | — |
| stmt_208 | StmtNode | store | 0x72828c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x72828c | 105 |
| expr_211 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72828c | 106 |
| expr_213 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72828c | 107 |
| expr_215 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72828c | 108 |
| expr_217 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72828c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_220 | StmtNode | store | 0x728294 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x728294 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x728294 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x728294 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x728294 | 114 |
| expr_229 | ExprNode | (unique, 0x10000345, 8) (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | store | 0x728298 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x728298 | 116 |
| expr_233 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x938708, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x728298 | 117 |
| expr_235 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x728298 | 118 |
| expr_237 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x728298 | 119 |
| expr_239 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000035, 8) | — | — |
| stmt_240 | StmtNode | store | 0x72829c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72829c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72829c | 122 |
| expr_245 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72829c | 123 |
| expr_247 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7282a0 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x7282a0 | 125 |
| expr_251 | ExprNode | None (ram, 0x7282ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | call | 0x7282a8 | 126 |
| expr_253 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000355, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7282a8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000355, 8) (register, 0x40a0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7282ac | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | return | 0x7282cc | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (unique, 0x1000035d, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7282cc | 130 |
| expr_261 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x728204 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x728208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x728208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x72820c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x72820c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72820c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | inferred |
| 6 | 0x728214 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x728214 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x728214 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x728214 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x728214 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000055, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x728214 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000065, 8), (const, 0x30, 8) | inferred |
| 12 | 0x728218 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x728218 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x728218 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 15 | 0x728218 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 16 | 0x72821c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x72821c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 18 | 0x728220 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x728220 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 20 | 0x728220 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x728220 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x728220 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008d, 8), (const, 0x38, 8) | inferred |
| 23 | 0x728220 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000009d, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x728228 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x728240 | *((unique, 0x10000215, 8)) = (unique, 0x10000295, 8) |  | (const, 0x1b1, 4), (unique, 0x10000215, 8), (unique, 0x10000295, 8) | exact |
| 26 | 0x728240 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 27 | 0x728240 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x728240 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 29 | 0x728240 | (unique, 0x10000295, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000002d, 8) | inferred |
| 30 | 0x728244 | *((unique, 0x1000021d, 8)) = (unique, 0x1000029d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x1000029d, 8) | exact |
| 31 | 0x728244 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x728244 | (unique, 0x100000bd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x728244 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x728244 | (unique, 0x1000029d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000029d, 8) | (register, 0x40a8, 8) | inferred |
| 35 | 0x728248 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 36 | 0x728248 | *((unique, 0x100002b5, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x48000, 4) | exact |
| 37 | 0x728248 | (unique, 0x100000c5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x728248 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x10, 8) | inferred |
| 39 | 0x728248 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0x4, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | exact |
| 40 | 0x728248 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x728248 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x728248 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x728248 | (unique, 0x100002a5, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100000cd, 8) | inferred |
| 44 | 0x728248 | (unique, 0xef00, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ad, 8) | inferred |
| 45 | 0x728248 | (unique, 0x100002b5, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000225, 8) | inferred |
| 46 | 0x72824c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x72824c | (unique, 0x100000ed, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x72824c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72824c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72824c | (unique, 0x100002c5, 8) = (unique, 0x100002bd, 8) + (const, 0x4, 8) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x4, 8) | exact |
| 51 | 0x72824c | (unique, 0x100002bd, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000022d, 8) | inferred |
| 52 | 0x72824c | (unique, 0xbc00, 8) = cast((unique, 0x100002c5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c5, 8) | inferred |
| 53 | 0x728250 | *((unique, 0x100002cd, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x47c00, 4) | exact |
| 54 | 0x728250 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 55 | 0x728250 | (unique, 0x10000105, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x728250 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 57 | 0x728250 | (unique, 0x1000011d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x728250 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 59 | 0x728250 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 60 | 0x728250 | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 61 | 0x728250 | (unique, 0x100002dd, 8) = (unique, 0x100002d5, 8) + (const, 0x4, 8) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | exact |
| 62 | 0x728250 | (unique, 0x100002cd, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002cd, 8) | (unique, 0xef00, 8) | inferred |
| 63 | 0x728250 | (unique, 0x100002d5, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000245, 8) | inferred |
| 64 | 0x728250 | (unique, 0x73e00, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002dd, 8) | inferred |
| 65 | 0x728254 | *((unique, 0x100002e5, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x7, 4) | exact |
| 66 | 0x728254 | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 67 | 0x728254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x10, 8) | inferred |
| 68 | 0x728254 | (unique, 0x100002e5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e5, 8) | (unique, 0xc000, 8) | inferred |
| 69 | 0x728258 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 70 | 0x728258 | (unique, 0x10000145, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 71 | 0x728258 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 72 | 0x728258 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x728258 | (unique, 0x100002f5, 8) = (unique, 0x100002ed, 8) + (const, 0x4, 8) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | exact |
| 74 | 0x728258 | (unique, 0x100002ed, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000255, 8) | inferred |
| 75 | 0x728258 | (unique, 0xbe00, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f5, 8) | inferred |
| 76 | 0x72825c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 77 | 0x72825c | (unique, 0x1000015d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 78 | 0x72825c | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x10, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x10, 8) | inferred |
| 79 | 0x72825c | (unique, 0x10000305, 8) = (unique, 0x100002fd, 8) + (const, 0x4, 8) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x4, 8) | exact |
| 80 | 0x72825c | (unique, 0x100002fd, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000165, 8) | inferred |
| 81 | 0x72825c | (unique, 0xcb00, 8) = cast((unique, 0x10000305, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000305, 8) | inferred |
| 82 | 0x728260 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x728260 | if ((unique, 0x31600, 1)) goto (ram, 0x728278, 1) |  | (ram, 0x728278, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x72826c | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x1000030d, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000030d, 8) | inferred |
| 85 | 0x72826c | (unique, 0x1000030d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000030d, 8) | (register, 0x40a0, 8) | inferred |
| 86 | 0x728270 | (unique, 0x10000315, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000315, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 87 | 0x728270 | (unique, 0x10000175, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x728270 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 89 | 0x728270 | (register, 0x4000, 8) = cast((unique, 0x10000315, 8)) | (register, 0x4000, 8) | (unique, 0x10000315, 8) | inferred |
| 90 | 0x728274 | branch((ram, 0x72827c, 1)) |  | (ram, 0x72827c, 1) | inferred |
| 91 | 0x728278 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x72827c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x728288 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 94 | 0x728288 | *((unique, 0x1000032d, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (unique, 0x48000, 4) | exact |
| 95 | 0x728288 | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 96 | 0x728288 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x728288 | (unique, 0x10000195, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 98 | 0x728288 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000195, 8), (const, 0x10, 8) | inferred |
| 99 | 0x728288 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 100 | 0x728288 | (unique, 0x10000325, 8) = (unique, 0x1000031d, 8) + (const, 0x4, 8) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x4, 8) | exact |
| 101 | 0x728288 | (unique, 0x1000031d, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000026d, 8) | inferred |
| 102 | 0x728288 | (unique, 0xef00, 8) = cast((unique, 0x10000325, 8)) | (unique, 0xef00, 8) | (unique, 0x10000325, 8) | inferred |
| 103 | 0x728288 | (unique, 0x1000032d, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000032d, 8) | (unique, 0x73e00, 8) | inferred |
| 104 | 0x72828c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 105 | 0x72828c | (unique, 0x100001a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 106 | 0x72828c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x10, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x10, 8) | inferred |
| 107 | 0x72828c | (unique, 0x1000033d, 8) = (unique, 0x10000335, 8) + (const, 0x4, 8) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | exact |
| 108 | 0x72828c | (unique, 0x10000335, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001ad, 8) | inferred |
| 109 | 0x72828c | (unique, 0xc000, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033d, 8) | inferred |
| 110 | 0x728294 | *((unique, 0x10000345, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x4a100, 1) | exact |
| 111 | 0x728294 | (unique, 0x100001bd, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 112 | 0x728294 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 113 | 0x728294 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 114 | 0x728294 | (unique, 0x10000345, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000345, 8) | (unique, 0xbc00, 8) | inferred |
| 115 | 0x728298 | *((unique, 0x10000285, 8)) = (unique, 0x1000034d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x1000034d, 8) | exact |
| 116 | 0x728298 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x938708, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x938708, 8) | inferred |
| 117 | 0x728298 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x728298 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x728298 | (unique, 0x1000034d, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000035, 8) | inferred |
| 120 | 0x72829c | *((unique, 0x1000028d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 8) | exact |
| 121 | 0x72829c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 122 | 0x72829c | (unique, 0x100001e5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 123 | 0x72829c | (unique, 0x1000028d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7282a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7282a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7282ac, 1) |  | (ram, 0x7282ac, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x7282a8 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000355, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000355, 8) | inferred |
| 127 | 0x7282a8 | (unique, 0x10000355, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000355, 8) | (register, 0x40a0, 8) | inferred |
| 128 | 0x7282ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x7282cc | return (unique, 0x1000035d, 8) |  | (const, 0x0, 8), (unique, 0x1000035d, 8) | inferred |
| 130 | 0x7282cc | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7281dc\n0x728260"]
    BB1["Block 1\n0x728278\n0x728278"]
    BB2["Block 2\n0x728264\n0x728274"]
    BB3["Block 3\n0x72827c\n0x7282a0"]
    BB4["Block 4\n0x7282a4\n0x7282a8"]
    BB5["Block 5\n0x7282ac\n0x7282cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7281dc | 0x728260 | 0 | 2 |
| 1 | 0x728278 | 0x728278 | 1 | 1 |
| 2 | 0x728264 | 0x728274 | 1 | 1 |
| 3 | 0x72827c | 0x7282a0 | 2 | 2 |
| 4 | 0x7282a4 | 0x7282a8 | 1 | 1 |
| 5 | 0x7282ac | 0x7282cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7281dc\n0x728263"]
    BB1["Block 1\n0x728264\n0x728277"]
    BB2["Block 2\n0x728278\n0x72827b"]
    BB3["Block 3\n0x72827c\n0x7282a3"]
    BB4["Block 4\n0x7282a4\n0x7282ab"]
    BB5["Block 5\n0x7282ac\n0x7282cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7281dc | 0x728263 | 34 |
| 1 | 0x728264 | 0x728277 | 5 |
| 2 | 0x728278 | 0x72827b | 1 |
| 3 | 0x72827c | 0x7282a3 | 10 |
| 4 | 0x7282a4 | 0x7282ab | 2 |
| 5 | 0x7282ac | 0x7282cf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000215, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002e5, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000032d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000035d |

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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x728204` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x728228` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72826c` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7282a8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8822e0` | — | — | INDIRECTION | No | Yes |
| `0x8f8770` | — | — | DATA | No | Yes |
| `0x938718` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
