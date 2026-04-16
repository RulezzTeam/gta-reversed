# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763c4c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x763c4c` .. `0x763d13` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:749
DWARF DIE: 1079873
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763c4c
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:749
   DWARF DIE: 1079873
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekEntityAiming * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSeekEntityAiming::CreateFirstSubTask(CTaskComplexSeekEntityAiming *this,CPed *pPed)

{
  float fVar1;
  byte bVar2;
  CTaskComplex *this_00;
  CEntity *this_01;
  
  if (this->m_pTargetEntity == (CEntity *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
    this_00 = CTask::operator_new(0x60);
    this_01 = this->m_pTargetEntity;
    fVar1 = this->m_fSeekRadius;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
    *(float *)&this_00[1].m_pSubTask = fVar1;
    *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0x40000000;
    *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0x40000000;
    this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
    bVar2 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[2].m_pSubTask = 0;
    this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
    *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar2 & 0xf0 | 3;
    *(undefined4 *)&this_00[3].m_pSubTask = 6;
    if (this_01 != (CEntity *)0x0) {
      CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x763c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763c64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x763c64` | **CBRANCH** | `` | `(ram, 0x763cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x763c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 5 | `0x763c70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x763c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x763c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x763c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x763c7c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x763c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x100001ac, 8)` | Store value to memory address |
| 11 | `0x763c94` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x763c94` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x763c94` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x763c94` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 15 | `0x763ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x100001b4, 8)` | Store value to memory address |
| 16 | `0x763ca0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x763ca0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x763ca0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x763ca0` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 20 | `0x763ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 21 | `0x763ca4` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x763ca4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x763ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x763ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x763ca8` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x763ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x763ca8` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x763cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 29 | `0x763cb4` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x763cb4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x763cb4` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x763cb4` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 33 | `0x763cb4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 34 | `0x763cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 35 | `0x763cb8` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x763cb8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x763cb8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x763cb8` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x763cb8` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 40 | `0x763cb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 41 | `0x763cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e4, 8)` | Store value to memory address |
| 42 | `0x763cc0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x763cc0` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x763cc0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x763cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x763cc0` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 47 | `0x763cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x763cc4` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x763cc4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x763cc4` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x763cc4` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 52 | `0x763cc4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 53 | `0x763ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 2)` | Store value to memory address |
| 54 | `0x763ccc` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x763ccc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x763ccc` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 57 | `0x763cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x763cd0` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x763cd0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x763cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x763cd4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 62 | `0x763cd8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 63 | `0x763cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 64 | `0x763cdc` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x763cdc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x763cdc` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x763cdc` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x763cdc` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 69 | `0x763cdc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 70 | `0x763ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x763ce0` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x763ce0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x763ce0` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x763ce0` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 75 | `0x763ce0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 76 | `0x763ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 77 | `0x763ce4` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x763ce4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x763ce4` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x763ce4` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 81 | `0x763ce4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 82 | `0x763ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x6, 4)` | Store value to memory address |
| 83 | `0x763ce8` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x763ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x763ce8` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 86 | `0x763cec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x763cec` | **CBRANCH** | `` | `(ram, 0x763d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x763cf4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 89 | `0x763cf4` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 90 | `0x763cf8` | **BRANCH** | `` | `(ram, 0x763d00, 1)` | Unconditional jump to target address |
| 91 | `0x763cfc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x763d00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 93 | `0x763d00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x763d10` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000244, 8)` | Return from current function |
| 95 | `0x763d10` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 295 | 262 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 283 | 252 |
| this_00 | (register, 0x4098, 8) | ? | — | 117 | 205 | 88 |
| this_00 | (register, 0x4098, 8) | ? | — | 135 | 205 | 70 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 246 | 248 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 82 | 213 | 131 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 63 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntityAiming * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x763d00 | COPY@0x763d00 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763c4c | — |
| block_1 | BlockNode | B1 | 0x763cfc | — |
| block_2 | BlockNode | B2 | 0x763c68 | — |
| block_3 | BlockNode | B3 | 0x763cf0 | — |
| block_4 | BlockNode | B4 | 0x763d00 | — |
| stmt_0 | StmtNode | load | 0x763c60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763c60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763c64 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x763c64 | 3 |
| expr_7 | ExprNode | None (ram, 0x763cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x763c6c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | load | 0x763c70 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x763c70 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x763c74 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763c74 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x763c7c | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x763c94 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x763c94 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x763c94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x763c94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x763c94 | 14 |
| expr_29 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x763ca0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x763ca0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x763ca0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x763ca0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x763ca0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x763ca4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x763ca4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x763ca4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x763ca4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x763ca8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x763ca8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x763ca8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x763ca8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x763cb4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x763cb4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x763cb4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x763cb4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x763cb4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x763cb4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_68 | StmtNode | store | 0x763cb8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x763cb8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x763cb8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763cb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x763cb8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x763cb8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x763cb8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_82 | StmtNode | store | 0x763cc0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x763cc0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x763cc0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x763cc0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x763cc0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x763cc0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000024, 8) | — | — |
| stmt_94 | StmtNode | load | 0x763cc4 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x763cc4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x763cc4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x763cc4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x763cc4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x763cc4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x763ccc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x763ccc | 54 |
| expr_109 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x763ccc | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x763ccc | 56 |
| expr_113 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x763cd0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x763cd0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x763cd0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x763cd0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x763cd4 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x763cd8 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_126 | StmtNode | store | 0x763cdc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x763cdc | 64 |
| expr_129 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x763cdc | 65 |
| expr_131 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x763cdc | 66 |
| expr_133 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x763cdc | 67 |
| expr_135 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x763cdc | 68 |
| expr_137 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x763cdc | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_140 | StmtNode | store | 0x763ce0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x763ce0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x763ce0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x763ce0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x763ce0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x763ce0 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_152 | StmtNode | store | 0x763ce4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x763ce4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x763ce4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x763ce4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x763ce4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000144, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x763ce4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x763ce8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x763ce8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x763ce8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x763ce8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000234, 8) (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x763cec | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x763cec | 87 |
| expr_175 | ExprNode | None (ram, 0x763d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x763cf4 | 88 |
| expr_177 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x763cf4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x763cf8 | 90 |
| expr_181 | ExprNode | None (ram, 0x763d00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x763cfc | 91 |
| expr_183 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x763d00 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x763d00 | 93 |
| expr_187 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_188 | StmtNode | return | 0x763d10 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (unique, 0x10000244, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x763d10 | 95 |
| expr_191 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x763c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x763c64 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x763c64 | if ((unique, 0x31600, 1)) goto (ram, 0x763cfc, 1) |  | (ram, 0x763cfc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x763c6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 5 | 0x763c70 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x763c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x763c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x763c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x763c7c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x763c94 | *((unique, 0x10000164, 8)) = (unique, 0x100001ac, 8) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x100001ac, 8) | exact |
| 11 | 0x763c94 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 12 | 0x763c94 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x763c94 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x763c94 | (unique, 0x100001ac, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000001c, 8) | inferred |
| 15 | 0x763ca0 | *((unique, 0x1000016c, 8)) = (unique, 0x100001b4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x100001b4, 8) | exact |
| 16 | 0x763ca0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x763ca0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x763ca0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 19 | 0x763ca0 | (unique, 0x100001b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001b4, 8) | (register, 0x40a0, 8) | inferred |
| 20 | 0x763ca4 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 21 | 0x763ca4 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x763ca4 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x763ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 24 | 0x763ca8 | *((unique, 0x100001bc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x763ca8 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x763ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 27 | 0x763ca8 | (unique, 0x100001bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001bc, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x763cb4 | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 29 | 0x763cb4 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x763cb4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 31 | 0x763cb4 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0x4, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | exact |
| 32 | 0x763cb4 | (unique, 0x100001c4, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000008c, 8) | inferred |
| 33 | 0x763cb4 | (unique, 0xcb00, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cc, 8) | inferred |
| 34 | 0x763cb8 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 35 | 0x763cb8 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x763cb8 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x763cb8 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x763cb8 | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (const, 0x4, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | exact |
| 39 | 0x763cb8 | (unique, 0x100001d4, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000017c, 8) | inferred |
| 40 | 0x763cb8 | (unique, 0xc000, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8) | inferred |
| 41 | 0x763cc0 | *((unique, 0xc200, 8)) = (unique, 0x100001e4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e4, 8) | exact |
| 42 | 0x763cc0 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 43 | 0x763cc0 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 44 | 0x763cc0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x763cc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x763cc0 | (unique, 0x100001e4, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000024, 8) | inferred |
| 47 | 0x763cc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x763cc4 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 49 | 0x763cc4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 50 | 0x763cc4 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x4, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | exact |
| 51 | 0x763cc4 | (unique, 0x100001ec, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000d4, 8) | inferred |
| 52 | 0x763cc4 | (unique, 0xbc00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8) | inferred |
| 53 | 0x763ccc | *((unique, 0x100001fc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 2) | exact |
| 54 | 0x763ccc | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 55 | 0x763ccc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x10, 8) | inferred |
| 56 | 0x763ccc | (unique, 0x100001fc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001fc, 8) | (unique, 0xbe00, 8) | inferred |
| 57 | 0x763cd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x763cd0 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 59 | 0x763cd0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x763cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 61 | 0x763cd4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 62 | 0x763cd8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 63 | 0x763cdc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 64 | 0x763cdc | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 65 | 0x763cdc | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x763cdc | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 67 | 0x763cdc | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0x4, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | exact |
| 68 | 0x763cdc | (unique, 0x10000204, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000019c, 8) | inferred |
| 69 | 0x763cdc | (unique, 0xbe00, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020c, 8) | inferred |
| 70 | 0x763ce0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 71 | 0x763ce0 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 72 | 0x763ce0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x10, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x10, 8) | inferred |
| 73 | 0x763ce0 | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (const, 0x4, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x4, 8) | exact |
| 74 | 0x763ce0 | (unique, 0x10000214, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000012c, 8) | inferred |
| 75 | 0x763ce0 | (unique, 0xcb00, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021c, 8) | inferred |
| 76 | 0x763ce4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 77 | 0x763ce4 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 78 | 0x763ce4 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 79 | 0x763ce4 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0x4, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | exact |
| 80 | 0x763ce4 | (unique, 0x10000224, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000144, 8) | inferred |
| 81 | 0x763ce4 | (unique, 0xbc00, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022c, 8) | inferred |
| 82 | 0x763ce8 | *((unique, 0x10000234, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x6, 4) | exact |
| 83 | 0x763ce8 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 84 | 0x763ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | inferred |
| 85 | 0x763ce8 | (unique, 0x10000234, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000234, 8) | (unique, 0xc000, 8) | inferred |
| 86 | 0x763cec | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x763cec | if ((unique, 0x31600, 1)) goto (ram, 0x763d00, 1) |  | (ram, 0x763d00, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x763cf4 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x1000023c, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000023c, 8) | inferred |
| 89 | 0x763cf4 | (unique, 0x1000023c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8) | inferred |
| 90 | 0x763cf8 | branch((ram, 0x763d00, 1)) |  | (ram, 0x763d00, 1) | inferred |
| 91 | 0x763cfc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x763d00 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 93 | 0x763d00 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 94 | 0x763d10 | return (unique, 0x10000244, 8) |  | (const, 0x0, 8), (unique, 0x10000244, 8) | inferred |
| 95 | 0x763d10 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x763c4c\n0x763c64"]
    BB1["Block 1\n0x763cfc\n0x763cfc"]
    BB2["Block 2\n0x763c68\n0x763cec"]
    BB3["Block 3\n0x763cf0\n0x763cf8"]
    BB4["Block 4\n0x763d00\n0x763d10"]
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
| 0 | 0x763c4c | 0x763c64 | 0 | 2 |
| 1 | 0x763cfc | 0x763cfc | 1 | 1 |
| 2 | 0x763c68 | 0x763cec | 1 | 2 |
| 3 | 0x763cf0 | 0x763cf8 | 1 | 1 |
| 4 | 0x763d00 | 0x763d10 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763c4c\n0x763c67"]
    BB1["Block 1\n0x763c68\n0x763cef"]
    BB2["Block 2\n0x763cf0\n0x763cfb"]
    BB3["Block 3\n0x763cfc\n0x763cff"]
    BB4["Block 4\n0x763d00\n0x763d13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763c4c | 0x763c67 | 7 |
| 1 | 0x763c68 | 0x763cef | 34 |
| 2 | 0x763cf0 | 0x763cfb | 3 |
| 3 | 0x763cfc | 0x763cff | 1 |
| 4 | 0x763d00 | 0x763d13 | 5 |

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
| parameter | this | CTaskComplexSeekEntityAiming * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000244 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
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
| `operator_new` | `CTask` | `0x32c460` | `0x763c6c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x763c7c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763cf4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884278` | — | — | INDIRECTION | No | Yes |
| `0x900c90` | — | — | DATA | No | Yes |
| `0x93b540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAiming::CreateFirstSubTask | CTaskComplexSeekEntityAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
