# Function: `Clone`

> **Qualified Name:** `CTaskComplexDriveToPoint::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c238` |
| **Signature** | `CTask * Clone(CTaskComplexDriveToPoint * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x70c238` .. `0x70c2ef` |

## Function Metadata

**Comment:**

TaskCar.h:1698
DWARF DIE: f0cd7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDriveToPoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c238
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: CTask * Clone(CTaskComplexDriveToPoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.h:1698
   DWARF DIE: f0cd7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDriveToPoint * this) */

CTask * __thiscall CTaskComplexDriveToPoint::Clone(CTaskComplexDriveToPoint *this)

{
  int iVar1;
  float fVar2;
  CVehicle *this_00;
  CTask *pCVar3;
  int iVar4;
  CTaskComplex *this_01;
  undefined8 uVar5;
  
  this_01 = CTask::operator_new(0x50);
  this_00 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  pCVar3 = *(CTask **)&(this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
  iVar1 = this->m_iMode;
  fVar2 = this->m_fTargetRadius;
  iVar4 = (this->super_CTaskComplexCarDrive).m_iDrivingStyle;
                    /* Begin: inline void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this,
                       CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int
                       iDesiredCarModel, float fTargetRadius, int iDrivingStyle)
                       Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  this_01[1].super_CTask.m_pParent = pCVar3;
  *(int *)&this_01[1].m_pSubTask = iVar4;
  *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 1;
  *(undefined1 *)&this_01[2].super_CTask._vptr_CTask = 0;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
  }
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936838;
  *(undefined4 *)((long)&this_01[2].super_CTask.m_pParent + 4) = *(undefined4 *)&this->field_0x3c;
  uVar5 = *(undefined8 *)&(this->super_CTaskComplexCarDrive).field_0x34;
  *(int *)&this_01[2].m_pSubTask = iVar1;
  *(float *)((long)&this_01[2].m_pSubTask + 4) = fVar2;
  *(undefined1 *)&this_01[3].super_CTask._vptr_CTask = 0;
  *(undefined8 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = uVar5;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x70c25c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x70c25c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 3 | `0x70c25c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70c25c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70c25c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70c25c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000003c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70c25c` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 8 | `0x70c260` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x70c260` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x70c260` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70c260` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70c264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x70c264` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70c264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70c26c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70c26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70c270` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x70c288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100001d4, 8)` | Store value to memory address |
| 19 | `0x70c288` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70c288` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70c288` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70c288` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 23 | `0x70c28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001dc, 8)` | Store value to memory address |
| 24 | `0x70c28c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70c28c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70c28c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70c28c` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 28 | `0x70c290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 29 | `0x70c290` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x70c290` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70c290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70c294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x70c294` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x70c294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70c294` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x70c298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 37 | `0x70c298` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x70c298` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70c298` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x70c298` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 41 | `0x70c298` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 42 | `0x70c29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x70c29c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x70c29c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70c29c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70c29c` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 47 | `0x70c2a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x70c2a0` | **CBRANCH** | `` | `(ram, 0x70c2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x70c2a8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8)` | Direct function call |
| 50 | `0x70c2a8` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 51 | `0x70c2a8` | **CAST** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x70c2b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x70c2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000214, 8)` | Store value to memory address |
| 54 | `0x70c2bc` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x936838, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70c2bc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70c2bc` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70c2bc` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 58 | `0x70c2c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 59 | `0x70c2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70c2c0` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x70c2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x70c2c4` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x70c2c4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70c2c4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70c2c4` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Integer addition |
| 66 | `0x70c2c4` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 67 | `0x70c2c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 68 | `0x70c2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 69 | `0x70c2c8` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x70c2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 71 | `0x70c2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 72 | `0x70c2cc` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x70c2cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70c2cc` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x70c2cc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70c2cc` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x70c2cc` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 78 | `0x70c2cc` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 79 | `0x70c2cc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 80 | `0x70c2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x70c2d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x70c2d0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x70c2d0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x70c2d0` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 85 | `0x70c2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 86 | `0x70c2d4` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x70c2d4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70c2d4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70c2d4` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Integer addition |
| 90 | `0x70c2d4` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 91 | `0x70c2d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 92 | `0x70c2ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000026c, 8)` | Return from current function |
| 93 | `0x70c2ec` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 258 | 282 | 24 |
| uVar5 | (register, 0x4040, 8) | ? | — | 117 | 130 | 13 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 53 | 85 | 32 |
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 293 | 256 |
| this_00 | (unique, 0x48400, 8) | ? | — | 39 | 317 | 278 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 41 | 83 | 42 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 45 | 121 | 76 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 48 | 123 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveToPoint * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 36

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c238 | — |
| block_1 | BlockNode | B1 | 0x70c2a4 | — |
| block_2 | BlockNode | B2 | 0x70c2ac | — |
| stmt_0 | StmtNode | call | 0x70c258 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70c25c | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70c25c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70c25c | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70c25c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70c25c | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70c25c | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000003c, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70c25c | 7 |
| expr_15 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70c260 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x70c260 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70c260 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70c260 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | load | 0x70c264 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70c264 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70c264 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70c26c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70c26c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | call | 0x70c270 | 17 |
| expr_35 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70c288 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70c288 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70c288 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70c288 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70c288 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x70c28c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70c28c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70c28c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70c28c | 26 |
| expr_53 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70c28c | 27 |
| expr_55 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | store | 0x70c290 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70c290 | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70c290 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70c290 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x70c294 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x70c294 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70c294 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70c294 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x70c298 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x70c298 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70c298 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70c298 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70c298 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70c298 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x70c29c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x70c29c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70c29c | 44 |
| expr_89 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70c29c | 45 |
| expr_91 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70c29c | 46 |
| expr_93 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000194, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70c2a0 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x70c2a0 | 48 |
| expr_97 | ExprNode | None (ram, 0x70c2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x70c2a8 | 49 |
| expr_99 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70c2a8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000204, 8) (unique, 0x48400, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70c2a8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70c2b4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x70c2bc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000214, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70c2bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x936838, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70c2bc | 55 |
| expr_111 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70c2bc | 56 |
| expr_113 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70c2bc | 57 |
| expr_115 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000024, 8) | — | — |
| stmt_116 | StmtNode | load | 0x70c2c0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70c2c0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70c2c0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | store | 0x70c2c4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70c2c4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70c2c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70c2c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70c2c4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70c2c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70c2c4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x70c2c8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70c2c8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000234, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | store | 0x70c2cc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x47c00, 4) | — | — |
| stmt_142 | StmtNode | store | 0x70c2cc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x70c2cc | 72 |
| expr_145 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70c2cc | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70c2cc | 74 |
| expr_149 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70c2cc | 75 |
| expr_151 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70c2cc | 76 |
| expr_153 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70c2cc | 77 |
| expr_155 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70c2cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000124, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70c2cc | 79 |
| expr_159 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_160 | StmtNode | store | 0x70c2d0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x70c2d0 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70c2d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70c2d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70c2d0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x70c2d4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70c2d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70c2d4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70c2d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70c2d4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70c2d4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70c2d4 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000264, 8) | — | — |
| stmt_184 | StmtNode | return | 0x70c2ec | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70c2ec | 93 |
| expr_187 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c258 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x70c25c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x70c25c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 3 | 0x70c25c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70c25c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70c25c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 6 | 0x70c25c | (unique, 0x48500, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000003c, 8), (const, 0x20, 8) | inferred |
| 7 | 0x70c25c | (unique, 0x100001cc, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100001cc, 8) | (unique, 0x48500, 8) | inferred |
| 8 | 0x70c260 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x70c260 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x70c260 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x70c260 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x70c264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x70c264 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70c264 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x28, 8) | inferred |
| 15 | 0x70c26c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70c26c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x34, 8) | inferred |
| 17 | 0x70c270 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x70c288 | *((unique, 0x1000017c, 8)) = (unique, 0x100001d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100001d4, 8) | exact |
| 19 | 0x70c288 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 20 | 0x70c288 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70c288 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70c288 | (unique, 0x100001d4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000001c, 8) | inferred |
| 23 | 0x70c28c | *((unique, 0x10000184, 8)) = (unique, 0x100001dc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001dc, 8) | exact |
| 24 | 0x70c28c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x70c28c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70c28c | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70c28c | (unique, 0x100001dc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001dc, 8) | (unique, 0x48400, 8) | inferred |
| 28 | 0x70c290 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 29 | 0x70c290 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70c290 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 31 | 0x70c290 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 32 | 0x70c294 | *((unique, 0x100001e4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x70c294 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x70c294 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 35 | 0x70c294 | (unique, 0x100001e4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e4, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x70c298 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 37 | 0x70c298 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x70c298 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 39 | 0x70c298 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x4, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | exact |
| 40 | 0x70c298 | (unique, 0x100001ec, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000c4, 8) | inferred |
| 41 | 0x70c298 | (unique, 0xbc00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8) | inferred |
| 42 | 0x70c29c | *((unique, 0x100001fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1) | exact |
| 43 | 0x70c29c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x70c29c | (unique, 0x100000dc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70c29c | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70c29c | (unique, 0x100001fc, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000194, 8) | inferred |
| 47 | 0x70c2a0 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70c2a0 | if ((unique, 0x31600, 1)) goto (ram, 0x70c2ac, 1) |  | (ram, 0x70c2ac, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x70c2a8 | (ram, 0x325aa0, 8)((unique, 0x10000204, 8), (unique, 0x1000020c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8) | inferred |
| 50 | 0x70c2a8 | (unique, 0x10000204, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000204, 8) | (unique, 0x48400, 8) | inferred |
| 51 | 0x70c2a8 | (unique, 0x1000020c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x70c2b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x70c2bc | *((unique, 0x1000019c, 8)) = (unique, 0x10000214, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000214, 8) | exact |
| 54 | 0x70c2bc | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x936838, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x936838, 8) | inferred |
| 55 | 0x70c2bc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70c2bc | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70c2bc | (unique, 0x10000214, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000024, 8) | inferred |
| 58 | 0x70c2c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 59 | 0x70c2c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 60 | 0x70c2c0 | (unique, 0x1000021c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x70c2c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x70c2c4 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 63 | 0x70c2c4 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 64 | 0x70c2c4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x70c2c4 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0x4, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | exact |
| 66 | 0x70c2c4 | (unique, 0x10000224, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001a4, 8) | inferred |
| 67 | 0x70c2c4 | (unique, 0xc000, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8) | inferred |
| 68 | 0x70c2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 69 | 0x70c2c8 | (unique, 0x10000234, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000234, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x70c2cc | *((unique, 0x1000023c, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x47c00, 4) | exact |
| 71 | 0x70c2cc | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 72 | 0x70c2cc | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 73 | 0x70c2cc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 74 | 0x70c2cc | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x70c2cc | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x10, 8) | inferred |
| 76 | 0x70c2cc | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x4, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | exact |
| 77 | 0x70c2cc | (unique, 0x1000023c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000023c, 8) | (unique, 0xef00, 8) | inferred |
| 78 | 0x70c2cc | (unique, 0x10000244, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000124, 8) | inferred |
| 79 | 0x70c2cc | (unique, 0x73e00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000024c, 8) | inferred |
| 80 | 0x70c2d0 | *((unique, 0x10000254, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1) | exact |
| 81 | 0x70c2d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 82 | 0x70c2d0 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x70c2d0 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x70c2d0 | (unique, 0x10000254, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001b4, 8) | inferred |
| 85 | 0x70c2d4 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 86 | 0x70c2d4 | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 87 | 0x70c2d4 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70c2d4 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70c2d4 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (const, 0x4, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | exact |
| 90 | 0x70c2d4 | (unique, 0x1000025c, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001bc, 8) | inferred |
| 91 | 0x70c2d4 | (unique, 0xcb00, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000264, 8) | inferred |
| 92 | 0x70c2ec | return (unique, 0x1000026c, 8) |  | (const, 0x0, 8), (unique, 0x1000026c, 8) | inferred |
| 93 | 0x70c2ec | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70c238\n0x70c2a0"]
    BB1["Block 1\n0x70c2a4\n0x70c2a8"]
    BB2["Block 2\n0x70c2ac\n0x70c2ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c238 | 0x70c2a0 | 0 | 2 |
| 1 | 0x70c2a4 | 0x70c2a8 | 1 | 1 |
| 2 | 0x70c2ac | 0x70c2ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70c238\n0x70c2a3"]
    BB1["Block 1\n0x70c2a4\n0x70c2ab"]
    BB2["Block 2\n0x70c2ac\n0x70c2ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c238 | 0x70c2a3 | 27 |
| 1 | 0x70c2a4 | 0x70c2ab | 2 |
| 2 | 0x70c2ac | 0x70c2ef | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000026c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70c258` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70c270` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70c2a8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880dd0` | — | — | INDIRECTION | No | Yes |
| `0x8f3178` | — | — | DATA | No | Yes |
| `0x936848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
