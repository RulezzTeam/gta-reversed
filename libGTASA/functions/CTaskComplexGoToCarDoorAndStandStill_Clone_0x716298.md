# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716298` |
| **Signature** | `CTask * Clone(CTaskComplexGoToCarDoorAndStandStill * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x716298` .. `0x71634f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:42
DWARF DIE: f30aa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToCarDoorAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716298
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: CTask * Clone(CTaskComplexGoToCarDoorAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:42
   DWARF DIE: f30aa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToCarDoorAndStandStill * this) */

CTask * __thiscall
CTaskComplexGoToCarDoorAndStandStill::Clone(CTaskComplexGoToCarDoorAndStandStill *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x68);
  this_01 = this->m_pTargetVehicle;
  iVar5 = this->m_iMoveState;
  bVar7 = this->m_bIsDriver;
  iVar6 = this->m_iTargetSeat;
  fVar1 = this->m_fTargetRadius;
  fVar3 = this->m_fSlowDownDistance;
  fVar2 = this->m_fMaxSeekDistance;
  iVar4 = this->m_iMaxSeekTime;
                    /* Begin: inline void
                       CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill *
                       this, CVehicle * pTargetVehicle, int iMoveState, bool bIsDriver, int
                       iTargetSeat, float fTargetRadius, float fSlowDownDistance, float
                       fMaxSeekDistance, int iMaxSeekTime) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToCarDoorAndStandStill_00936c20;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar5;
  *(bool *)((long)&this_00[1].super_CTask.m_pParent + 4) = bVar7;
  *(float *)&this_00[1].m_pSubTask = fVar1;
  *(float *)((long)&this_00[1].m_pSubTask + 4) = fVar3;
  *(float *)&this_00[2].super_CTask._vptr_CTask = fVar2;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = iVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined8 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  *(int *)((long)&this_00[3].super_CTask.m_pParent + 4) = iVar6;
  *(undefined2 *)&this_00[3].m_pSubTask = 0;
  this_00[4].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7162bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x7162c0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7162c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7162c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7162c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7162c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7162c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7162cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7162cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7162d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x7162d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x7162d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7162d0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7162d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x7162d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x7162d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7162d4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7162dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7162f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100001fc, 8)` | Store value to memory address |
