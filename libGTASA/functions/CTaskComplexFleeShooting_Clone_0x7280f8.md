# Function: `Clone`

> **Qualified Name:** `CTaskComplexFleeShooting::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7280f8` |
| **Signature** | `CTask * Clone(CTaskComplexFleeShooting * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeShooting` |
| **Class** | `CTaskComplexFleeShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x7280f8` .. `0x7281d3` |

## Function Metadata

**Comment:**

TaskFlee.h:296
DWARF DIE: f81bd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFleeShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7280f8
 * Qualified namespace: CTaskComplexFleeShooting
 * Class / struct (namespace): CTaskComplexFleeShooting
 * Signature: CTask * Clone(CTaskComplexFleeShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskComplexFleeShooting * | CTaskComplexFleeShooting
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskFlee.h:296
   DWARF DIE: f81bd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFleeShooting * this) */

CTask * __thiscall CTaskComplexFleeShooting::Clone(CTaskComplexFleeShooting *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  bool bVar7;
  CTaskComplex *this_00;
  CTaskComplex *ppAddress;
  CEntity *pCVar8;
  
  this_00 = CTask::operator_new(0x68);
  pCVar8 = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
  bVar7 = (this->super_CTaskComplexSmartFleeEntity).m_bScream;
  iVar1 = (this->super_CTaskComplexSmartFleeEntity).m_iFleeTime;
  fVar4 = (this->super_CTaskComplexSmartFleeEntity).m_fSafeDistance;
  iVar2 = this->m_iShootTime;
  iVar5 = this->m_iShootRecoverTime;
  iVar3 = (this->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod;
  fVar6 = (this->super_CTaskComplexSmartFleeEntity).m_fEntityPosChangeThreshold;
                    /* Begin: inline void CTaskComplexFleeShooting(CTaskComplexFleeShooting * this,
                       CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int
                       iShootTime, int iShootRecoverTime, int iEntityPosCheckPeriod, float
                       fEntityPosChangeThreshold)
                       Begin: inline void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int
                       iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  ppAddress = this_00 + 1;
  (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar8;
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar1;
  *(float *)&this_00[2].super_CTask._vptr_CTask = fVar4;
  *(bool *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = bVar7;
  *(int *)&this_00[2].super_CTask.m_pParent = iVar3;
  *(float *)((long)&this_00[2].super_CTask.m_pParent + 4) = fVar6;
  *(undefined4 *)&this_00[2].m_pSubTask = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  if (pCVar8 == (CEntity *)0x0) {
    pCVar8 = (CEntity *)0x0;
  }
  else {
    CEntity::RegisterReference(pCVar8,(CEntity **)ppAddress);
    pCVar8 = (CEntity *)(ppAddress->super_CTask)._vptr_CTask;
  }
  *(int *)&this_00[3].super_CTask.m_pParent = iVar2;
  *(int *)((long)&this_00[3].super_CTask.m_pParent + 4) = iVar5;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[4].super_CTask._vptr_CTask = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFleeShooting_00938690;
  if (pCVar8 != (CEntity *)0x0) {
    CEntity::RegisterReference(pCVar8,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72811c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x728120` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x728120` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x728120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000035, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x728124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x728124` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x728124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x728128` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x728128` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x728128` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x728128` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x728128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000055, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x728128` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000065, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72812c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x72812c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x72812c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72812c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x728130` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x728130` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 19 | `0x728130` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x728130` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x728130` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000085, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x728130` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000095, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x728138` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x728150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x1000027d, 8)` | Store value to memory address |
| 25 | `0x728150` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x728150` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x728150` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x728150` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 29 | `0x728154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x10000285, 8)` | Store value to memory address |
| 30 | `0x728154` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x728154` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x728154` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x728154` | **CAST** | `(unique, 0x10000285, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 34 | `0x728158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 35 | `0x728158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 36 | `0x728158` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x728158` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x728158` | **INT_ADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x728158` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x728158` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x728158` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x728158` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 43 | `0x728158` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 44 | `0x728158` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 45 | `0x72815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 46 | `0x72815c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x72815c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72815c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72815c` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Integer addition |
| 50 | `0x72815c` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 51 | `0x72815c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 52 | `0x728160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 53 | `0x728160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 54 | `0x728160` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x728160` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x728160` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x728160` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x728160` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x728160` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x728160` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x4, 8)` | Integer addition |
| 61 | `0x728160` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 62 | `0x728160` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 63 | `0x728160` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c5, 8)` | Type cast without changing bit representation |
| 64 | `0x728164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x7, 4)` | Store value to memory address |
| 65 | `0x728164` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x728164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x728164` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x728168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 69 | `0x728168` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x728168` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x728168` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x728168` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x728168` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 74 | `0x728168` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 75 | `0x72816c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x72816c` | **PTRADD** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x72816c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72816c` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x72816c` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 80 | `0x72816c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 81 | `0x728170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x728170` | **CBRANCH** | `` | `(ram, 0x728188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x72817c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100002f5, 8)` | Direct function call |
| 84 | `0x72817c` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 85 | `0x728180` | **LOAD** | `(unique, 0x100002fd, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 86 | `0x728180` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x728180` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x728180` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 89 | `0x728184` | **BRANCH** | `` | `(ram, 0x72818c, 1)` | Unconditional jump to target address |
| 90 | `0x728188` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x72818c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x728194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 93 | `0x728194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 94 | `0x728194` | **PTRADD** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x728194` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x728194` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x728194` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x728194` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x728194` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x728194` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x728194` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 102 | `0x728194` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 103 | `0x728194` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 104 | `0x728198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 2)` | Store value to memory address |
| 105 | `0x728198` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x728198` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x728198` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x728198` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 109 | `0x72819c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x72819c` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x72819c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7281a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (unique, 0x10000325, 8)` | Store value to memory address |
| 113 | `0x7281a4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x938690, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7281a4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7281a4` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7281a4` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 117 | `0x7281a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x7281a8` | **CBRANCH** | `` | `(ram, 0x7281b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7281b0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000032d, 8)` | Direct function call |
| 120 | `0x7281b0` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 121 | `0x7281b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 122 | `0x7281d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000335, 8)` | Return from current function |
| 123 | `0x7281d0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| iVar2 | (unique, 0x47c00, 4) | ? | — | 61 | 138 | 77 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 69 | 110 | 41 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 53 | 101 | 48 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 72 | 112 | 40 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 50 | 106 | 56 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 56 | 103 | 47 |
| this | (register, 0x4000, 8) | ? | — | 369 | 381 | 12 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 64 | 140 | 76 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 157 | 249 | 92 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 249 | 458 | 209 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 202 | 249 | 47 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 48 | 443 | 395 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 419 | 373 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 384 | 464 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeShooting * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4000, 8) | 0x72818c | INT_NOTEQUAL@0x7281a8, CALL@0x7281b0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 56

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7280f8 | — |
| block_1 | BlockNode | B1 | 0x728188 | — |
| block_2 | BlockNode | B2 | 0x728174 | — |
| block_3 | BlockNode | B3 | 0x72818c | — |
| block_4 | BlockNode | B4 | 0x7281ac | — |
| block_5 | BlockNode | B5 | 0x7281b4 | — |
| stmt_0 | StmtNode | call | 0x72811c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x728120 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x728120 | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x728120 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000035, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x728124 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x728124 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x728124 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | load | 0x728128 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x728128 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x728128 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x728128 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x728128 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000055, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x728128 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000065, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72812c | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x72812c | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72812c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72812c | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_34 | StmtNode | load | 0x728130 | 17 |
| expr_35 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x728130 | 18 |
| expr_37 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x728130 | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x728130 | 20 |
| expr_41 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x728130 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000085, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x728130 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000095, 8), (const, 0x3c, 8) | — | — |
| stmt_46 | StmtNode | call | 0x728138 | 23 |
| expr_47 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x728150 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x728150 | 25 |
| expr_51 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x728150 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x728150 | 27 |
| expr_55 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x728150 | 28 |
| expr_57 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_58 | StmtNode | store | 0x728154 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x10000285, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x728154 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x728154 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x728154 | 32 |
| expr_65 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x728154 | 33 |
| expr_67 | ExprNode | (unique, 0x10000285, 8) (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x728158 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_70 | StmtNode | store | 0x728158 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x48000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x728158 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x728158 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x728158 | 38 |
| expr_77 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x728158 | 39 |
| expr_79 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x728158 | 40 |
| expr_81 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x728158 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x728158 | 42 |
| expr_85 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x728158 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000295, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x728158 | 44 |
| expr_89 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_90 | StmtNode | store | 0x72815c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x72815c | 46 |
| expr_93 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72815c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72815c | 48 |
| expr_97 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72815c | 49 |
| expr_99 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72815c | 50 |
| expr_101 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000215, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72815c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_104 | StmtNode | store | 0x728160 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x47c00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x728160 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x728160 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x728160 | 55 |
| expr_111 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x728160 | 56 |
| expr_113 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x728160 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x728160 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x728160 | 59 |
| expr_119 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x728160 | 60 |
| expr_121 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x728160 | 61 |
| expr_123 | ExprNode | (unique, 0x100002b5, 8) (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x728160 | 62 |
| expr_125 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x728160 | 63 |
| expr_127 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002c5, 8) | — | — |
| stmt_128 | StmtNode | store | 0x728164 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x728164 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x728164 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x728164 | 67 |
| expr_135 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x728168 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x728168 | 69 |
| expr_139 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x728168 | 70 |
| expr_141 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x728168 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x728168 | 72 |
| expr_145 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x728168 | 73 |
| expr_147 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x728168 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_150 | StmtNode | store | 0x72816c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72816c | 76 |
| expr_153 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72816c | 77 |
| expr_155 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72816c | 78 |
| expr_157 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72816c | 79 |
| expr_159 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72816c | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x728170 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x728170 | 82 |
| expr_165 | ExprNode | None (ram, 0x728188, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x72817c | 83 |
| expr_167 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100002f5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72817c | 84 |
| expr_169 | ExprNode | (unique, 0x100002f5, 8) (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x728180 | 85 |
| expr_171 | ExprNode | (unique, 0x100002fd, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x728180 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x728180 | 87 |
| expr_175 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x728180 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x728184 | 89 |
| expr_179 | ExprNode | None (ram, 0x72818c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x728188 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72818c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x728194 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x47c00, 4) | — | — |
| stmt_186 | StmtNode | store | 0x728194 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x728194 | 94 |
| expr_189 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x728194 | 95 |
| expr_191 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x728194 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x728194 | 97 |
| expr_195 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x728194 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x728194 | 99 |
| expr_199 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x728194 | 100 |
| expr_201 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x728194 | 101 |
| expr_203 | ExprNode | (unique, 0x10000305, 8) (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x728194 | 102 |
| expr_205 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x728194 | 103 |
| expr_207 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000315, 8) | — | — |
| stmt_208 | StmtNode | store | 0x728198 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x728198 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x728198 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ad, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x728198 | 107 |
| expr_215 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x728198 | 108 |
| expr_217 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_218 | StmtNode | store | 0x72819c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72819c | 110 |
| expr_221 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72819c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7281a4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (unique, 0x10000325, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7281a4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x938690, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7281a4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7281a4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7281a4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7281a8 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x7281a8 | 118 |
| expr_237 | ExprNode | None (ram, 0x7281b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x7281b0 | 119 |
| expr_239 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000032d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7281b0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000032d, 8) (register, 0x40a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7281b4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | return | 0x7281d0 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (unique, 0x10000335, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7281d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72811c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x728120 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x728120 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x728120 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000035, 8), (const, 0x18, 8) | inferred |
| 4 | 0x728124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x728124 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x728124 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8), (const, 0x34, 8) | inferred |
| 7 | 0x728128 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x728128 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x728128 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x728128 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x728128 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000055, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x728128 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000065, 8), (const, 0x30, 8) | inferred |
| 13 | 0x72812c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x72812c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x72812c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 16 | 0x72812c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 17 | 0x728130 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x728130 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 19 | 0x728130 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x728130 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x728130 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x10000085, 8), (const, 0x38, 8) | inferred |
| 22 | 0x728130 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000095, 8), (const, 0x3c, 8) | inferred |
| 23 | 0x728138 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x728150 | *((unique, 0x100001fd, 8)) = (unique, 0x1000027d, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x1000027d, 8) | exact |
| 25 | 0x728150 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 26 | 0x728150 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x728150 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x728150 | (unique, 0x1000027d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000025, 8) | inferred |
| 29 | 0x728154 | *((unique, 0x10000205, 8)) = (unique, 0x10000285, 8) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x10000285, 8) | exact |
| 30 | 0x728154 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x728154 | (unique, 0x100000b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x728154 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 33 | 0x728154 | (unique, 0x10000285, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000285, 8) | (register, 0x40a8, 8) | inferred |
| 34 | 0x728158 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 35 | 0x728158 | *((unique, 0x1000029d, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x48000, 4) | exact |
| 36 | 0x728158 | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x728158 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x10, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x10, 8) | inferred |
| 38 | 0x728158 | (unique, 0x10000295, 8) = (unique, 0x1000028d, 8) + (const, 0x4, 8) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | exact |
| 39 | 0x728158 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x728158 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x728158 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x728158 | (unique, 0x1000028d, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100000c5, 8) | inferred |
| 43 | 0x728158 | (unique, 0xef00, 8) = cast((unique, 0x10000295, 8)) | (unique, 0xef00, 8) | (unique, 0x10000295, 8) | inferred |
| 44 | 0x728158 | (unique, 0x1000029d, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000020d, 8) | inferred |
| 45 | 0x72815c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 46 | 0x72815c | (unique, 0x100000e5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 47 | 0x72815c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72815c | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72815c | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0x4, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | exact |
| 50 | 0x72815c | (unique, 0x100002a5, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000215, 8) | inferred |
| 51 | 0x72815c | (unique, 0xbc00, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ad, 8) | inferred |
| 52 | 0x728160 | *((unique, 0x100002b5, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x47c00, 4) | exact |
| 53 | 0x728160 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 54 | 0x728160 | (unique, 0x100000fd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 55 | 0x728160 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 56 | 0x728160 | (unique, 0x10000115, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 57 | 0x728160 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 58 | 0x728160 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 59 | 0x728160 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 60 | 0x728160 | (unique, 0x100002c5, 8) = (unique, 0x100002bd, 8) + (const, 0x4, 8) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x4, 8) | exact |
| 61 | 0x728160 | (unique, 0x100002b5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002b5, 8) | (unique, 0xef00, 8) | inferred |
| 62 | 0x728160 | (unique, 0x100002bd, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000022d, 8) | inferred |
| 63 | 0x728160 | (unique, 0x73e00, 8) = cast((unique, 0x100002c5, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c5, 8) | inferred |
| 64 | 0x728164 | *((unique, 0x100002cd, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x7, 4) | exact |
| 65 | 0x728164 | (unique, 0x1000012d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 66 | 0x728164 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x10, 8) | inferred |
| 67 | 0x728164 | (unique, 0x100002cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x728168 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 69 | 0x728168 | (unique, 0x1000013d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 70 | 0x728168 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x728168 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 72 | 0x728168 | (unique, 0x100002dd, 8) = (unique, 0x100002d5, 8) + (const, 0x4, 8) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | exact |
| 73 | 0x728168 | (unique, 0x100002d5, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000023d, 8) | inferred |
| 74 | 0x728168 | (unique, 0xbe00, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002dd, 8) | inferred |
| 75 | 0x72816c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 76 | 0x72816c | (unique, 0x10000155, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 77 | 0x72816c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x10, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x10, 8) | inferred |
| 78 | 0x72816c | (unique, 0x100002ed, 8) = (unique, 0x100002e5, 8) + (const, 0x4, 8) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x4, 8) | exact |
| 79 | 0x72816c | (unique, 0x100002e5, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000015d, 8) | inferred |
| 80 | 0x72816c | (unique, 0xcb00, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ed, 8) | inferred |
| 81 | 0x728170 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x728170 | if ((unique, 0x31600, 1)) goto (ram, 0x728188, 1) |  | (ram, 0x728188, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x72817c | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x100002f5, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100002f5, 8) | inferred |
| 84 | 0x72817c | (unique, 0x100002f5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002f5, 8) | (register, 0x40a0, 8) | inferred |
| 85 | 0x728180 | (unique, 0x100002fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002fd, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 86 | 0x728180 | (unique, 0x1000016d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x728180 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x728180 | (register, 0x4000, 8) = cast((unique, 0x100002fd, 8)) | (register, 0x4000, 8) | (unique, 0x100002fd, 8) | inferred |
| 89 | 0x728184 | branch((ram, 0x72818c, 1)) |  | (ram, 0x72818c, 1) | inferred |
| 90 | 0x728188 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x72818c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x728194 | *((unique, 0x10000305, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x47c00, 4) | exact |
| 93 | 0x728194 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 94 | 0x728194 | (unique, 0x10000175, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 95 | 0x728194 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 96 | 0x728194 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 97 | 0x728194 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 98 | 0x728194 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 99 | 0x728194 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 100 | 0x728194 | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (const, 0x4, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | exact |
| 101 | 0x728194 | (unique, 0x10000305, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000305, 8) | (unique, 0xef00, 8) | inferred |
| 102 | 0x728194 | (unique, 0x1000030d, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000025d, 8) | inferred |
| 103 | 0x728194 | (unique, 0x73e00, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000315, 8) | inferred |
| 104 | 0x728198 | *((unique, 0x1000031d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 2) | exact |
| 105 | 0x728198 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 106 | 0x728198 | (unique, 0x100001ad, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x728198 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 108 | 0x728198 | (unique, 0x1000031d, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000026d, 8) | inferred |
| 109 | 0x72819c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x72819c | (unique, 0x100001b5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 111 | 0x72819c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x10, 8) | inferred |
| 112 | 0x7281a4 | *((unique, 0x10000275, 8)) = (unique, 0x10000325, 8) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (unique, 0x10000325, 8) | exact |
| 113 | 0x7281a4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x938690, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x938690, 8) | inferred |
| 114 | 0x7281a4 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7281a4 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7281a4 | (unique, 0x10000325, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000002d, 8) | inferred |
| 117 | 0x7281a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7281a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7281b4, 1) |  | (ram, 0x7281b4, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x7281b0 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x1000032d, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000032d, 8) | inferred |
| 120 | 0x7281b0 | (unique, 0x1000032d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000032d, 8) | (register, 0x40a0, 8) | inferred |
| 121 | 0x7281b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x7281d0 | return (unique, 0x10000335, 8) |  | (const, 0x0, 8), (unique, 0x10000335, 8) | inferred |
| 123 | 0x7281d0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x7280f8\n0x728170"]
    BB1["Block 1\n0x728188\n0x728188"]
    BB2["Block 2\n0x728174\n0x728184"]
    BB3["Block 3\n0x72818c\n0x7281a8"]
    BB4["Block 4\n0x7281ac\n0x7281b0"]
    BB5["Block 5\n0x7281b4\n0x7281d0"]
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
| 0 | 0x7280f8 | 0x728170 | 0 | 2 |
| 1 | 0x728188 | 0x728188 | 1 | 1 |
| 2 | 0x728174 | 0x728184 | 1 | 1 |
| 3 | 0x72818c | 0x7281a8 | 2 | 2 |
| 4 | 0x7281ac | 0x7281b0 | 1 | 1 |
| 5 | 0x7281b4 | 0x7281d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7280f8\n0x728173"]
    BB1["Block 1\n0x728174\n0x728187"]
    BB2["Block 2\n0x728188\n0x72818b"]
    BB3["Block 3\n0x72818c\n0x7281ab"]
    BB4["Block 4\n0x7281ac\n0x7281b3"]
    BB5["Block 5\n0x7281b4\n0x7281d3"]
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
| 0 | 0x7280f8 | 0x728173 | 31 |
| 1 | 0x728174 | 0x728187 | 5 |
| 2 | 0x728188 | 0x72818b | 1 |
| 3 | 0x72818c | 0x7281ab | 8 |
| 4 | 0x7281ac | 0x7281b3 | 2 |
| 5 | 0x7281b4 | 0x7281d3 | 8 |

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
| parameter | this | CTaskComplexFleeShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000335 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x72811c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x728138` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72817c` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7281b0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8822d0` | — | — | INDIRECTION | No | Yes |
| `0x8f8728` | — | — | DATA | No | Yes |
| `0x9386a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexFleeShooting::Clone | CTaskComplexFleeShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeShooting`

```mermaid
classDiagram
    class CTaskComplexFleeShooting {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        int m_iShootTime
        int m_iShootRecoverTime
        CTaskTimer m_gunTimer
        CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938680`