| 19 | `0x7162f0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936c20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7162f0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7162f0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7162f0` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 23 | `0x7162f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000204, 8)` | Store value to memory address |
| 24 | `0x7162f4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7162f4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7162f4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7162f4` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 28 | `0x7162f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x7162f8` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7162f8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7162f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7162f8` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x7162fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 34 | `0x7162fc` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7162fc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7162fc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7162fc` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x7162fc` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 39 | `0x7162fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 40 | `0x716300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 41 | `0x716300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 42 | `0x716300` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x716300` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x716300` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x716300` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x716300` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x716300` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 48 | `0x716300` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 49 | `0x716300` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 50 | `0x716304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 51 | `0x716304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 52 | `0x716304` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x716304` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x716304` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x716304` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x716304` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x716304` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x716304` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x716304` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 60 | `0x716304` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 61 | `0x716304` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 62 | `0x716308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x716308` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x716308` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x716308` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x71630c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x71630c` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x71630c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71630c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x716310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x716310` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x716310` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x716310` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x716310` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x716310` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 76 | `0x716310` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 77 | `0x716314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x716314` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x716314` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x716314` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x716314` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 82 | `0x716314` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 83 | `0x716318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x716318` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x716318` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x716318` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x716318` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x716318` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 89 | `0x716318` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 90 | `0x71631c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 2)` | Store value to memory address |
| 91 | `0x71631c` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x71631c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71631c` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 94 | `0x716320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x716320` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x716320` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x716320` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x716324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x716324` | **CBRANCH** | `` | `(ram, 0x716330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x71632c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000294, 8), (unique, 0x1000029c, 8)` | Direct function call |
| 101 | `0x71632c` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 102 | `0x71632c` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x716330` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x71634c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002a4, 8)` | Return from current function |
| 105 | `0x71634c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | ? | — | 45 | 357 | 312 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 322 | 279 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 50 | 94 | 44 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 53 | 123 | 70 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 47 | 91 | 44 |
| this | (register, 0x4000, 8) | ? | — | 279 | 286 | 7 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 67 | 106 | 39 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 59 | 100 | 41 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 64 | 104 | 40 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 56 | 98 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 44

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716298 | — |
| block_1 | BlockNode | B1 | 0x716328 | — |
| block_2 | BlockNode | B2 | 0x716330 | — |
| stmt_0 | StmtNode | call | 0x7162bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7162c0 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7162c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7162c4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7162c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7162c8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7162c8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7162cc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7162cc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7162d0 | 9 |
| expr_19 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7162d0 | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7162d0 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7162d0 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7162d4 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7162d4 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7162d4 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7162d4 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7162dc | 17 |
| expr_35 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7162f0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7162f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936c20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7162f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7162f0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7162f0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7162f4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000204, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7162f4 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7162f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7162f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7162f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000204, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7162f8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7162f8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7162f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7162f8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7162f8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020c, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7162fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7162fc | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7162fc | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7162fc | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7162fc | 37 |
| expr_75 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7162fc | 38 |
| expr_77 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7162fc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x716300 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (unique, 0x47c00, 4) | — | — |
| stmt_82 | StmtNode | store | 0x716300 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x716300 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716300 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716300 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716300 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x716300 | 46 |
| expr_93 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x716300 | 47 |
| expr_95 | ExprNode | (unique, 0x10000224, 8) (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x716300 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716300 | 49 |
| expr_99 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000234, 8) | — | — |
| stmt_100 | StmtNode | store | 0x716304 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x47c00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x716304 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x716304 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x716304 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x716304 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x716304 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716304 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x716304 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x716304 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x716304 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x716304 | 60 |
| expr_121 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x716304 | 61 |
| expr_123 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x716308 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x716308 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x716308 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fc, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x716308 | 65 |
| expr_131 | ExprNode | (unique, 0x10000254, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x71630c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71630c | 67 |
| expr_135 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71630c | 68 |
| expr_137 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71630c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x716310 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x716310 | 71 |
| expr_143 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x716310 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x716310 | 73 |
| expr_147 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x716310 | 74 |
| expr_149 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x716310 | 75 |
| expr_151 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x716310 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000264, 8) | — | — |
| stmt_154 | StmtNode | store | 0x716314 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x716314 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x716314 | 79 |
| expr_159 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x716314 | 80 |
| expr_161 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x716314 | 81 |
| expr_163 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000144, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x716314 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000274, 8) | — | — |
| stmt_166 | StmtNode | store | 0x716318 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x716318 | 84 |
| expr_169 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x716318 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x716318 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x716318 | 87 |
| expr_175 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x716318 | 88 |
| expr_177 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x716318 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8) | — | — |
| stmt_180 | StmtNode | store | 0x71631c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x71631c | 91 |
| expr_183 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71631c | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016c, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71631c | 93 |
| expr_187 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | store | 0x716320 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x716320 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x716320 | 96 |
| expr_193 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x716320 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x716324 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x716324 | 99 |
| expr_199 | ExprNode | None (ram, 0x716330, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x71632c | 100 |
| expr_201 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71632c | 101 |
| expr_203 | ExprNode | (unique, 0x10000294, 8) (register, 0x4098, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71632c | 102 |
| expr_205 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x716330 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x71634c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71634c | 105 |
| expr_211 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7162bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x7162c0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7162c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7162c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7162c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7162c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7162c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x7162cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7162cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 9 | 0x7162d0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x7162d0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x7162d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x7162d0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x7162d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x7162d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x7162d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7162d4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x7162dc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7162f0 | *((unique, 0x1000018c, 8)) = (unique, 0x100001fc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100001fc, 8) | exact |
| 19 | 0x7162f0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936c20, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936c20, 8) | inferred |
| 20 | 0x7162f0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7162f0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7162f0 | (unique, 0x100001fc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000001c, 8) | inferred |
| 23 | 0x7162f4 | *((unique, 0x10000194, 8)) = (unique, 0x10000204, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000204, 8) | exact |
| 24 | 0x7162f4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x7162f4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7162f4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7162f4 | (unique, 0x10000204, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000204, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x7162f8 | *((unique, 0x1000020c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x7162f8 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7162f8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7162f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7162f8 | (unique, 0x1000020c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000020c, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x7162fc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 34 | 0x7162fc | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x7162fc | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7162fc | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7162fc | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (const, 0x4, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x4, 8) | exact |
| 38 | 0x7162fc | (unique, 0x10000214, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001a4, 8) | inferred |
| 39 | 0x7162fc | (unique, 0xbc00, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8) | inferred |
| 40 | 0x716300 | *((unique, 0x10000224, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (unique, 0x47c00, 4) | exact |
| 41 | 0x716300 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 42 | 0x716300 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x716300 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 44 | 0x716300 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x716300 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 46 | 0x716300 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (const, 0x4, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | exact |
| 47 | 0x716300 | (unique, 0x10000224, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000224, 8) | (unique, 0xef00, 8) | inferred |
| 48 | 0x716300 | (unique, 0x1000022c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100000c4, 8) | inferred |
| 49 | 0x716300 | (unique, 0x73e00, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000234, 8) | inferred |
| 50 | 0x716304 | *((unique, 0x1000023c, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x47c00, 4) | exact |
| 51 | 0x716304 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 52 | 0x716304 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 53 | 0x716304 | (unique, 0x100000dc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x716304 | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 55 | 0x716304 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x716304 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 57 | 0x716304 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 58 | 0x716304 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x4, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | exact |
| 59 | 0x716304 | (unique, 0x1000023c, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001b4, 8) | inferred |
| 60 | 0x716304 | (unique, 0x10000244, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001bc, 8) | inferred |
| 61 | 0x716304 | (unique, 0x73e00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000024c, 8) | inferred |
| 62 | 0x716308 | *((unique, 0x10000254, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 2) | exact |
| 63 | 0x716308 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 64 | 0x716308 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fc, 8), (const, 0x10, 8) | inferred |
| 65 | 0x716308 | (unique, 0x10000254, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000254, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x71630c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x71630c | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 68 | 0x71630c | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x71630c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 70 | 0x716310 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 71 | 0x716310 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 72 | 0x716310 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 73 | 0x716310 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 74 | 0x716310 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (const, 0x4, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | exact |
| 75 | 0x716310 | (unique, 0x1000025c, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001d4, 8) | inferred |
| 76 | 0x716310 | (unique, 0xcb00, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000264, 8) | inferred |
| 77 | 0x716314 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 78 | 0x716314 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 79 | 0x716314 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 80 | 0x716314 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (const, 0x4, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | exact |
| 81 | 0x716314 | (unique, 0x1000026c, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000144, 8) | inferred |
| 82 | 0x716314 | (unique, 0xcb00, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000274, 8) | inferred |
| 83 | 0x716318 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x716318 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 85 | 0x716318 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 86 | 0x716318 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 87 | 0x716318 | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x4, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | exact |
| 88 | 0x716318 | (unique, 0x1000027c, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001e4, 8) | inferred |
| 89 | 0x716318 | (unique, 0xc000, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8) | inferred |
| 90 | 0x71631c | *((unique, 0x1000028c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 2) | exact |
| 91 | 0x71631c | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 92 | 0x71631c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016c, 8), (const, 0x10, 8) | inferred |
| 93 | 0x71631c | (unique, 0x1000028c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028c, 8) | (unique, 0xbe00, 8) | inferred |
| 94 | 0x716320 | *((unique, 0x100001f4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 8) | exact |
| 95 | 0x716320 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 96 | 0x716320 | (unique, 0x10000184, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 97 | 0x716320 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 98 | 0x716324 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 99 | 0x716324 | if ((unique, 0x31600, 1)) goto (ram, 0x716330, 1) |  | (ram, 0x716330, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x71632c | (ram, 0x325aa0, 8)((unique, 0x10000294, 8), (unique, 0x1000029c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | inferred |
| 101 | 0x71632c | (unique, 0x10000294, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000294, 8) | (register, 0x4098, 8) | inferred |
| 102 | 0x71632c | (unique, 0x1000029c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029c, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x716330 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x71634c | return (unique, 0x100002a4, 8) |  | (const, 0x0, 8), (unique, 0x100002a4, 8) | inferred |
| 105 | 0x71634c | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716298\n0x716324"]
    BB1["Block 1\n0x716328\n0x71632c"]
    BB2["Block 2\n0x716330\n0x71634c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716298 | 0x716324 | 0 | 2 |
| 1 | 0x716328 | 0x71632c | 1 | 1 |
| 2 | 0x716330 | 0x71634c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716298\n0x716327"]
    BB1["Block 1\n0x716328\n0x71632f"]
    BB2["Block 2\n0x716330\n0x71634f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716298 | 0x716327 | 36 |
| 1 | 0x716328 | 0x71632f | 2 |
| 2 | 0x716330 | 0x71634f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002a4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7162bc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7162dc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71632c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881540` | — | — | INDIRECTION | No | Yes |
| `0x8f5078` | — | — | DATA | No | Yes |
| `0x936c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToCarDoorAndStandStill::Clone | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
